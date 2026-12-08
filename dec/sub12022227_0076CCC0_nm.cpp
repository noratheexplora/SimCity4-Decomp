#include <algorithm>
#include <string>
#include "cRZString.h"
struct S { int a, b, c, d; char e, f, g; int h; cRZString s; char z; };
template S *std::copy_backward(S *, S *, S *);
// @place 0076CCC0 ??$__copy_backward@PAUS@@PAU1@H@_STL@@YAPAUS@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// submitted: exp-e; model claude-opus-5-5
// improves: 0076CCC0
// cleaner: real explicit instantiation of std::copy_backward placed at the __copy_backward VA instead of a hand-written loop
