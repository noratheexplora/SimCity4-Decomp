struct G91B_00489910 { unsigned char b; };
struct G91K_00489910;
struct G91L_00489910 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual bool Load(G91K_00489910 *k, G91B_00489910 b);
  G91L_00489910 *Ctor_004797A0(); bool Init_00648F00(); };
struct G91Pr_00489910 { char pad[0xf16]; unsigned char flag; };
extern G91Pr_00489910 *DAT_00b43cd8;
void *__cdecl G91New_005E55E0(unsigned n);
struct G91_00489910 { bool Read(G91K_00489910 *k, G91L_00489910 **out); };
#pragma code_seg(".text$00489910")
bool G91_00489910::Read(G91K_00489910 *k, G91L_00489910 **out)
{
    *out = 0;
    void *m = G91New_005E55E0(0xc0);
    G91L_00489910 *o = m ? ((G91L_00489910 *)m)->Ctor_004797A0() : 0;
    *out = o;
    o->AddRef();
    G91B_00489910 b;
    b.b = DAT_00b43cd8->flag;
    bool r = (*out)->Load(k, b);
    if (r)
        (*out)->Init_00648F00();
    else
        (*out)->Release();
    return r;
}
#pragma code_seg()
