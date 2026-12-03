struct G130G_006BD750 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual float Lim(); };
extern const float DAT_00a81228;
extern float DAT_00a80aa0;
struct G130S_006BD750 {
    char pad0[0x1c];
    G130G_006BD750 *g;
    char pad1[0x60 - 0x20];
    float f60, f64, f68;
    int i6c;
    char pad2[0x78 - 0x70];
    float f78;
    char pad3[0x98 - 0x7c];
    float f98, f9c, fa0;
    void Setup_006BD750();
};
#pragma code_seg(".text$006BD750")
void G130S_006BD750::Setup_006BD750()
{
    f60 = (fa0 < f78) ? fa0 : f78;
    f64 = f60 - f98;
    if (f64 < DAT_00a81228)
    {
        f64 = 1.0f;
    }
    f68 = f9c - f60;
    if (f68 < DAT_00a81228)
    {
        f68 = 1.0f;
    }
    i6c = 100;
    if (f68 > DAT_00a80aa0)
    {
        float d = f68 - DAT_00a80aa0;
        i6c = (int)((d / (g->Lim() - DAT_00a80aa0)) * DAT_00a80aa0 + i6c);
        if (i6c > 150)
        {
            i6c = 150;
        }
    }
}
#pragma code_seg()
