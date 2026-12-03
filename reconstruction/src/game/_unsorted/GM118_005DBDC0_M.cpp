struct G118R_005DBDC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118S_005DBDC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual bool Get(unsigned id, G118R_005DBDC0 **out); };
extern G118S_005DBDC0 *DAT_00b43ca8;
int __cdecl F5dbc40_118(G118R_005DBDC0 *o, unsigned id, int a);
#pragma code_seg(".text$005DBDC0")
int __cdecl F005DBDC0_118(unsigned id, int a)
{
    G118R_005DBDC0 *o = 0;
    if (DAT_00b43ca8->Get(id, &o)) {
        int r = F5dbc40_118(o, id, a);
        if (o) o->Release();
        return r;
    }
    if (o) o->Release();
    return -1;
}
#pragma code_seg()
