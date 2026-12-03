template <class T> struct W_prmw_004F2230 { T v; W_prmw_004F2230() {} W_prmw_004F2230(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004F2230 &operator=(T x) { v = x; return *this; } };
struct G90Q_004F2230_004F2230 { virtual void v0_004F2230(); virtual void v1_004F2230(); virtual void v2_004F2230(); virtual void v3(); virtual void v4(); virtual void v5_004F2230(); virtual void v6_004F2230(); virtual void Cmd(unsigned id, int a, bool b, int c, int d); };
struct G90Sv_004F2230_004F2230 { virtual void v0_004F2230(); virtual void v1_004F2230(); virtual void v2_004F2230(); virtual void v3(); virtual void v4(); virtual void Get(unsigned a, unsigned b, G90Q_004F2230_004F2230 **out); };
G90Sv_004F2230_004F2230 *G90GetSv_004F2230_004F2230();
void G90Fmt_004F2230_004F2230(unsigned id, int a, int b);
struct G90Ref_004F2230_004F2230 { G90Q_004F2230_004F2230 *p; G90Ref_004F2230_004F2230() : p(0) {} ~G90Ref_004F2230_004F2230(); void Set(int v); };
struct G90Dt_004F2230_004F2230 { int a0; bool on; int v; int w; int x; };
struct G90D_004F2230_004F2230 { char pad[0x10]; G90Dt_004F2230_004F2230 *d; void Update(); };
#pragma code_seg(".text$004F2230")
void G90D_004F2230_004F2230::Update()
{
    G90Ref_004F2230_004F2230 r;
    G90Sv_004F2230_004F2230 *sv = G90GetSv_004F2230_004F2230();
    if (sv)
        sv->Get(0x23cecba0, 0x106077d2, &r.p);
    if (r.p)
    {
        if (!d->on)
            r.p->Cmd(0x2a5b69c0, 0, 0, 0, 0);
        else
            r.p->Cmd(0x2a5b69c0, d->v, 0, 0, 0);
    }
    r.Set(0);
    G90Fmt_004F2230_004F2230(0xaa650860, d->x, d->w);
}
#pragma code_seg()
