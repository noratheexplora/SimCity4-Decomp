struct IStream_00463EA0_00463EA0 { virtual void v0_00463EA0_00463EA0(); virtual void v1_00463EA0_00463EA0(); virtual void v2_00463EA0_00463EA0(); virtual void v3(); virtual void v4(); virtual void v5_00463EA0_00463EA0(); virtual bool R18_00463EA0_00463EA0(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_00463EA0(__int64*p); virtual bool R2c_00463EA0_00463EA0(void*p); virtual bool ReadS32(int*p); virtual bool R34_00463EA0_00463EA0(void*p); };
bool ReadBool_00463EA0_00463EA0(IStream_00463EA0_00463EA0*s, bool*b);
void FreeMem_00463EA0_00463EA0(void*);
__int64* CopyU_00463EA0_00463EA0(__int64*, __int64*, __int64*);
struct Tag_00463EA0_00463EA0 { Tag_00463EA0_00463EA0() {} };
struct UVec_00463EA0_00463EA0 {
    __int64 *s, *f, *e;
    UVec_00463EA0_00463EA0(const Tag_00463EA0_00463EA0&);
    ~UVec_00463EA0_00463EA0() { if (s) FreeMem_00463EA0_00463EA0(s); }
    void fill_insert_00463EA0_00463EA0(__int64 *pos, unsigned n, const __int64 &x);
    void erase(__int64 *a, __int64 *b) { __int64 *i = CopyU_00463EA0_00463EA0(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const __int64 &x = 0) { if (n < size()) erase(s + n, f); else fill_insert_00463EA0_00463EA0(f, n - size(), x); }
};
struct Rows_00463EA0_00463EA0 { UVec_00463EA0_00463EA0 *s, *f, *e; void resize(unsigned n, const UVec_00463EA0_00463EA0 &x); };
struct Grid_00463EA0_00463EA0 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_00463EA0_00463EA0 rows;
    bool Read(IStream_00463EA0_00463EA0 *s);
};
#pragma code_seg(".text$00463EA0")
bool Grid_00463EA0_00463EA0::Read(IStream_00463EA0_00463EA0 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_00463EA0_00463EA0(s, &b);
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
        UVec_00463EA0_00463EA0 x((Tag_00463EA0_00463EA0()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->R28_00463EA0(&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: c4-a; model opus
