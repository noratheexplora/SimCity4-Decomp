#include <string>
#include <algorithm>
#include "cRZString.h"
struct Rec_008054A0 {
    short a, key;
    cRZString s1, s2;
    Rec_008054A0 &operator=(const Rec_008054A0 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
    bool operator<(const Rec_008054A0 &o) const { return key < o.key; }
};
template void std::__push_heap<Rec_008054A0 *, int, Rec_008054A0>(Rec_008054A0 *, int, int, Rec_008054A0);
// @place 008054A0 ??$__push_heap@PAURec_008054A0@@HU1@@_STL@@YAXPAURec_008054A0@@HHU1@@Z
