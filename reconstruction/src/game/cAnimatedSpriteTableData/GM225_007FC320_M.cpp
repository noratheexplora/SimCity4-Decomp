extern const float DAT_00a8c950;
struct G225Info_007FC320 { unsigned w, h, d; float f0c, f10, f14, f18; };
struct G225O_007FC320 {
    virtual void V0();
    virtual void AddRef();
    virtual void Release();
    virtual G225Info_007FC320* Info();
};
struct G225_007FC320 {
    G225O_007FC320* p;
    G225Info_007FC320* f4;
    float f8, fc, f10, f14, f18;
    unsigned f1c;
    int f20, f24, f28;
    void Init(G225O_007FC320* o);
};
#pragma code_seg(".text$007FC320")
void G225_007FC320::Init(G225O_007FC320* o)
{
    if (p) { p->Release(); p = 0; f4 = 0; }
    if (o) {
        o->AddRef();
        if (p) p->Release();
        p = o;
        f4 = (G225Info_007FC320*)((char*)o->Info() + 0x20);
        f1c = p->Info()->w;
        f8 = 6.2831855f / (float)f1c;
        f10 = 6.2831855f / (float)p->Info()->h;
        f18 = 6.2831855f / (float)p->Info()->d;
        fc = p->Info()->f0c;
        f20 = (int)((p->Info()->f10 - fc) / f10 + DAT_00a8c950) + 1;
        f14 = p->Info()->f14;
        int t = (int)((p->Info()->f18 - f14) / f18 + DAT_00a8c950) + 1;
        f24 = t;
        f28 = f20 * t;
    }
}
#pragma code_seg()
