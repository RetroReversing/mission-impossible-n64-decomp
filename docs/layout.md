# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 603,120 bytes |  | 1,695: [func\_80000450](../src/main/func_80000450.c "[[func_80000450]]"), [func\_800004F0](../src/main/func_800004F0.c "[[func_800004F0]]"), [func\_80000724](../src/main/func_80000724.c "[[func_80000724]]"), [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_800017E8](../src/main/func_800017E8.c "[[func_800017E8]]"), … | 1,596 |
