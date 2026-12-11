struct IStream_004638F0_004638F0 { virtual void v0_004638F0_004638F0(); virtual void v1_004638F0_004638F0(); virtual void v2_004638F0_004638F0(); virtual void v3(); virtual void v4(); virtual void v5_004638F0_004638F0(); virtual bool R18_004638F0_004638F0(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_004638F0_004638F0(void*p); virtual bool R2c_004638F0(unsigned __int64*p); virtual bool ReadS32(int*p); virtual bool R34_004638F0_004638F0(void*p); };
bool ReadBool_004638F0_004638F0(IStream_004638F0_004638F0*s, bool*b);
void FreeMem_004638F0_004638F0(void*);
unsigned __int64* CopyU_004638F0_004638F0(unsigned __int64*, unsigned __int64*, unsigned __int64*);
struct Tag_004638F0_004638F0 { Tag_004638F0_004638F0() {} };
struct UVec_004638F0_004638F0 {
    unsigned __int64 *s, *f, *e;
    UVec_004638F0_004638F0(const Tag_004638F0_004638F0&);
    ~UVec_004638F0_004638F0() { if (s) FreeMem_004638F0_004638F0(s); }
    void fill_insert_004638F0_004638F0(unsigned __int64 *pos, unsigned n, const unsigned __int64 &x);
    void erase(unsigned __int64 *a, unsigned __int64 *b) { unsigned __int64 *i = CopyU_004638F0_004638F0(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const unsigned __int64 &x = 0) { if (n < size()) erase(s + n, f); else fill_insert_004638F0_004638F0(f, n - size(), x); }
};
struct Rows_004638F0_004638F0 { UVec_004638F0_004638F0 *s, *f, *e; void resize(unsigned n, const UVec_004638F0_004638F0 &x); };
struct Grid_004638F0_004638F0 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_004638F0_004638F0 rows;
    bool Read(IStream_004638F0_004638F0 *s);
};
#pragma code_seg(".text$004638F0")
bool Grid_004638F0_004638F0::Read(IStream_004638F0_004638F0 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_004638F0_004638F0(s, &b);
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
        UVec_004638F0_004638F0 x((Tag_004638F0_004638F0()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->R2c_004638F0(&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: c4-a; model opus
