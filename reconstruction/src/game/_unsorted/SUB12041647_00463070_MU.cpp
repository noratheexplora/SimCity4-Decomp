struct IStream_00463070 { virtual void v0_00463070(); virtual void v1_00463070(); virtual void v2_00463070(); virtual void v3(); virtual void v4(); virtual void v5_00463070(); virtual bool R18_00463070(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_00463070(void*p); virtual bool R2c_00463070(void*p); virtual bool ReadS32(int*p); virtual bool R34_00463070(void*p); };
bool ReadBool_00463070(IStream_00463070*s, bool*b);
void FreeMem_00463070(void*);
unsigned* CopyU_00463070(unsigned*, unsigned*, unsigned*);
struct Tag_00463070 { Tag_00463070() {} };
struct UVec_00463070 {
    unsigned *s, *f, *e;
    UVec_00463070(const Tag_00463070&);
    ~UVec_00463070() { if (s) FreeMem_00463070(s); }
    void fill_insert_00463070(unsigned *pos, unsigned n, const unsigned &x);
    void erase(unsigned *a, unsigned *b) { unsigned *i = CopyU_00463070(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const unsigned &x = 0) { if (n < size()) erase(s + n, f); else fill_insert_00463070(f, n - size(), x); }
};
struct Rows_00463070 { UVec_00463070 *s, *f, *e; void resize(unsigned n, const UVec_00463070 &x); };
struct Grid_00463070 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_00463070 rows;
    bool Read(IStream_00463070 *s);
};
#pragma code_seg(".text$00463070")
bool Grid_00463070::Read(IStream_00463070 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_00463070(s, &b);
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
        UVec_00463070 x((Tag_00463070()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->ReadU32(&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
