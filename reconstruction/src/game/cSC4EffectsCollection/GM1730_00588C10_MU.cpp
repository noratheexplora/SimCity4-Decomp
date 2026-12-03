inline void *operator new(unsigned, void *p) { return p; }
struct Tag_00588C10 {};
struct AP_00588C10 { int c; AP_00588C10(int x) : c(x) {} };
struct SB_00588C10 { int a, b, c; SB_00588C10() : a(0), b(0), c(0) {} }; struct Str_00588C10 : SB_00588C10 { Str_00588C10(const Str_00588C10 &o) { Tag_00588C10 t; RI_00588C10(o.a, o.b, t); } void RI_00588C10(int, int, const Tag_00588C10 &); };
struct E_00588C10_00588C10 { int k; Str_00588C10 s; };
#pragma code_seg(".text$00588C10")
E_00588C10_00588C10 *__cdecl G184_588C10_00588C10(E_00588C10_00588C10 *d, unsigned n, const E_00588C10_00588C10 &v)
{
    E_00588C10_00588C10 *p = d;
    for (; n > 0; --n, ++p)
        new (p) E_00588C10_00588C10(v);
    return p;
}
#pragma code_seg()
