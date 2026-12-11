struct IStream_00465480_00465480 { virtual void v0_00465480_00465480(); virtual void v1_00465480_00465480(); virtual void v2_00465480_00465480(); virtual void v3(); virtual void v4(); virtual void v5_00465480_00465480(); virtual bool R18_00465480_00465480(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_00465480_00465480(void*p); virtual bool R2c_00465480_00465480(void*p); virtual bool ReadS32(int*p); virtual bool R34_00465480(void*p); };
bool ReadBool_00465480_00465480(IStream_00465480_00465480*s, bool*b);
void FreeMem_00465480_00465480(void*);
double* CopyU_00465480_00465480(double*, double*, double*);
struct Tag_00465480_00465480 { Tag_00465480_00465480() {} };
struct UVec_00465480_00465480 {
    double *s, *f, *e;
    UVec_00465480_00465480(const Tag_00465480_00465480&);
    ~UVec_00465480_00465480() { if (s) FreeMem_00465480_00465480(s); }
    void fill_insert_00465480_00465480(double *pos, unsigned n, const double &x);
    void erase(double *a, double *b) { double *i = CopyU_00465480_00465480(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const double &x = 0.0) { if (n < size()) erase(s + n, f); else fill_insert_00465480_00465480(f, n - size(), x); }
};
struct Rows_00465480_00465480 { UVec_00465480_00465480 *s, *f, *e; void resize(unsigned n, const UVec_00465480_00465480 &x); };
struct Grid_00465480_00465480 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_00465480_00465480 rows;
    bool Read(IStream_00465480_00465480 *s);
};
#pragma code_seg(".text$00465480")
bool Grid_00465480_00465480::Read(IStream_00465480_00465480 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_00465480_00465480(s, &b);
    s->ReadF32(&f0);
    s->ReadF32(&f1);
    s->ReadU32(&c);
    s->ReadU32(&d);
    s->ReadU32(&n);
    s->ReadU32(&m);
    s->ReadS32(&g0);
    s->ReadS32(&g1);
    s->ReadS32(&g2);
    s->ReadS32(&g3);
    {
        unsigned cnt = n;
        UVec_00465480_00465480 x((Tag_00465480_00465480()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->R34_00465480(&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: c3-a; model opus
