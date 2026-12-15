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
| **Game code integrated** | 2,276.8 KB of 4,371.6 KB | **52.08%** | 17,201 of 19,823 |
| Game code near or better | 3,033.2 KB | 69.38% | 18,426 |
| Whole executable integrated | 3,589.2 KB of 6,449.9 KB | 55.65% | 31,329 of 35,641 |

"Integrated" counts functions merged into the source tree plus 26.6 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 52.08% | 69.38% | 19.3 | 756.4 | 1,109.9 | 199.5 | 29.0 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,082 | 1,452.1 | 64.81% | 73.80% | 4.7 | 130.5 | 158.7 | 219.0 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,736 | 626.2 | 59.29% | 60.45% | 2.6 | 7.3 | 2.9 | 224.7 | 20.0 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,276.8 KB (52.08%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,114.2 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 123 | 1 | 19.3 | 0.92% |
| Near | a few bytes off; usually the cheapest wins | 1,225 | 192 | 756.4 | 35.78% |
| Draft | compiles, larger differences | 1,103 | 368 | 1,109.9 | 52.50% |
| Rough | first pass, structure only | 267 | 72 | 199.5 | 9.44% |
| Not started | no attempt yet | 27 | 11 | 29.0 | 1.37% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 98.98% | 7,451 / 189.0 | 50 / 0.6 | 22 / 0.9 | 7 / 0.3 | 21 / 0.7 | 9 / 0.1 |
| 64-255 B | 7,733 | 1,029.4 | 91.55% | 7,157 / 937.4 | 41 / 5.0 | 316 / 51.4 | 149 / 25.2 | 69 / 10.2 | 1 / 0.2 |
| 256-1023 B | 3,768 | 1,685.8 | 57.49% | 2,352 / 956.5 | 31 / 12.6 | 695 / 343.6 | 579 / 317.2 | 105 / 52.0 | 6 / 3.8 |
| 1-4 KB | 719 | 1,224.3 | 13.61% | 116 / 165.5 | 1 / 1.1 | 181 / 294.6 | 341 / 615.0 | 71 / 131.7 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 11 / 65.9 | 27 / 152.2 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.21% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 7.82% | 66.6 | 24.6 | 37.6 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 23.11% | 46.0 | 12.7 | 32.0 | 1.3 |
| `cSC4TrafficSimulator` | 50 | 52.3 | 12.06% | 46.0 | 26.0 | 17.4 | 2.6 |
| `cSC4NetworkTool` | 94 | 55.0 | 29.76% | 38.6 | 8.0 | 24.5 | 6.2 |
| `cSC4View3DWin` | 154 | 59.0 | 45.14% | 32.4 | 28.9 | 2.1 | 1.3 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 42.21% | 25.8 | 9.3 | 16.5 | 0.0 |
| `cSC4App` | 49 | 34.2 | 34.66% | 22.3 | 9.6 | 8.9 | 3.9 |
| `cSTETerrain` | 88 | 34.8 | 39.14% | 21.2 | 11.1 | 9.0 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 24.52% | 21.0 | 4.9 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 38.92% | 18.9 | 2.7 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 39.24% | 18.3 | 9.1 | 9.1 | 0.1 |
| `cSC4ModelMaker` | 48 | 25.5 | 34.15% | 16.8 | 5.9 | 9.6 | 1.3 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 44.40% | 16.1 | 5.9 | 8.0 | 2.2 |
| `cSC4Watercraft` | 46 | 26.8 | 42.02% | 15.5 | 6.1 | 8.3 | 1.1 |
| `cSC4WinMapView` | 27 | 19.4 | 21.69% | 15.2 | 4.4 | 10.8 | 0.0 |
| `cSC4PowerSimulator` | 66 | 21.9 | 32.00% | 14.9 | 5.3 | 9.6 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 30.67% | 14.5 | 1.7 | 12.8 | 0.0 |
| `cSC4MySim` | 64 | 27.3 | 48.11% | 14.2 | 1.7 | 12.4 | 0.0 |
| `cGZWinGrid` | 77 | 23.1 | 38.62% | 14.2 | 4.4 | 4.2 | 5.6 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.3 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 34.30% | 14.1 | 5.2 | 8.8 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 36.77% | 13.9 | 4.2 | 7.1 | 2.6 |
| `cSC4PathInfo` | 45 | 17.4 | 24.74% | 13.1 | 1.2 | 10.2 | 1.7 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 37.28% | 12.8 | 1.5 | 8.8 | 2.5 |
| `cSC4LightingManager` | 38 | 19.2 | 35.96% | 12.3 | 5.1 | 4.3 | 2.9 |

<sub>Last updated 2026-12-14 (newest date in the progress data).</sub>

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
