//@@block 00464930
struct SG280_00464930 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool R18(void *p); virtual bool R1c(void *p); virtual bool R20(void *p); virtual bool R24(void *p);
    virtual bool R28(void *p); virtual bool R2c(void *p); virtual bool R30(void *p); virtual bool R34(void *p); };
bool FUN_005d9fa0(SG280_00464930 *s, bool *b);
void FUN_0090cf63(void *);
float *__cdecl copy_00407a50(float *first, float *last, float *result);
struct AG280_00464930 { AG280_00464930() {} };
struct VG280_00464930 {
    float *s, *f, *e;
    VG280_00464930(const AG280_00464930 &a = AG280_00464930());   // 0x0045BB10
    ~VG280_00464930() { if (s) FUN_0090cf63(s); }
    void fill_insert(float *pos, unsigned n, const float &x);   // 0x004641B0
    unsigned size() const { return f - s; }
    float &operator[](unsigned i) { return s[i]; }
    void resize(unsigned n, const float &x)
    {
        if (n < size())
            f = copy_00407a50(f, f, s + n);
        else
            fill_insert(f, n - size(), x);
    }
    void resize(unsigned n) { resize(n, float()); }
};
struct RG280_00464930 {
    VG280_00464930 *s, *f, *e;
    void resize(unsigned n, const VG280_00464930 &x);   // 0x00464340
    void resize(unsigned n) { resize(n, VG280_00464930()); }
    VG280_00464930 &operator[](unsigned i) { return s[i]; }
};
struct G280_00464930 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; float g0, g1, g2, g3;
    RG280_00464930 rows;
    bool Read(SG280_00464930 *s);
};
#pragma code_seg(".text$00464930")
bool G280_00464930::Read(SG280_00464930 *s)
{
    short ver;
    s->R1c(&ver);
    if (ver != 1)
        return false;
    FUN_005d9fa0(s, &b);
    s->R24(&f0);
    s->R24(&f1);
    s->R20(&c);
    s->R20(&d);
    s->R20(&n);
    s->R20(&m);
    s->R30(&g0);
    s->R30(&g1);
    s->R30(&g2);
    s->R30(&g3);
    rows.resize(n);
    for (int i = 0; i < n; i++)
    {
        VG280_00464930 &r = rows[i];
        r.resize(m);
        for (int j = 0; j < m; j++)
            s->R30(&r[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: best and bug-fix drafts call the erase copy 00407a50 as (s+n, f, f); the asm pushes s+n first (464A54-464A5A), i.e. copy(f, f, s+n) = erase(begin()+n, end())
// improves: 00464930
