#define D4_004892B0(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16_004892B0(a) D4_004892B0(a##A) D4_004892B0(a##B) D4_004892B0(a##C) D4_004892B0(a##D)
#define D32_004892B0(a) D16_004892B0(a##X) D16_004892B0(a##Y)
extern char PTR_FUN_00a80810_004892B0[];
void __cdecl FUN_0090cf63_004892B0(void *);
struct Str10_004892B0 { void *vt; void *p; Str10_004892B0 *Ctor_00408480(const char *s); int _pad_prm[3]; };
struct Ref10_004892B0 { virtual void a0_004892B0(); virtual void AddRef(); virtual void Release(); };
struct Sub10_004892B0 { virtual void s0_004892B0(); virtual void s1(); virtual void s2(); virtual void s3_004892B0(); virtual void s4_004892B0(); virtual void s5_004892B0(); virtual void Set(int a, int b); };
struct Par10_004892B0 { D4_004892B0(a) D4_004892B0(b) D4_004892B0(c) virtual void c4_004892B0(); virtual void c5_004892B0(); virtual void Send(void *from, unsigned id, int x, int y, int z); };
struct Font10_004892B0 { };
struct FontF10_004892B0 { D4_004892B0(a) D4_004892B0(b) virtual void b4_004892B0(); virtual void b5_004892B0(); virtual void b6_004892B0(); virtual Font10_004892B0 *Create(Str10_004892B0 *s, int a, int b, int c, int d); };
struct AR10_004892B0 { Ref10_004892B0 *p; AR10_004892B0 &operator=(Ref10_004892B0 *n) { Ref10_004892B0 *o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Release(); } return *this; } };
struct Fac10_004892B0 { virtual void a0_004892B0(); };
struct Win10_004892B0 {
    D32_004892B0(a) D32_004892B0(b) D4_004892B0(c) virtual void V68_004892B0(unsigned a, int b);
    D16_004892B0(d) virtual void V85_004892B0(int a, int b);
    Par10_004892B0 *m4;
    char pad1[0xd8 - 8];
    Sub10_004892B0 sub;
    char pad2[0x130 - 0xdc];
    Font10_004892B0 *m130;
    char pad3[0x140 - 0x134];
    long m140;
    char pad4[0x160 - 0x144];
    AR10_004892B0 m160;
    bool Fn_0099bc31_004892B0();
    void Fn_0099afa8_004892B0();
    void Fn_0047ae20_004892B0();
    bool F();
};
extern char DAT_00b21674_004892B0;
extern Ref10_004892B0 *DAT_00b43d18_004892B0;
void FUN_00486f20_004892B0();
FontF10_004892B0 *FUN_00913d22_004892B0();
#pragma code_seg(".text$004892B0")
bool Win10_004892B0::F()
{
    if (!DAT_00b21674_004892B0)
    {
        FUN_00486f20_004892B0();
    }
    if (!Fn_0099bc31_004892B0())
    {
        V68_004892B0(0x10000, 1);
        sub.Set(1, 1);
        sub.Set(0x10, 1);
        sub.Set(0x100, 0);
        sub.Set(4, 0);
        Fn_0099afa8_004892B0();
        if (!m130)
        {
            Str10_004892B0 s;
            m130 = FUN_00913d22_004892B0()->Create(s.Ctor_00408480("Arial"), 0, 0xc, 0, 1);
            s.vt = PTR_FUN_00a80810_004892B0;
            if (s.p)
                FUN_0090cf63_004892B0(s.p);
        }
        m160 = DAT_00b43d18_004892B0;
        m4->Send(this, 0x920b687, 0, 0, 0);
        Fn_0047ae20_004892B0();
        V85_004892B0(m140, 1);
    }
    return true;
}
#pragma code_seg()

