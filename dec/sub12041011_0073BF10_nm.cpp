//@@block 0073BF10
//@@block 0073BF10
struct Pt73B { int x, y; };
struct Bmp73B { int a, b, c; unsigned w, h; int d, e; };
struct Info73B { int h0; Pt73B p; int a, b; float c1, c2, c3; float z1, z2; float aspect; int id; };
struct Tex73B { void FUN_004664a0(); void FUN_008090e0(); };
struct Ref73B { virtual void v0(); virtual void v1(); virtual void Release(); };
#pragma code_seg(".text$0073BF10")
struct TexRef73B {
    Tex73B* p;
    __forceinline TexRef73B& operator=(Tex73B* t)
    {
        if (t != p)
        {
            Tex73B* old = p;
            t->FUN_004664a0();
            p = t;
            if (old)
                old->FUN_008090e0();
        }
        return *this;
    }
    __forceinline ~TexRef73B() { if (p) p->FUN_008090e0(); }
};
struct RRef73B {
    Ref73B* p;
    __forceinline void Clear() { Ref73B* r = p; if (r) { p = 0; r->Release(); } }
    __forceinline ~RRef73B() { if (p) p->Release(); }
};
struct Ov73B
{
    int m0; unsigned flags; char pad[0xa4]; TexRef73B tex; RRef73B ref;
    Ov73B();
};
struct Vec73B { char* begin; int FUN_0073aec0(Ov73B* o); };
struct Hnd73B { unsigned FUN_00739ec0(Info73B* i); };
struct Tm73B {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Info(Tex73B* t, Bmp73B* b);
};
struct Mgr73B
{
    char p0[0x15]; char b15; char p16[0x90 - 0x16];
    Tm73B* m90; char p94[4];
    Vec73B vec; char p9c[0xac - 0x9c];
    Hnd73B hnd;
    void FUN_0073a1b0(Info73B* i, int a);
    void FUN_00738230(int id, void* p);
    void FUN_00737d40(int id);
    long FUN_0073bf10(Tex73B* t, Pt73B* pt, int a, int b);
};
long Mgr73B::FUN_0073bf10(Tex73B* t, Pt73B* pt, int a, int b)
{
    if (!t)
    {
        return (unsigned)-1;
    }
    Info73B info;
    info.p = *pt;
    info.a = a;
    info.b = b;
    info.c1 = 1.0f;
    info.c2 = 1.0f;
    info.c3 = 1.0f;
    info.z1 = 0;
    info.z2 = 0;
    Bmp73B bm;
    m90->Info(t, &bm);
    info.aspect = (float)bm.h / (float)bm.w;
    Ov73B o;
    o.tex = t;
    o.ref.Clear();
    o.flags |= 0x90;
    info.id = vec.FUN_0073aec0(&o);
    FUN_0073a1b0(&info, 0);
    long id = info.id;
    if (id != -1 && !b15)
    {
        FUN_00738230(id, vec.begin + id * 0xb4 + 0xc);
        FUN_00737d40(id);
    }
    return hnd.FUN_00739ec0(&info) | 0x80000000;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
// fixes-bug: best draft clears only a local copy of o.ref (orig stores 0 to the member at 0x73BFFB), reads info.id before FUN_0073a1b0 (orig reads after), and uses volatile
// improves: 0073BF10
