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
| **Game code integrated** | 1,905.4 KB of 4,371.6 KB | **43.59%** | 15,880 of 19,823 |
| Game code near or better | 2,779.4 KB | 63.58% | 17,368 |
| Whole executable integrated | 3,153.3 KB of 6,450.0 KB | 48.89% | 29,401 of 35,645 |

"Integrated" counts functions merged into the source tree plus 22.4 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 43.59% | 63.58% | 16.4 | 873.9 | 1,163.2 | 391.3 | 37.7 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,085 | 1,452.1 | 62.72% | 72.11% | 4.5 | 136.4 | 162.6 | 238.7 | 1.1 | 2.6 |
| Libraries and runtime (elsewhere) | 3,737 | 626.2 | 53.84% | 54.81% | 1.5 | 6.1 | 2.4 | 260.5 | 20.2 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 1,600.1 KB (36.60%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,482.6 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 111 | 1 | 16.4 | 0.66% |
| Near | a few bytes off; usually the cheapest wins | 1,488 | 221 | 873.9 | 35.20% |
| Draft | compiles, larger differences | 1,320 | 360 | 1,163.2 | 46.85% |
| Rough | first pass, structure only | 1,035 | 81 | 391.3 | 15.76% |
| Not started | no attempt yet | 100 | 11 | 37.7 | 1.52% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 97.80% | 7,387 / 186.8 | 48 / 0.5 | 31 / 1.1 | 8 / 0.3 | 43 / 1.5 | 43 / 1.2 |
| 64-255 B | 7,733 | 1,029.4 | 80.21% | 6,443 / 821.0 | 37 / 4.7 | 420 / 64.3 | 285 / 47.9 | 517 / 87.8 | 31 / 3.7 |
| 256-1023 B | 3,768 | 1,685.8 | 45.21% | 1,851 / 752.1 | 25 / 10.1 | 816 / 410.3 | 667 / 351.5 | 394 / 154.0 | 15 / 7.9 |
| 1-4 KB | 719 | 1,224.3 | 9.90% | 86 / 120.1 | 1 / 1.1 | 212 / 341.0 | 331 / 602.7 | 80 / 143.2 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 9 / 57.3 | 29 / 160.8 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.15% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 6.06% | 67.8 | 25.3 | 38.2 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 18.65% | 48.7 | 17.3 | 29.7 | 1.7 |
| `cSC4TrafficSimulator` | 48 | 50.6 | 11.01% | 45.0 | 21.1 | 22.4 | 1.5 |
| `cSC4NetworkTool` | 94 | 55.0 | 19.87% | 44.1 | 11.6 | 23.8 | 8.7 |
| `cSC4View3DWin` | 154 | 59.0 | 38.87% | 36.1 | 33.5 | 1.1 | 1.5 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 38.23% | 27.5 | 10.2 | 17.1 | 0.2 |
| `cSC4App` | 49 | 34.2 | 23.26% | 26.2 | 12.3 | 10.1 | 3.9 |
| `cSTETerrain` | 88 | 34.8 | 31.87% | 23.7 | 10.8 | 11.9 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 21.23% | 21.9 | 5.8 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 30.50% | 21.5 | 5.3 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 37.07% | 19.0 | 9.7 | 9.1 | 0.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 38.03% | 18.0 | 5.2 | 10.6 | 2.2 |
| `cSC4PowerSimulator` | 66 | 21.9 | 21.55% | 17.2 | 6.7 | 10.5 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 33.00% | 17.1 | 6.1 | 10.9 | 0.1 |
| `cSC4WinMapView` | 27 | 19.4 | 15.88% | 16.3 | 4.9 | 11.4 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 40.55% | 15.9 | 6.5 | 8.3 | 1.1 |
| `cSC4MySim` | 64 | 27.3 | 43.17% | 15.5 | 2.9 | 12.6 | 0.0 |
| `cGZWinGrid` | 77 | 23.1 | 32.90% | 15.5 | 4.6 | 4.2 | 6.6 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 27.23% | 15.2 | 3.5 | 11.7 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 32.73% | 14.8 | 6.0 | 6.2 | 2.6 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 20.75% | 14.4 | 4.6 | 9.8 | 0.0 |
| `cSC4PathInfo` | 45 | 17.4 | 17.15% | 14.4 | 1.3 | 10.9 | 2.2 |
| `(anonymous_namespace)` | 55 | 21.4 | 33.00% | 14.3 | 4.6 | 9.8 | 0.0 |
| `cSC4PollutionSimulator` | 90 | 22.9 | 38.12% | 14.2 | 3.5 | 9.0 | 1.7 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.0 | 0.3 |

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
