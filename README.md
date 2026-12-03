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
| **Game code integrated** | 1,685.7 KB of 4,371.6 KB | **38.56%** | 15,501 of 19,822 |
| Game code near or better | 2,850.1 KB | 65.19% | 17,396 |
| Whole executable integrated | 2,933.6 KB of 6,450.0 KB | 45.48% | 29,021 of 35,644 |

"Integrated" counts functions merged into the source tree plus 20.2 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,822 | 4,371.6 | 38.56% | 65.19% | 14.1 | 1,164.4 | 1,093.2 | 390.6 | 37.7 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,085 | 1,452.1 | 62.72% | 72.11% | 4.5 | 136.4 | 162.6 | 238.7 | 1.1 | 2.6 |
| Libraries and runtime (elsewhere) | 3,737 | 626.2 | 53.84% | 54.81% | 1.5 | 6.1 | 2.4 | 260.5 | 20.2 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 1,600.1 KB (36.60%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,700.1 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 103 | 1 | 14.1 | 0.52% |
| Near | a few bytes off; usually the cheapest wins | 1,895 | 295 | 1,164.4 | 43.12% |
| Draft | compiles, larger differences | 1,290 | 325 | 1,093.2 | 40.49% |
| Rough | first pass, structure only | 1,036 | 81 | 390.6 | 14.47% |
| Not started | no attempt yet | 100 | 11 | 37.7 | 1.40% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,558 | 191.4 | 97.79% | 7,385 / 186.7 | 48 / 0.5 | 31 / 1.1 | 9 / 0.4 | 42 / 1.5 | 43 / 1.2 |
| 64-255 B | 7,734 | 1,029.5 | 79.55% | 6,415 / 815.0 | 32 / 4.0 | 446 / 69.9 | 288 / 48.4 | 522 / 88.5 | 31 / 3.7 |
| 256-1023 B | 3,768 | 1,685.8 | 35.95% | 1,549 / 597.6 | 22 / 8.5 | 1,123 / 576.8 | 668 / 342.4 | 391 / 152.6 | 15 / 7.9 |
| 1-4 KB | 719 | 1,224.3 | 5.59% | 48 / 67.4 | 1 / 1.1 | 283 / 446.1 | 298 / 550.3 | 80 / 143.2 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 2.03% | 1 / 4.9 |  | 12 / 70.4 | 27 / 151.8 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.17% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 6.06% | 67.8 | 27.8 | 35.7 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 18.24% | 49.0 | 19.6 | 27.6 | 1.7 |
| `cSC4NetworkTool` | 94 | 55.0 | 14.33% | 47.1 | 15.7 | 22.8 | 8.7 |
| `cSC4TrafficSimulator` | 48 | 50.6 | 7.93% | 46.6 | 30.7 | 14.3 | 1.5 |
| `cSC4View3DWin` | 154 | 59.0 | 35.32% | 38.2 | 35.6 | 1.1 | 1.5 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 32.90% | 29.9 | 12.7 | 17.0 | 0.2 |
| `cSC4App` | 49 | 34.2 | 21.35% | 26.9 | 14.1 | 8.9 | 3.9 |
| `cSTETerrain` | 88 | 34.8 | 28.05% | 25.0 | 13.9 | 10.1 | 1.1 |
| `cSC4CitySituationManager` | 99 | 30.2 | 26.31% | 22.2 | 11.6 | 10.5 | 0.1 |
| `cSC4Helicopter` | 35 | 27.8 | 21.23% | 21.9 | 5.3 | 16.6 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 30.50% | 21.5 | 5.3 | 12.2 | 4.0 |
| `cSC4Watercraft` | 46 | 26.8 | 19.91% | 21.5 | 13.2 | 7.1 | 1.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 26.78% | 21.3 | 11.9 | 7.1 | 2.2 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 13.10% | 19.1 | 10.8 | 5.8 | 2.6 |
| `cSC4ModelMaker` | 48 | 25.5 | 25.12% | 19.1 | 8.5 | 10.5 | 0.1 |
| `cSC4PowerSimulator` | 66 | 21.9 | 14.65% | 18.7 | 11.1 | 7.6 | 0.0 |
| `cSC4MySim` | 64 | 27.3 | 34.01% | 18.0 | 6.8 | 11.2 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 14.66% | 17.8 | 7.9 | 9.9 | 0.0 |
| `cSC4WinMapView` | 27 | 19.4 | 15.88% | 16.3 | 4.9 | 11.4 | 0.0 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 21.39% | 16.0 | 7.9 | 5.7 | 2.5 |
| `cSC4PollutionSimulator` | 90 | 22.9 | 31.65% | 15.7 | 6.0 | 8.0 | 1.7 |
| `cSC4LightingManager` | 38 | 19.2 | 19.36% | 15.5 | 8.6 | 4.0 | 2.9 |
| `cGZWinGrid` | 77 | 23.1 | 32.90% | 15.5 | 4.6 | 4.2 | 6.6 |
| `cSC4PathInfo` | 45 | 17.4 | 12.62% | 15.2 | 1.9 | 11.1 | 2.2 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 17.81% | 14.9 | 6.2 | 8.8 | 0.0 |

<sub>Last updated 2026-11-28 (newest date in the progress data).</sub>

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
