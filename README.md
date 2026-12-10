# SimCity 4 decompilation

This project rebuilds `SimCity 4.exe` (version 1.1.641) byte-identically from
decompiled C and C++ source. Every function is rewritten by hand (or by an
agent) until the original compiler, Visual C++ .NET 2003 with the game's
flags, emits the exact bytes of the shipped executable. Then the function is
integrated into the source tree, and the whole executable is rebuilt and
compared after every integration. The repository holds the sources, the
toolchain, and the progress data that the numbers below come from.

## Progress

|  | Bytes | Share | Functions |
| --- | ---: | ---: | ---: |
| **Game code integrated** | 1,977.3 KB of 4,371.6 KB | **45.23%** | 16,272 of 19,823 |
| Game code near or better | 2,812.0 KB | 64.32% | 17,672 |
| Whole executable integrated | 3,232.0 KB of 6,450.0 KB | 50.11% | 29,829 of 35,645 |

"Integrated" counts functions merged into the source tree plus 22.6 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 45.23% | 64.32% | 16.4 | 834.8 | 1,157.0 | 364.9 | 37.7 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,085 | 1,452.1 | 63.19% | 72.25% | 4.7 | 131.5 | 162.3 | 237.1 | 1.1 | 2.6 |
| Libraries and runtime (elsewhere) | 3,737 | 626.2 | 53.84% | 54.81% | 1.5 | 6.1 | 2.4 | 260.5 | 20.2 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 1,966.3 KB (44.98%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,410.8 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 111 | 1 | 16.4 | 0.68% |
| Near | a few bytes off; usually the cheapest wins | 1,400 | 207 | 834.8 | 34.63% |
| Draft | compiles, larger differences | 1,201 | 374 | 1,157.0 | 47.99% |
| Rough | first pass, structure only | 850 | 81 | 364.9 | 15.14% |
| Not started | no attempt yet | 100 | 11 | 37.7 | 1.56% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 98.08% | 7,400 / 187.3 | 48 / 0.5 | 30 / 1.1 | 8 / 0.3 | 31 / 1.1 | 43 / 1.2 |
| 64-255 B | 7,733 | 1,029.4 | 84.96% | 6,762 / 869.9 | 37 / 4.7 | 376 / 58.7 | 180 / 30.0 | 347 / 62.4 | 31 / 3.7 |
| 256-1023 B | 3,768 | 1,685.8 | 46.54% | 1,911 / 774.5 | 25 / 10.1 | 787 / 394.2 | 639 / 345.7 | 391 / 153.4 | 15 / 7.9 |
| 1-4 KB | 719 | 1,224.3 | 9.90% | 86 / 120.1 | 1 / 1.1 | 198 / 323.5 | 345 / 620.1 | 80 / 143.2 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 9 / 57.3 | 29 / 160.8 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.15% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 6.72% | 67.4 | 24.8 | 38.2 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 19.31% | 48.3 | 15.5 | 31.1 | 1.7 |
| `cSC4TrafficSimulator` | 48 | 50.6 | 11.01% | 45.0 | 19.2 | 24.3 | 1.5 |
| `cSC4NetworkTool` | 94 | 55.0 | 22.47% | 42.7 | 8.4 | 25.6 | 8.7 |
| `cSC4View3DWin` | 154 | 59.0 | 39.65% | 35.6 | 33.5 | 0.7 | 1.5 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 39.41% | 27.0 | 9.9 | 16.9 | 0.2 |
| `cSC4App` | 49 | 34.2 | 23.65% | 26.1 | 12.1 | 10.1 | 3.9 |
| `cSTETerrain` | 88 | 34.8 | 32.19% | 23.6 | 8.9 | 13.6 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 21.23% | 21.9 | 5.8 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 30.50% | 21.5 | 5.3 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 39.24% | 18.3 | 9.1 | 9.1 | 0.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 38.03% | 18.0 | 5.2 | 10.6 | 2.2 |
| `cSC4PowerSimulator` | 66 | 21.9 | 21.55% | 17.2 | 4.8 | 12.4 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 33.23% | 17.0 | 6.1 | 10.9 | 0.0 |
| `cSC4WinMapView` | 27 | 19.4 | 15.88% | 16.3 | 4.9 | 11.4 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 40.55% | 15.9 | 6.5 | 8.3 | 1.1 |
| `cSC4MySim` | 64 | 27.3 | 43.17% | 15.5 | 2.9 | 12.6 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 27.23% | 15.2 | 3.5 | 11.7 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 32.73% | 14.8 | 5.8 | 6.4 | 2.6 |
| `cGZWinGrid` | 77 | 23.1 | 35.97% | 14.8 | 3.9 | 4.2 | 6.6 |
| `(anonymous_namespace)` | 55 | 21.4 | 33.00% | 14.3 | 4.6 | 9.8 | 0.0 |
| `cSC4PollutionSimulator` | 90 | 22.9 | 38.12% | 14.2 | 3.5 | 9.0 | 1.7 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.0 | 0.3 |
| `cSC4PathInfo` | 45 | 17.4 | 18.80% | 14.1 | 1.6 | 10.2 | 2.2 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 23.60% | 13.9 | 4.6 | 9.2 | 0.0 |

<sub>Last updated 2026-12-09 (newest date in the progress data).</sub>

## Building

The build runs in a Windows container with the original compilers. See
[docs/setup.md](docs/setup.md) for setup, and for how to check one function.

## Contributing

Pick a function, match it, send it in:

    ./sc4 doctor                       # what this machine still needs (docs/setup.md)
    ./sc4 next                         # a random function from the easiest of a random queue
    ./sc4 check .local/work/<VA>/<VA>.cpp
    ./sc4 submit .local/work/<VA>/<VA>.cpp <VA>

Or point your coding agent at [AGENTS.md](AGENTS.md): it has everything an
agent needs to run that loop on its own. [CONTRIBUTING.md](CONTRIBUTING.md)
explains how work is shared (no claiming, separate submission files, one
integrator). On Windows use `sc4.cmd`.

<sub>The progress section is generated by `tools/mkreadme.py` from
`work/fndb.tsv` and `work/burn/daily.tsv` (`./sc4 readme`). Edit
`docs/README.tpl.md`, not `README.md`.</sub>
