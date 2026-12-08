// @place 00522450 ??$sort_heap@PAUE522@@P6A_NABU1@0@Z@_STL@@YAXPAUE522@@0P6A_NABU1@1@Z@Z
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl free90(void*);
struct E14 { V16 V4 V4 V4 virtual ~E14(); int pad[4]; };
struct GV { E14* b; E14* e; E14* c; ~GV() { E14* p = b; E14* q = e; for (; p != q; ++p) p->~E14(); if (b) free90(b); } };
struct GI { int* b; int* e; int* c; ~GI() { if (b) free90(b); } };

struct E522 {
    int head[4];
    GV a;
    GI b;
    char tail[0x7c - 0x28];
    E522(const E522& o);
    E522& operator=(const E522& o);
};
typedef bool (*E522Cmp)(const E522& x, const E522& y);
#pragma code_seg(".text$00522450")
template void std::sort_heap<E522*, E522Cmp>(E522*, E522*, E522Cmp);
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
