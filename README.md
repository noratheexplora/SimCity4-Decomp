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
| **Game code integrated** | 2,957.7 KB of 4,328.3 KB | **68.33%** | 17,985 of 19,561 |
| Game code near or better | 3,715.6 KB | 85.85% | 18,991 |
| Whole executable integrated | 4,433.7 KB of 6,449.9 KB | 68.74% | 32,741 of 35,646 |

"Integrated" counts functions merged into the source tree plus 33.2 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,561 | 4,328.3 | 68.33% | 85.85% | 12.3 | 757.9 | 504.9 | 102.1 | 5.6 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 72.92% | 86.14% | 18.4 | 197.8 | 160.6 | 43.9 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,739 | 626.2 | 61.58% | 64.29% | 2.5 | 17.0 | 6.7 | 197.5 | 19.4 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,957.7 KB (68.33%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (1,382.9 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 67 | 1 | 12.3 | 0.89% |
| Near | a few bytes off; usually the cheapest wins | 1,006 | 228 | 757.9 | 54.81% |
| Draft | compiles, larger differences | 468 | 165 | 504.9 | 36.51% |
| Rough | first pass, structure only | 96 | 38 | 102.1 | 7.39% |
| Not started | no attempt yet | 6 | 2 | 5.6 | 0.41% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,457 | 188.1 | 99.52% | 7,398 / 186.9 | 30 / 0.3 | 9 / 0.3 | 3 / 0.1 | 13 / 0.4 | 4 / 0.1 |
| 64-255 B | 7,626 | 1,015.6 | 94.51% | 7,264 / 957.4 | 18 / 2.5 | 257 / 42.4 | 71 / 11.3 | 16 / 2.1 |  |
| 256-1023 B | 3,721 | 1,666.0 | 75.97% | 2,933 / 1,258.1 | 18 / 7.6 | 512 / 259.1 | 229 / 125.9 | 29 / 15.3 |  |
| 1-4 KB | 714 | 1,218.1 | 40.79% | 315 / 494.9 | 1 / 1.9 | 212 / 364.3 | 148 / 276.1 | 37 / 79.5 | 1 / 1.3 |
| > 4 KB | 43 | 240.6 | 20.02% | 8 / 48.2 |  | 16 / 91.9 | 17 / 91.4 | 1 / 4.8 | 1 / 4.2 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 50.77% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4NetworkTool` | 102 | 68.9 | 39.53% | 41.7 | 15.5 | 24.4 | 1.7 |
| `cSC4TrafficSimulator` | 53 | 56.7 | 31.83% | 38.7 | 24.3 | 13.1 | 1.2 |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 55.36% | 32.2 | 32.2 | 0.0 | 0.0 |
| `cSC4ViewInputControlQuery` | 90 | 59.7 | 58.98% | 24.5 | 12.1 | 12.4 | 0.0 |
| `cSC4Helicopter` | 35 | 27.8 | 25.12% | 20.8 | 12.8 | 8.0 | 0.0 |
| `cSC4WinLotConfigurationEditor` | 85 | 46.2 | 58.07% | 19.4 | 11.9 | 7.5 | 0.0 |
| `cSTETerrain` | 94 | 38.6 | 53.00% | 18.1 | 10.8 | 4.7 | 2.6 |
| `cSTETerrainView3D` | 59 | 31.3 | 47.45% | 16.5 | 4.3 | 8.2 | 4.0 |
| `cSC4View3DWin` | 154 | 59.0 | 76.14% | 14.1 | 13.8 | 0.3 | 0.0 |
| `cSC4ZoneDeveloper` | 26 | 26.2 | 47.98% | 13.6 | 2.3 | 11.3 | 0.0 |
| `cSC4App` | 51 | 38.9 | 68.17% | 12.4 | 10.4 | 2.0 | 0.0 |
| `cSC4Watercraft` | 48 | 28.5 | 56.89% | 12.3 | 10.1 | 1.0 | 1.1 |
| `cHTMLDocument` | 71 | 25.7 | 52.76% | 12.2 | 11.8 | 0.3 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 43.59% | 12.1 | 9.7 | 2.3 | 0.0 |
| `cSC4CitySituationManager` | 100 | 31.2 | 64.01% | 11.2 | 11.2 | 0.0 | 0.0 |
| `cSC4WinMapView` | 28 | 20.3 | 45.95% | 11.0 | 4.4 | 6.6 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 57.15% | 10.9 | 7.7 | 3.2 | 0.0 |
| `cSC4MySim` | 64 | 27.3 | 60.01% | 10.9 | 6.1 | 4.9 | 0.0 |
| `cSTEOverlayManager` | 46 | 15.1 | 27.76% | 10.9 | 1.0 | 9.8 | 0.1 |
| `cGZWinGrid` | 76 | 24.0 | 56.04% | 10.5 | 5.7 | 4.9 | 0.0 |
| `cRZHTTPClient` | 18 | 13.9 | 24.91% | 10.5 | 1.3 | 9.1 | 0.0 |
| `cSC4ResidentialSimulator` | 87 | 31.6 | 67.84% | 10.2 | 6.4 | 3.8 | 0.0 |
| `cSC4PathInfo` | 46 | 17.9 | 43.16% | 10.1 | 2.8 | 7.3 | 0.0 |
| `cSC4Vehicle` | 28 | 15.6 | 35.35% | 10.1 | 9.1 | 0.9 | 0.0 |
| `cSC4MySimDispatch` | 48 | 16.8 | 40.30% | 10.0 | 10.0 | 0.0 | 0.0 |

<sub>Last updated 2026-12-26 (newest date in the progress data).</sub>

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
