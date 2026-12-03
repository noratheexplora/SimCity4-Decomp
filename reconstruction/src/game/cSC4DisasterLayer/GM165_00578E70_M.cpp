struct G165_O_00578E70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release(); virtual void v4(); virtual int Key(); };
struct G165_Svc_00578E70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Get(unsigned a, unsigned b, G165_O_00578E70 **o); };
G165_Svc_00578E70 *G165_GetSvc_00578E70();
struct G165_Map_00578E70 { G165_O_00578E70 **Idx(int *k); };
struct G165_Base_00578E70 { void Sub(); };
extern unsigned DAT_00a9e3f4[];
struct G165_T_00578E70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual G165_O_00578E70 *Lookup(unsigned id);
    char pad[0x38 - 4];
    int f38;
    char f3c;
    char pad2[0xb0 - 0x3d];
    G165_Map_00578E70 map;
    bool Init();
};
#pragma code_seg(".text$00578E70")
bool G165_T_00578E70::Init()
{
    if (!f3c) {
        f3c = 1;
        f38 = 0;
        unsigned *p = &DAT_00a9e3f4[1];
        do {
            G165_O_00578E70 *o = Lookup(p[-1]);
            if (!o) {
                G165_GetSvc_00578E70()->Get(*p, 0x21e9cbf, &o);
                if (o) {
                    int k = o->Key();
                    *map.Idx(&k) = o;
                }
            }
            if (o) o->Release();
            p += 2;
        } while ((int)p < (int)&DAT_00a9e3f4[15]);
        ((G165_Base_00578E70 *)((char *)this - 8))->Sub();
    }
    return true;
}
#pragma code_seg()
