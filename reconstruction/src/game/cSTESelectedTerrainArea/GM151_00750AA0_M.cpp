typedef unsigned int u32;
struct G151_Sa_00750AA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
G151_Sa_00750AA0 *__cdecl G151_GetSrv_008793EC();
struct G151_U_00750AA0 { virtual void s0(); virtual void AddRef(); };
struct G151_U2_00750AA0 { virtual void s0(); virtual void AddRef(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int V1c(); virtual int V20(); };
struct G151_Hold_00750AA0 { G151_U_00750AA0 *p; void F_004495C0(); };
struct G151_City_00750AA0 { char pad[0xc]; struct { char pad[0x43c]; char f43c; } *c; };
extern G151_City_00750AA0 *DAT_00b43cc4;
extern char DAT_00b4bd8d, DAT_00b4bd8c;
void __cdecl G151_Fn_00750600(char c);
struct G151_B_00750AA0 {
    char pad[0xb4]; G151_U2_00750AA0 *f_b4; int f_b8, f_bc, f_c0; G151_U_00750AA0 *f_c4;
    bool Init(G151_U2_00750AA0 *p);
};
#pragma code_seg(".text$00750AA0")
bool G151_B_00750AA0::Init(G151_U2_00750AA0 *p)
{
    char c = DAT_00b43cc4->c->f43c;
    if (c != DAT_00b4bd8d || !DAT_00b4bd8c)
        G151_Fn_00750600(c);
    f_b4 = p;
    if (p) p->AddRef();
    f_b8 = f_b4->V1c();
    f_bc = f_b4->V20();
    f_c0 = f_b8 + 1;
    G151_Hold_00750AA0 h;
    h.p = 0;
    G151_Sa_00750AA0 *sv = G151_GetSrv_008793EC();
    if (sv) sv->Create(0x1ac0e11a, 0xfac0e219, &h);
    f_c4 = h.p;
    h.p->AddRef();
    h.F_004495C0();
    return true;
}
#pragma code_seg()
