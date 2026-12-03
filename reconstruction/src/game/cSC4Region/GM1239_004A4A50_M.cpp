//@@block 004A4A50
typedef unsigned int u32;
struct G151_Rel_004A4A50 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G151_Sa_004A4A50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G151_Sb_004A4A50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G151_Hold_004A4A50 { G151_Sb_004A4A50 *p; void F00411870(); };
G151_Sa_004A4A50 *__cdecl G151_GetSrv_008793EC();
extern G151_Sb_004A4A50 *DAT_00b207e0;
struct G151_Node_004A4A50 { G151_Node_004A4A50 *next, *prev; G151_Rel_004A4A50 *val; };
struct G151_It_004A4A50 { G151_Node_004A4A50 *p; };
struct G151_L_004A4A50 {
    G151_It_004A4A50 Erase(G151_Node_004A4A50 *n);
};
#pragma code_seg(".text$004A4A50")
G151_It_004A4A50 G151_L_004A4A50::Erase(G151_Node_004A4A50 *n)
{
    G151_Node_004A4A50 *p = n->prev;
    G151_Node_004A4A50 *nx = n->next;
    p->next = nx;
    nx->prev = p;
    G151_Rel_004A4A50 *rv = n->val;
    if (rv) rv->Release();
    G151_Sb_004A4A50 *sb = DAT_00b207e0;
    if (sb == 0) {
        G151_Hold_004A4A50 loc;
        loc.p = sb;
        G151_Sa_004A4A50 *s = G151_GetSrv_008793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e0 = loc.p;
        loc.F00411870();
        sb = DAT_00b207e0;
    }
    sb->Free(n);
    G151_It_004A4A50 r; r.p = nx; return r;
}
#pragma code_seg()




