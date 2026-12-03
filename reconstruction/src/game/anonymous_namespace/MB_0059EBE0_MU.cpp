//@@block 0059EBE0
struct RC_59E_0059EBE0 { virtual void q(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void s4(int); };
struct Hdr_59E_0059EBE0 { int c; Hdr_59E_0059EBE0 *par; Hdr_59E_0059EBE0 *l; Hdr_59E_0059EBE0 *r; };
struct Map_59E_0059EBE0 { Hdr_59E_0059EBE0 *h; int size; void erase_0059bd10(Hdr_59E_0059EBE0 *n); };
struct VecP_59E_0059EBE0 { RC_59E_0059EBE0 **b, **e, **c; int Destroy_00527180(RC_59E_0059EBE0 **f, RC_59E_0059EBE0 **l); };
struct I_59E_0059EBE0 { int x; };
struct VecI_59E_0059EBE0 { I_59E_0059EBE0 *b, *e, *c; };
extern RC_59E_0059EBE0 *DAT_00b43cc4_0059EBE0;
struct Full_59E_0059EBE0 {
    char p0[0x10]; RC_59E_0059EBE0 *ref; char p14[0x418 - 0x14];
    Map_59E_0059EBE0 map; int pad420; VecP_59E_0059EBE0 vp; VecI_59E_0059EBE0 vi; int pad43c[3];
    void Base_006793b0();
};
struct Sec_59E_0059EBE0 { void Reset(); };
inline void Asg_59E_0059EBE0(RC_59E_0059EBE0 *&p, RC_59E_0059EBE0 *g)
{
    RC_59E_0059EBE0 *old = p;
    if (g != old)
    {
        if (g)
            g->AddRef();
        p = g;
        if (old)
            old->Release();
    }
}
#pragma code_seg(".text$0059EBE0")
void Sec_59E_0059EBE0::Reset()
{
    #define S59_0059EBE0(T, o) (*(T *)((char *)this - (o)))
    ((Full_59E_0059EBE0 *)((char *)this - 0x448))->Base_006793b0();
    Map_59E_0059EBE0 &m = S59_0059EBE0(Map_59E_0059EBE0, 0x30);
    if (m.size)
    {
        m.erase_0059bd10(m.h->par);
        m.h->l = m.h;
        m.h->par = 0;
        m.h->r = m.h;
        m.size = 0;
    }
    Asg_59E_0059EBE0(S59_0059EBE0(RC_59E_0059EBE0 *, 0x438), DAT_00b43cc4_0059EBE0);
    VecP_59E_0059EBE0 &vp = S59_0059EBE0(VecP_59E_0059EBE0, 0x24);
    for (RC_59E_0059EBE0 **i = vp.b; i != S59_0059EBE0(VecP_59E_0059EBE0, 0x24).e; ++i)
    {
        if (*i)
        {
            (*i)->s4(1);
        }
    }
    vp.Destroy_00527180(vp.b, vp.e);
    VecI_59E_0059EBE0 &vi = S59_0059EBE0(VecI_59E_0059EBE0, 0x18);
    I_59E_0059EBE0 *last = vi.e;
    I_59E_0059EBE0 *first = vi.b;
    for (int n = vi.e - last; n > 0; --n)
    {
        *first = *last;
        ++last;
        ++first;
    }
    vi.e = first;
}
#pragma code_seg()


