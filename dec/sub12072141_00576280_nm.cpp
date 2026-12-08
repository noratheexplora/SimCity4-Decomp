struct E131_00576280 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct R131_00576280 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void Rem(E131_00576280 *e); };
struct Mg131_00576280 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual R131_00576280 *GetR(); };
extern Mg131_00576280 *DAT_00b43cec;
E131_00576280 **Cpy_00576280(E131_00576280 **a, E131_00576280 **b, E131_00576280 **c);
struct D131_00576280 {
  char pad[0x114]; E131_00576280 **b; E131_00576280 **e;
  void F();
};
#pragma code_seg(".text$00576280")
void D131_00576280::F()
{
    R131_00576280 *r = DAT_00b43cec->GetR();
    E131_00576280 **it = b;
    E131_00576280 **end = e;
    for (; it != end; ++it)
    {
        if (r)
        {
            r->Rem(*it);
        }
        (*it)->Release();
    }
    E131_00576280 **first = b;
    E131_00576280 ** c_136 = *(E131_00576280 ** *)&e;
    e = e == c_136 ? first : Cpy_00576280(c_136, e, first) + (e - c_136);
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00576280
// cleaner: volatile removed (automatic)
