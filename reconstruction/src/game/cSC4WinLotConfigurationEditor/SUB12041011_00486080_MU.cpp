//@@block 00486080
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LRect_00486080 { int l, t, r, b; };
struct LWin_00486080 { V16 V16 V4 V4 V1 virtual int v41(); virtual int v42(); V4 V1 virtual LRect_00486080 *v48(); V4 V1 virtual void v54(LRect_00486080 *r); };
struct LHold_00486080 { V1 V1 virtual void v2(); virtual LWin_00486080 *v3(); };
struct LCfg_00486080 { char pad[0x20]; unsigned char w, h; };
struct LCE_00486080 {
    V16 V16 V4 virtual bool v36_00486080(unsigned a, unsigned b, LHold_00486080 **out); V16 V16 V16 V4 V1 V1 V1 virtual void v92_00486080();
    char pad04[0x128];
    unsigned char f12c;
    char pad12d[0x138 - 0x12d];
    LHold_00486080 *f138;
    char pad13c[0x190 - 0x13c];
    LCfg_00486080 *f190;
    char pad194[0x1ac - 0x194];
    float f1ac;
    long RemoveOutOfBounds_00484330_00486080();
    char SetTitle_0047f0b0_00486080();
    unsigned TriggerRedraw_0047e060_00486080();
    void SetLotSize_00486080(unsigned w, unsigned h, bool check);
};
#pragma code_seg(".text$00486080")
void LCE_00486080::SetLotSize_00486080(unsigned w, unsigned h, bool check)
{
    if (check && w == f190->w && h == f190->h)
        return;
    LCfg_00486080 *cfg = f190;
    bool shrink = w < cfg->w || h < cfg->h;
    bool changed = w != cfg->w || h != cfg->h;
    cfg->w = (unsigned char)w;
    f190->h = (unsigned char)h;
    if (shrink)
        RemoveOutOfBounds_00484330_00486080();
    int W = f138->v3()->v41() - 7;
    int H = f138->v3()->v42() - 7;
    float aspect = (float)W / (float)H;
    float tw = (float)(w << 4);
    float th = (float)(h << 4);
    float r = tw / th;
    if (aspect > 1.0f)
    {
        if (r > aspect)
            f1ac = tw / (float)W;
        else
            f1ac = th / (float)H;
    }
    else
    {
        if (r < aspect)
            f1ac = tw / (float)W;
        else
            f1ac = th / (float)H;
    }
    LHold_00486080 *o = 0;
    if (v36_00486080(0x6946da25, 0xc2afa76f, &o))
    {
        LRect_00486080 a = *f138->v3()->v48();
        LRect_00486080 b = *o->v3()->v48();
        float inv = 1.0f / f1ac;
        int d = a.l - b.l;
        b.r = (int)(tw * inv) + d + d + b.l + 7;
        b.b = (int)(th * inv) + d + d + b.t + 7;
        o->v3()->v54(&b);
        o->v2();
    }
    if (check && changed)
    {
        f12c = 1;
        SetTitle_0047f0b0_00486080();
    }
    TriggerRedraw_0047e060_00486080();
    v92_00486080();
}
// submitted: wave27-b; model claude-opus-5-5
