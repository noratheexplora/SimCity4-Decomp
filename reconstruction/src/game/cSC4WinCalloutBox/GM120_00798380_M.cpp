#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
struct G120_Ref_00798380 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G120_Srv_00798380 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual G120_Ref_00798380 *Get(unsigned a); };
G120_Srv_00798380 *__cdecl G120_GetSrv_00913C72();
struct G120_B1_00798380 {
    D8(a) D8(b) D8(c) D8(d) D8(e) D8(f) D8(g) D8(h) D8(pi) D8(pj) D8(pk)
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
    virtual void Upd();
};
struct G120_00798380 {
    virtual void v0();
    G120_B1_00798380 b1;
    char pad[0x12c - 4 - sizeof(G120_B1_00798380)];
    unsigned f12c;
    char pad2[0x138 - 0x130];
    G120_Ref_00798380 *f138;
    void M(unsigned a);
};
#pragma code_seg(".text$00798380")
void G120_00798380::M(unsigned a)
{
    G120_Ref_00798380 *n = G120_GetSrv_00913C72()->Get(a);
    G120_Ref_00798380 *o = f138;
    if (n != o) {
        if (n) n->AddRef();
        f138 = n;
        if (o) o->Release();
    }
    f12c |= 1;
    b1.Upd();
}
#pragma code_seg()
