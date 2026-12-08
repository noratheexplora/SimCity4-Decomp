struct Z131_0079BB70_005D4880 { virtual void a0_005D4880(); virtual void a1_005D4880(); virtual void Release(); };
struct P131_0079BB70_005D4880 { virtual void p0_005D4880(); virtual void p1(); virtual void p2_005D4880(); virtual void p3_005D4880(); virtual void p4_005D4880(); virtual void p5_005D4880(); virtual void p6_005D4880(); virtual void p7_005D4880(); virtual void Use(Z131_0079BB70_005D4880 *z); virtual void p50_005D4880(); virtual void p51_005D4880(); virtual void p52_005D4880(); virtual void p53_005D4880(); virtual bool Make(int a, unsigned b, Z131_0079BB70_005D4880 **out, void *src, int c, int d, int e); };
P131_0079BB70_005D4880 *Get_0079BB70_005D4880();
struct S131_0079BB70_005D4880 {
  char pad[0x114]; void *snd[0x2c];
  bool Play(int i);
};
//@@block 005D4880
template <int N> struct Idx_4880 {};
template <int N> struct Fill_4880 : Fill_4880<N - 1> { virtual void f(Idx_4880<N>) = 0; };
template <> struct Fill_4880<0> {};
struct Strm_4880 : Fill_4880<9> {
    virtual void Read(unsigned *v) = 0;
    virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17();
    virtual bool Failed() = 0;
};
struct B0_4880 { virtual void b0(); int x; };
struct B1_4880 { virtual int ReadKey(Strm_4880 *s, unsigned *out, bool fix) = 0; };
struct D_4880 : B0_4880, B1_4880 {
    int f0c, f10, f14, f18, f1c, f20, f24;
    void *m28;
    int f2c, f30;
    void *m34;
    bool Lookup(unsigned *out, unsigned a, unsigned b);
    bool Fix(unsigned key, unsigned a, unsigned b);
    int ReadKey(Strm_4880 *s, unsigned *out, bool fix);
};
#pragma code_seg(".text$005D4880")
int D_4880::ReadKey(Strm_4880 *s, unsigned *out, bool fix)
{
    if (m34 && m28)
    {
        unsigned a;
        s->Read(&a);
        if (a)
        {
            unsigned b;
            s->Read(&b);
            if (!Lookup(out, a, b))
                return 0;
            if (fix)
                Fix(*out, a, b);
        }
        else
            *out = 0;
        if (!s->Failed())
            return 1;
    }
    return 0;
}
#pragma code_seg()



