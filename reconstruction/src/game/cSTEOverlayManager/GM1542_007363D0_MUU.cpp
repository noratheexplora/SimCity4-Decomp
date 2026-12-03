//@@block 007363D0
inline void *operator new(unsigned, void *p) { return p; }
struct V3_63D0_007363D0_007363D0 { float x, y, z; V3_63D0_007363D0_007363D0(const V3_63D0_007363D0_007363D0 &o) : x(o.x), y(o.y), z(o.z) {} };
struct E_63D0_007363D0_007363D0 { int a; V3_63D0_007363D0_007363D0 b, c, d; int e, f; };
#pragma code_seg(".text$007363D0")
E_63D0_007363D0_007363D0 *__cdecl UFill_007363D0_007363D0_007363D0(E_63D0_007363D0_007363D0 *first, unsigned n, const E_63D0_007363D0_007363D0 &x)
{
    E_63D0_007363D0_007363D0 *cur = first;
    for (; n > 0; --n, ++cur)
        new (cur) E_63D0_007363D0_007363D0(x);
    return cur;
}
#pragma code_seg()


