typedef unsigned int u32;
struct G195Sa_004E4EB0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G195I_004E4EB0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G195Hold_004E4EB0 { G195I_004E4EB0 *p; void F_00430310(); };
struct G195Ref_004E4EB0 {
    G195I_004E4EB0 *p;
    void Set(G195I_004E4EB0 *n) {
        if (n != p) {
            G195I_004E4EB0 *o = p;
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
G195Sa_004E4EB0 *__cdecl GetSrv_8793EC();
extern G195I_004E4EB0 *DAT_00b43ca8;
extern G195Ref_004E4EB0 DAT_00b21950;
extern G195Ref_004E4EB0 DAT_00b21954;
struct G195C_004E4EB0 { bool Init(); };
#pragma code_seg(".text$004E4EB0")
bool G195C_004E4EB0::Init()
{
    DAT_00b21950.Set(DAT_00b43ca8);
    if (DAT_00b21950.p) {
        G195Hold_004E4EB0 loc;
        loc.p = 0;
        G195Sa_004E4EB0 *s = GetSrv_8793EC();
        if (s) s->Create(0x23cecba0, 0x106077d2, &loc);
        if (!loc.p) {
            loc.F_00430310();
            return false;
        }
        DAT_00b21954.Set(loc.p);
        loc.F_00430310();
        return true;
    }
    return false;
}
#pragma code_seg()
