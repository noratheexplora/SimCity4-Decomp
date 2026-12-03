//@@block 00588A00
#include <iterator>
struct Str588_00588A00 { char *s, *f, *e; Str588_00588A00(const Str588_00588A00 &o) : s(0), f(0), e(0) { RangeInit_00588A00(o.s, o.f, std::forward_iterator_tag()); } void RangeInit_00588A00(const char *b, const char *l, const std::forward_iterator_tag &t); };
struct S588_00588A00 { int a; Str588_00588A00 s; int c; int d; S588_00588A00(const S588_00588A00 &o); };
#pragma code_seg(".text$00588A00")
S588_00588A00::S588_00588A00(const S588_00588A00 &o) : a(o.a), s(o.s), c(o.c), d(o.d)
{
}
#pragma code_seg()
