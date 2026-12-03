//@@block 00769890
#include <algorithm>
void __cdecl Del769_0090cf63_00769890(void *);
struct VL769_00769890 { unsigned long *b, *e, *c; VL769_00769890(const VL769_00769890 &); ~VL769_00769890() { if (b) Del769_0090cf63_00769890(b); } };
void *__cdecl memmove769_009eeb70_00769890(void *, const void *, unsigned);
struct G769_00769890 { virtual void a0_00769890(); virtual void a1_00769890(); virtual void a2(); virtual void a3_00769890(); virtual void a4_00769890(); virtual void a5_00769890();
  virtual void a6_00769890(); virtual void a7_00769890(); virtual void a8(); virtual const VL769_00769890 &Get(); virtual void Set(const VL769_00769890 &); };
extern G769_00769890 *DAT_00b43d24_00769890;
struct C769_00769890 { void F(unsigned long id); };
#pragma code_seg(".text$00769890")
void C769_00769890::F(unsigned long id)
{
    G769_00769890 *g = DAT_00b43d24_00769890;
    VL769_00769890 v(g->Get());
    unsigned long *it = std::find(v.b, v.e, id);
    if (it != v.e)
    {
        unsigned long *nx = it + 1;
        if (nx != v.e)
            memmove769_009eeb70_00769890(it, nx, (char *)v.e - (char *)nx);
        --v.e;
        g->Set(v);
    }
}
#pragma code_seg()





