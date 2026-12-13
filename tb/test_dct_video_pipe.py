import random, cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, Timer

ZZ = [0, 1, 4, 8, 5, 2, 3, 6, 9, 12, 13, 10, 7, 11, 14, 15]

def s16(x):
    x &= 0xFFFF
    return x - 0x10000 if (x & 0x8000) else x

def dct1d(x0, x1, x2, x3):
    return [(x0+x3)+(x1+x2), ((x0-x3)<<1)+(x1-x2), (x0+x3)-(x1+x2), (x0-x3)-((x1-x2)<<1)]

def golden_dct_zz(px, q_shift):
    row = []
    for r in range(4): row.extend(dct1d(*px[r*4:(r+1)*4]))
    col = [0] * 16
    for c in range(4):
        v = dct1d(row[c], row[4+c], row[8+c], row[12+c])
        for r in range(4): col[r*4+c] = v[r]
    return [col[i] >> q_shift for i in ZZ]

async def reset_dut(dut):
    dut.rst_n.value = 0; dut.in_valid.value = 0; dut.out_ready.value = 1
    dut.in_px_flat.value = 0; dut.q_shift.value = 0
    for _ in range(3): await RisingEdge(dut.clk)
    dut.rst_n.value = 1; await RisingEdge(dut.clk)

async def run_block(dut, px, q_shift, stall=0):
    while int(dut.in_ready.value) == 0: await RisingEdge(dut.clk)
    packed = sum((v & 0xFF) << (8 * i) for i, v in enumerate(px))
    dut.in_px_flat.value = packed; dut.q_shift.value = q_shift; dut.in_valid.value = 1
    await RisingEdge(dut.clk); dut.in_valid.value = 0; dut.out_ready.value = 0 if stall > 0 else 1
    while int(dut.out_valid.value) == 0: await RisingEdge(dut.clk)
    for _ in range(stall): await RisingEdge(dut.clk)
    dut.out_ready.value = 1; await Timer(1, units="ns")
    raw = int(dut.out_zz_flat.value)
    got = [s16((raw >> (16 * i)) & 0xFFFF) for i in range(16)]
    await RisingEdge(dut.clk)
    return got

@cocotb.test()
async def test_dc_and_zigzag_basis(dut):
    cocotb.start_soon(Clock(dut.clk, 20, units="ns").start())
    await reset_dut(dut)
    got = await run_block(dut, [10] * 16, 2)
    assert got == [40] + [0] * 15, f"DC mismatch: {got}"

@cocotb.test()
async def test_randomized_4x4_blocks_with_backpressure(dut):
    cocotb.start_soon(Clock(dut.clk, 20, units="ns").start())
    await reset_dut(dut); rng = random.Random(2026)
    for i in range(40):
        px = [rng.randint(-128, 127) for _ in range(16)]
        qs = i % 5
        assert await run_block(dut, px, qs, stall=i % 3) == golden_dct_zz(px, qs)
