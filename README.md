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
| **Game code integrated** | 2,802.5 KB of 4,328.3 KB | **64.75%** | 17,882 of 19,561 |
| Game code near or better | 3,646.3 KB | 84.25% | 18,962 |
| Whole executable integrated | 4,263.4 KB of 6,449.9 KB | 66.10% | 32,606 of 35,646 |

"Integrated" counts functions merged into the source tree plus 29.7 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,561 | 4,328.3 | 64.75% | 84.25% | 13.4 | 843.8 | 572.0 | 104.2 | 5.7 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 71.94% | 84.15% | 13.2 | 182.5 | 121.9 | 112.4 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,739 | 626.2 | 61.48% | 64.20% | 3.1 | 17.0 | 6.6 | 197.6 | 20.1 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,802.5 KB (64.75%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (1,539.2 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 71 | 1 | 13.4 | 0.87% |
| Near | a few bytes off; usually the cheapest wins | 1,080 | 266 | 843.8 | 54.82% |
| Draft | compiles, larger differences | 495 | 184 | 572.0 | 37.17% |
| Rough | first pass, structure only | 97 | 39 | 104.2 | 6.77% |
| Not started | no attempt yet | 7 | 2 | 5.7 | 0.37% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,457 | 188.1 | 99.47% | 7,396 / 186.8 | 30 / 0.3 | 10 / 0.3 | 3 / 0.1 | 13 / 0.4 | 5 / 0.2 |
| 64-255 B | 7,626 | 1,015.6 | 94.49% | 7,259 / 956.8 | 22 / 2.8 | 257 / 42.4 | 72 / 11.5 | 16 / 2.1 |  |
| 256-1023 B | 3,721 | 1,666.0 | 74.07% | 2,891 / 1,225.6 | 18 / 8.4 | 547 / 285.7 | 236 / 130.9 | 29 / 15.3 |  |
| 1-4 KB | 714 | 1,218.1 | 33.56% | 262 / 406.8 | 1 / 1.9 | 250 / 427.7 | 162 / 298.8 | 38 / 81.6 | 1 / 1.3 |
| > 4 KB | 43 | 240.6 | 5.43% | 3 / 13.1 |  | 16 / 87.8 | 22 / 130.7 | 1 / 4.8 | 1 / 4.2 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 50.50% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 20.57% | 57.4 | 29.1 | 28.2 | 0.0 |
| `cSC4TrafficSimulator` | 53 | 56.7 | 22.72% | 43.9 | 28.3 | 14.3 | 1.2 |
| `cSC4NetworkTool` | 102 | 68.9 | 39.53% | 41.7 | 15.5 | 24.4 | 1.7 |
| `cSC4ViewInputControlQuery` | 90 | 59.7 | 50.81% | 29.4 | 13.5 | 15.9 | 0.0 |
| `cSC4WinLotConfigurationEditor` | 85 | 46.2 | 43.62% | 26.1 | 11.9 | 14.2 | 0.0 |
| `cSC4View3DWin` | 154 | 59.0 | 58.76% | 24.3 | 24.0 | 0.3 | 0.0 |
| `cSTETerrain` | 94 | 38.6 | 43.33% | 21.9 | 14.5 | 4.7 | 2.6 |
| `cSC4Helicopter` | 35 | 27.8 | 25.12% | 20.8 | 12.8 | 8.0 | 0.0 |
| `cSC4App` | 51 | 38.9 | 53.84% | 18.0 | 16.0 | 2.0 | 0.0 |
| `cSTETerrainView3D` | 59 | 31.3 | 45.09% | 17.2 | 5.0 | 8.2 | 4.0 |
| `cSC4Watercraft` | 48 | 28.5 | 45.63% | 15.5 | 12.0 | 2.4 | 1.1 |
| `cSC4ZoneDeveloper` | 26 | 26.2 | 44.41% | 14.5 | 3.3 | 11.3 | 0.0 |
| `cSC4WinMapView` | 28 | 20.3 | 38.63% | 12.5 | 5.9 | 6.6 | 0.0 |
| `cHTMLDocument` | 71 | 25.7 | 52.76% | 12.2 | 11.8 | 0.3 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 43.59% | 12.1 | 9.7 | 2.3 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 46.47% | 11.8 | 6.8 | 2.4 | 2.6 |
| `cGZWinGrid` | 76 | 24.0 | 51.61% | 11.6 | 6.7 | 2.1 | 2.7 |
| `cSC4Airplane` | 30 | 20.1 | 42.72% | 11.5 | 11.5 | 0.0 | 0.0 |
| `cRZHTTPClient` | 18 | 13.9 | 18.02% | 11.4 | 2.3 | 9.1 | 0.0 |
| `cSC4CitySituationManager` | 100 | 31.2 | 64.01% | 11.2 | 10.4 | 0.8 | 0.0 |
| `cSC4DispatchVehicleView` | 22 | 13.6 | 17.64% | 11.2 | 2.0 | 7.1 | 2.1 |
| `cSC4Vehicle` | 28 | 15.6 | 28.67% | 11.1 | 10.2 | 0.9 | 0.0 |
| `SC4ViewUtilities` | 27 | 14.0 | 21.99% | 11.0 | 9.7 | 1.3 | 0.0 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 39.82% | 10.9 | 3.3 | 7.6 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 57.15% | 10.9 | 7.7 | 3.2 | 0.0 |

<sub>Last updated 2026-12-23 (newest date in the progress data).</sub>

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
