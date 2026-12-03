struct G189I_004E24E0 { virtual void p0(); virtual void p1(); virtual void Release(); virtual void p3(); virtual void p4(); virtual bool V5(); };
bool FUN_005f9670(const int *v, G189I_004E24E0 **out, int z);
struct G189S_004E24E0 {
    char pad[0x14]; int a, b, c;
    bool L_004E2490(G189I_004E24E0 *o);
    bool F(const int *v);
};
#pragma code_seg(".text$004E24E0")
bool G189S_004E24E0::F(const int *v)
{
    G189I_004E24E0 *o = 0;
    if (FUN_005f9670(v, &o, 0)) {
        if (L_004E2490(o)) {
            a = v[0];
            b = v[1];
            c = v[2];
            bool r = o->V5();
            if (o) o->Release();
            return r;
        }
        o->V5();
    }
    if (o) o->Release();
    return false;
}
#pragma code_seg()
