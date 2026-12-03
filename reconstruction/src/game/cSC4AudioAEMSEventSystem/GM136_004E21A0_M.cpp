struct G136I_004E21A0 { virtual void v0();  virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual bool V14(); };
bool __cdecl Sub_005F9670(int a, G136I_004E21A0** out, int z);
struct G136C_004E21A0 {
    bool Sub_004E2120(G136I_004E21A0*);
    bool F(int a);
};
#pragma code_seg(".text$004E21A0")
bool G136C_004E21A0::F(int a)
{
    G136I_004E21A0* p = 0;
    if (Sub_005F9670(a, &p, 0)) {
        if (Sub_004E2120(p)) {
            bool r = p->V14();
            if (p) p->Release();
            return r;
        }
        p->V14();
    }
    if (p) p->Release();
    return false;
}
#pragma code_seg()
