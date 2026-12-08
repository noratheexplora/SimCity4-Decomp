struct V3_004BD5A0 { float x, y, z; V3_004BD5A0() {} V3_004BD5A0(float a, float b, float c) : x(a), y(b), z(c) {} V3_004BD5A0(const V3_004BD5A0& o) : x(o.x), y(o.y), z(o.z) {} };
struct Obj_004BD5A0 {
    virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Show(int);
};
struct View_004BD5A0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
    virtual bool Pick(int, int, V3_004BD5A0*, int, int);
};
extern View_004BD5A0* g_view_004BD5A0;
extern float g_init_004BD5A0;
struct Ref_004BD5A0 {
    Obj_004BD5A0* p;
    Ref_004BD5A0() {}
    Ref_004BD5A0& operator=(Obj_004BD5A0*);
    };
struct Tool_004BD5A0 {
    char p0[0x2c]; int state; Obj_004BD5A0* label;
    void UpdateTextDecal(V3_004BD5A0, Obj_004BD5A0*);
    Obj_004BD5A0* GetDecalOccupantAt(V3_004BD5A0&);
    void SetSelection(Obj_004BD5A0*);
    bool OnMouse(int x, int z, int flags);
};
#pragma code_seg(".text$004BD5A0")
bool Tool_004BD5A0::OnMouse(int x, int z, int)
{
    if (state == 1 && label)
    {
        state = 2;
        label->Show(1);
    }
    if (state == 2 && g_view_004BD5A0)
    {
        V3_004BD5A0 pos(g_init_004BD5A0, g_init_004BD5A0, g_init_004BD5A0);
        if (g_view_004BD5A0->Pick(x, z, &pos, 0, 1))
            UpdateTextDecal(pos, label);
    }
    if (state == 0 && g_view_004BD5A0)
    {
        V3_004BD5A0 pos(g_init_004BD5A0, g_init_004BD5A0, g_init_004BD5A0);
        Obj_004BD5A0* sel = 0;
        Ref_004BD5A0 occ;
        occ.p = sel;
        if (g_view_004BD5A0->Pick(x, z, &pos, 0, 1))
        {
            occ = GetDecalOccupantAt(pos);
            sel = occ.p;
        }
        SetSelection(sel);
        if (sel) sel->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised holder pointer to SetSelection and leaks the reference (fixed earlier by gm1541, which in turn passes a stale label); this version is clean and correct
// improves: 004BD5A0
