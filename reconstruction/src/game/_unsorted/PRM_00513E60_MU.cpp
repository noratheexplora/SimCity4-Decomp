template <class T> struct W_prmw_00513E60 { T v; W_prmw_00513E60() {} W_prmw_00513E60(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00513E60 &operator=(T x) { v = x; return *this; } };
struct R513_00513E60 { virtual void v0_00513E60(); virtual void v1_00513E60(); virtual void Release(); };
struct B4_513_00513E60 { unsigned vp; void D5e8c40(); };
struct W513_00513E60 { char c; void D8030a0(); };
struct V513_00513E60 { void *begin; void D473ec0(); };
struct X513_00513E60 { char c; void D513e00(); };
void __cdecl Free513_00513E60(void *);
struct D513_00513E60 {
  unsigned v0_00513E60; B4_513_00513E60 b4; unsigned v8; unsigned vc; char p10[0x10]; W_prmw_00513E60<unsigned> v20; char p24[0x14]; W_prmw_00513E60<unsigned> v38;
  char p3c[0x98 - 0x3c]; R513_00513E60 *r98; char p9c[0xb0 - 0x9c]; R513_00513E60 *rb0; void *pb4; char pb8[8]; void *pc0; char pc4[8];
  char *pcc; W513_00513E60 wd0; char pd1[0x110 - 0xd1]; void *p110; char p114[0x12c - 0x114]; W513_00513E60 w12c;
  char p12d[0x188 - 0x12d]; V513_00513E60 v188; X513_00513E60 x18c; char p18d[0x1c8 - 0x18d]; void *p1c8;
  void F();
};
#pragma code_seg(".text$00513E60")
void D513_00513E60::F()
{
    {
        R513_00513E60 *c_13;
        char *c_35;
        v0_00513E60 = 0xa95ac0;
        b4.vp = 0xa95a38;
        v8 = 0xa95a1c;
        vc = 0xa959b8;
        v20 = 0xa959a0;
        v38 = 0xa95990;
        if (p1c8)
        {
            Free513_00513E60(p1c8);
        }
        x18c.D513e00();
        V513_00513E60 c_62 = v188;
        V513_00513E60 c_94 = v188;
        V513_00513E60 c_129 = v188;
        v188.D473ec0();
        if (v188.begin)
        {
            Free513_00513E60(v188.begin);
        }
        W513_00513E60 c_77 = w12c;
        w12c.D8030a0();
        if (p110)
        {
            Free513_00513E60(p110);
        }
        W513_00513E60 c_5 = wd0;
        wd0.D8030a0();
        if (pcc != 0)
        {
            {
                {
                    c_35 = pcc;
                    ((R513_00513E60*)(c_35 + (*(int**)(c_35 + 4))[1] + 4))->Release();
                }
            }
        }
        if (pc0)
        {
            Free513_00513E60(pc0);
        }
        {
            void * c_171 = pb4;
            if (c_171)
            {
                Free513_00513E60(c_171);
            }
        }
        R513_00513E60 *& pm_rb0 = rb0;
        if (pm_rb0)
        {
            pm_rb0->Release();
        }
        {
            c_13 = r98;
            if (c_13)
            {
                r98->Release();
            }
        }
    }
    b4.D5e8c40();
}
#pragma code_seg()
