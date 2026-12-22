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
| **Game code integrated** | 2,623.8 KB of 4,328.3 KB | **60.62%** | 17,685 of 19,560 |
| Game code near or better | 3,427.3 KB | 79.19% | 18,814 |
| Whole executable integrated | 4,043.5 KB of 6,449.9 KB | 62.69% | 32,263 of 35,645 |

"Integrated" counts functions merged into the source tree plus 21.5 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,560 | 4,328.3 | 60.62% | 79.19% | 9.4 | 803.6 | 779.5 | 115.8 | 5.7 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 69.31% | 81.59% | 9.7 | 183.6 | 130.9 | 141.7 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,739 | 626.2 | 61.19% | 64.02% | 2.5 | 17.7 | 6.8 | 198.5 | 20.1 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,623.8 KB (60.62%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (1,713.9 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 62 | 0 | 9.4 | 0.55% |
| Near | a few bytes off; usually the cheapest wins | 1,129 | 241 | 803.6 | 46.89% |
| Draft | compiles, larger differences | 634 | 264 | 779.5 | 45.48% |
| Rough | first pass, structure only | 105 | 43 | 115.8 | 6.76% |
| Not started | no attempt yet | 7 | 2 | 5.7 | 0.33% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,456 | 188.0 | 99.47% | 7,394 / 186.7 | 31 / 0.3 | 10 / 0.3 | 3 / 0.1 | 13 / 0.4 | 5 / 0.2 |
| 64-255 B | 7,626 | 1,015.6 | 94.31% | 7,254 / 955.9 | 16 / 2.0 | 260 / 43.0 | 77 / 12.3 | 19 / 2.5 |  |
| 256-1023 B | 3,721 | 1,666.0 | 70.13% | 2,768 / 1,161.3 | 15 / 7.1 | 618 / 318.3 | 290 / 163.6 | 30 / 15.6 |  |
| 1-4 KB | 714 | 1,218.1 | 24.42% | 204 / 297.5 |  | 228 / 367.1 | 239 / 459.8 | 42 / 92.4 | 1 / 1.3 |
| > 4 KB | 43 | 240.6 | 5.43% | 3 / 13.1 |  | 13 / 74.8 | 25 / 143.6 | 1 / 4.8 | 1 / 4.2 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 49.55% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 20.57% | 57.4 | 29.1 | 28.2 | 0.0 |
| `cSC4TrafficSimulator` | 51 | 54.2 | 22.86% | 41.8 | 28.2 | 12.4 | 1.2 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 40.10% | 35.9 | 15.3 | 20.6 | 0.0 |
| `cSC4NetworkTool` | 97 | 58.6 | 40.30% | 35.0 | 7.8 | 22.8 | 4.5 |
| `cSC4View3DWin` | 154 | 59.0 | 51.96% | 28.4 | 28.1 | 0.3 | 0.0 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 44.37% | 24.8 | 11.7 | 13.2 | 0.0 |
| `cSTETerrain` | 93 | 38.3 | 43.46% | 21.6 | 14.1 | 4.9 | 2.6 |
| `cSC4App` | 50 | 36.5 | 41.26% | 21.4 | 13.8 | 3.9 | 3.7 |
| `cSC4Helicopter` | 35 | 27.8 | 25.12% | 20.8 | 10.9 | 10.0 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 44.30% | 17.2 | 5.1 | 8.2 | 4.0 |
| `cSC4Watercraft` | 48 | 28.5 | 42.96% | 16.3 | 8.8 | 6.3 | 1.1 |
| `cSC4CitySituationManager` | 100 | 31.2 | 52.01% | 15.0 | 12.9 | 2.1 | 0.0 |
| `cSC4ResidentialSimulator` | 87 | 31.6 | 54.95% | 14.2 | 5.1 | 7.0 | 2.2 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 33.52% | 13.9 | 2.8 | 11.0 | 0.0 |
| `cGZWinGrid` | 76 | 24.0 | 42.69% | 13.7 | 8.3 | 1.3 | 4.1 |
| `cSC4MySim` | 64 | 27.3 | 51.75% | 13.2 | 1.2 | 12.0 | 0.0 |
| `cHTMLDocument` | 71 | 25.7 | 49.49% | 13.0 | 12.7 | 0.3 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 40.61% | 12.7 | 3.5 | 9.2 | 0.0 |
| `cSC4WinMapView` | 28 | 20.3 | 38.63% | 12.5 | 5.9 | 6.6 | 0.0 |
| `cSC4LightingManager` | 38 | 19.2 | 35.96% | 12.3 | 5.1 | 4.3 | 2.9 |
| `cSC4ModelMaker` | 48 | 25.5 | 53.45% | 11.9 | 7.0 | 4.8 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 46.47% | 11.8 | 5.8 | 3.4 | 2.6 |
| `cRZHTTPClient` | 18 | 13.9 | 18.02% | 11.4 | 2.3 | 9.1 | 0.0 |
| `cSC4PowerSimulator` | 66 | 21.9 | 47.88% | 11.4 | 4.7 | 6.7 | 0.0 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 44.16% | 11.4 | 3.8 | 6.5 | 1.1 |

<sub>Last updated 2026-12-22 (newest date in the progress data).</sub>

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
