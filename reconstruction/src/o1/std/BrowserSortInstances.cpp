// flags: o1
// std::sort over an array of pointers with a comparator functor of three
// context words and a function pointer (the file browser's entry sorting).
#include <algorithm>
typedef unsigned int u32;
struct Elem;
typedef int (*CmpFn)(Elem *, Elem *, u32, u32, u32);
struct Cmp
{
	u32 x, y, z;
	CmpFn fn;
	int operator()(Elem *a, Elem *b) const { return fn(a, b, x, y, z); }
};
template void std::sort<Elem **, Cmp>(Elem **, Elem **, Cmp);
template void std::partial_sort<Elem **, Cmp>(Elem **, Elem **, Elem **, Cmp);
template void std::make_heap<Elem **, Cmp>(Elem **, Elem **, Cmp);
// @place 009A08FA ??$__median@PAUElem@@UCmp@@@_STL@@YAABQAUElem@@ABQAU1@00UCmp@@@Z
// @place 009A09C3 ??$__push_heap@PAPAUElem@@HPAU1@UCmp@@@_STL@@YAXPAPAUElem@@HHPAU1@UCmp@@@Z
// @place 009A098B ??$__unguarded_linear_insert@PAPAUElem@@PAU1@UCmp@@@_STL@@YAXPAPAUElem@@PAU1@UCmp@@@Z
// @place 009A0E35 ??$__adjust_heap@PAPAUElem@@HPAU1@UCmp@@@_STL@@YAXPAPAUElem@@HHPAU1@UCmp@@@Z
// @place 009A0E07 ??$__unguarded_insertion_sort_aux@PAPAUElem@@PAU1@UCmp@@@_STL@@YAXPAPAUElem@@00UCmp@@@Z
// @place 009A1A36 ??$__make_heap@PAPAUElem@@UCmp@@PAU1@H@_STL@@YAXPAPAUElem@@0UCmp@@0PAH@Z
// @place 009A1982 ??$__unguarded_partition@PAPAUElem@@PAU1@UCmp@@@_STL@@YAPAPAUElem@@PAPAU1@0PAU1@UCmp@@@Z
// @place 009A1A00 ??$__pop_heap@PAPAUElem@@PAU1@UCmp@@H@_STL@@YAXPAPAUElem@@00PAU1@UCmp@@PAH@Z
// @place 009A1A8E ??$__pop_heap_aux@PAPAUElem@@PAU1@UCmp@@@_STL@@YAXPAPAUElem@@00UCmp@@@Z
// @place 009A1C1F ??$make_heap@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A1BCA ??$__linear_insert@PAPAUElem@@PAU1@UCmp@@@_STL@@YAXPAPAUElem@@0PAU1@UCmp@@@Z
// @place 009A1D6E ??$sort_heap@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A1E61 ??$__partial_sort@PAPAUElem@@PAU1@UCmp@@@_STL@@YAXPAPAUElem@@000UCmp@@@Z
// @place 009A1D2E ??$__insertion_sort@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A2DDF ??$partial_sort@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@00UCmp@@@Z
// @place 009A2F27 ??$__introsort_loop@PAPAUElem@@PAU1@HUCmp@@@_STL@@YAXPAPAUElem@@00HUCmp@@@Z
// @place 009A1E0E ??$__final_insertion_sort@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A308D ??$sort@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A19DC ??$__unguarded_insertion_sort@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
// @place 009A1C45 ??$pop_heap@PAPAUElem@@UCmp@@@_STL@@YAXPAPAUElem@@0UCmp@@@Z
