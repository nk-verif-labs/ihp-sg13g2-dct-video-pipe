# ihp-sg13g2-dct-video-pipe

Pipelined 4x4 2D Integer DCT, programmable shift quantizer (`q_shift`), and ZigZag scan serializer in Verilog (`dct_video_pipe_top`), verified with Dual-Sim Cocotb and hardened to GDSII on IHP SG13G2 (130 nm) via LibreLane.

## Verified Signoff Metrics (CI Run 49147841898)

| Metric | Value |
|---|---|
| Target PDK & Flow | IHP SG13G2 (130 nm) / LibreLane |
| Clock Period / Target | 20.0 ns (50 MHz) |
| Setup / Hold WNS (3 corners) | 0.00 ns / 0.00 ns |
| Die / Core Area | 256,652 um^2 / 235,030 um^2 |
| Stdcell Utilization | 53.70% |
| Routed Wirelength | 332,977 um |
| Magic DRC / Route DRC / LVS / Antenna | 0 / 0 / 0 / 0 |
| RTL Dual-Sim (Icarus + Verilator) | 2/2 PASS |
| Post-PnR GLS (`dct_video_pipe_top.nl.v`) | 2/2 PASS (5,540.00 ns) |

## Quick Run
```bash
make -C tb SIM=icarus
make -C tb SIM=verilator
```
