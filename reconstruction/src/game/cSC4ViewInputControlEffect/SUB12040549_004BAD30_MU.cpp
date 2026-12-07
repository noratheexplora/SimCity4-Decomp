//@@block 004BAD30
struct Vec4B_004BAD30 { float x, y, z; };
struct View4B_004BAD30 { virtual void s0_004BAD30(); virtual void s1(); virtual void s2(); virtual void s3_004BAD30(); virtual void s4_004BAD30(); virtual void s5_004BAD30(); virtual void s6_004BAD30(); virtual void s7_004BAD30();
    virtual void s8_004BAD30(); virtual void s9_004BAD30(); virtual void s10_004BAD30(); virtual void s11_004BAD30(); virtual void s12_004BAD30(); virtual void s13_004BAD30(); virtual void s14_004BAD30(); virtual void s15_004BAD30();
    virtual void s16_004BAD30(); virtual void s17_004BAD30(); virtual void s18_004BAD30(); virtual void s19_004BAD30(); virtual void s20_004BAD30(); virtual void s21_004BAD30(); virtual void s22_004BAD30(); virtual void s23_004BAD30();
    virtual void s24_004BAD30(); virtual void s25_004BAD30(); virtual void s26_004BAD30(); virtual void s27_004BAD30(); virtual void s28_004BAD30(); virtual void s29_004BAD30(); virtual void s30_004BAD30(); virtual void s31_004BAD30();
    virtual void s32_004BAD30(); virtual void s33_004BAD30(); virtual void s34_004BAD30(); virtual void s35_004BAD30(); virtual bool Pick(int x, int z, Vec4B_004BAD30 *out, bool flag); };
struct Snd4B_004BAD30 { virtual void s0_004BAD30(); virtual void s1(); virtual void s2(); virtual void s3_004BAD30(); virtual void s4_004BAD30(); virtual void s5_004BAD30(); virtual void s6_004BAD30(); virtual void s7_004BAD30();
    virtual void s8_004BAD30(); virtual void s9_004BAD30(); virtual void s10_004BAD30(); virtual void Update(int kind, Vec4B_004BAD30 *pos, int on); };
#pragma code_seg(".text$004BAD30")
struct V3B_004BAD30 { float x, y, z; V3B_004BAD30& operator=(const Vec4B_004BAD30& o){ x=o.x; y=o.y; z=o.z; return *this; } };
struct Ev4B_004BAD30 {
    unsigned char count; unsigned char flags; char pad[0x28 - 2]; V3B_004BAD30 pos;
    void Set(const Vec4B_004BAD30 &p) { pos = p; flags |= 1; count++; }
};
struct Eff4B_004BAD30 { virtual void s0_004BAD30(); virtual void s1(); virtual void s2(); virtual void Start(int a); virtual void Stop(int a); virtual bool IsRunning();
    virtual void s6_004BAD30(); virtual void s7_004BAD30(); virtual void OnEvent(Ev4B_004BAD30 *ev); };
struct Ctl4B_004BAD30 {
    char pad[0x1c];
    View4B_004BAD30 *view;
    char pad20[0x28 - 0x20];
    bool f28; bool f29; bool f2a; char pad2b;
    Vec4B_004BAD30 pos;
    Ev4B_004BAD30 ev;
    char pad6c[0x8f - 0x6c];
    bool f8f;
    Snd4B_004BAD30 *s90; Snd4B_004BAD30 *s94; int f98; Eff4B_004BAD30 *e9c; Eff4B_004BAD30 *ea0;
    bool OnMouseMove(int x, int z, unsigned int keys);
};
bool Ctl4B_004BAD30::OnMouseMove(int x, int z, unsigned int keys)
{
    if (view->Pick(x, z, &pos, f8f))
    {
        ev.Set(pos);
        if (f28 && !f2a)
        {
            if (s94) s94->Update(10, &pos, 1);
            if (s90) s90->Update(10, &pos, 1);
        }
        if (e9c) e9c->OnEvent(&ev);
        if (ea0)
        {
            if (!f29 && !ea0->IsRunning()) ea0->Start(0);
            ea0->OnEvent(&ev);
        }
    }
    else
    {
        if (ea0) { ea0 = ea0; ea0->Stop(0); }
    }
    return true;
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
