struct G120_Obj_0048F490 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Do(int x); };
struct G120_Occ_0048F490 { virtual bool QI(unsigned iid, G120_Obj_0048F490 **out); };
extern char DAT_097f6d98[];
struct G120_0048F490 {
    bool M(G120_Occ_0048F490 *o, int b, int c, unsigned d);
};
#pragma code_seg(".text$0048F490")
bool G120_0048F490::M(G120_Occ_0048F490 *o, int b, int c, unsigned d)
{
    G120_Obj_0048F490 *p = 0;
    if (o->QI(0x97f6d98, &p))
        p->Do(0);
    if (p) p->Release();
    return true;
}
#pragma code_seg()
