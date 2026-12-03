//@@block 00736350
inline void *operator new(unsigned, void *p) { return p; }
struct V3_6350_00736350 { float x, y, z; V3_6350_00736350(const V3_6350_00736350 &o) : x(o.x), y(o.y), z(o.z) {} };
struct E_6350_00736350 { int a; V3_6350_00736350 b, c, d; int e, f; };
#pragma code_seg(".text$00736350")
E_6350_00736350 *__cdecl UCopy_00736350_00736350(E_6350_00736350 *first, E_6350_00736350 *last, E_6350_00736350 *result)
{
    for (; first != last; ++first, ++result)
        new (result) E_6350_00736350(*first);
    return result;
}
#pragma code_seg()


