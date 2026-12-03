struct G185_005D8870;
struct G185_Q5D8870_005D8870 { void Rm(G185_005D8870 *t); };
struct G185_005D8870 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Del(int f);
    char pad[0x30];
    unsigned n;
    G185_Q5D8870_005D8870 *p;
    unsigned Release();
};
#pragma code_seg(".text$005D8870")
unsigned G185_005D8870::Release()
{
    unsigned c = --n;
    if (c == 1) {
        if (p) {
            p->Rm(this);
            return 0;
        }
    } else if (c > 1) {
        return c;
    }
    Del(1);
    return 0;
}
#pragma code_seg()
