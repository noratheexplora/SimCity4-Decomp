struct IStream_00464930_00464930 { virtual void v0_00464930_00464930(); virtual void v1_00464930_00464930(); virtual void v2_00464930_00464930(); virtual void v3(); virtual void v4(); virtual void v5_00464930_00464930(); virtual bool R18_00464930_00464930(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_00464930_00464930(void*p); virtual bool R2c_00464930_00464930(void*p); virtual bool ReadS32(int*p); virtual bool R34_00464930_00464930(void*p); };
bool ReadBool_00464930_00464930(IStream_00464930_00464930*s, bool*b);
void FreeMem_00464930_00464930(void*);
unsigned* CopyU_00464930_00464930(unsigned*, unsigned*, unsigned*);
struct Tag_00464930_00464930 { Tag_00464930_00464930() {} };
struct UVec_00464930_00464930 {
    unsigned *s, *f, *e;
    UVec_00464930_00464930(const Tag_00464930_00464930&);
    ~UVec_00464930_00464930() { if (s) FreeMem_00464930_00464930(s); }
    void fill_insert_00464930_00464930(unsigned *pos, unsigned n, const unsigned &x);
    void erase(unsigned *a, unsigned *b) { unsigned *i = CopyU_00464930_00464930(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const unsigned &x = 0) { if (n < size()) erase(s + n, f); else fill_insert_00464930_00464930(f, n - size(), x); }
};
struct Rows_00464930_00464930 { UVec_00464930_00464930 *s, *f, *e; void resize(unsigned n, const UVec_00464930_00464930 &x); };
struct Grid_00464930_00464930 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_00464930_00464930 rows;
    bool Read(IStream_00464930_00464930 *s);
};
#pragma code_seg(".text$00464930")
bool Grid_00464930_00464930::Read(IStream_00464930_00464930 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_00464930_00464930(s, &b);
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
        UVec_00464930_00464930 x((Tag_00464930_00464930()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->ReadS32((int*)&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: c1-a; model opus
