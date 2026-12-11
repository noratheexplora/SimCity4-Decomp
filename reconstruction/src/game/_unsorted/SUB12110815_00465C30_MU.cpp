struct IStream_00465C30_00465C30 { virtual void v0_00465C30_00465C30(); virtual void v1_00465C30_00465C30(); virtual void v2_00465C30_00465C30(); virtual void v3(); virtual void v4(); virtual void v5_00465C30_00465C30(); virtual bool R18_00465C30_00465C30(void*p); virtual bool ReadU16(unsigned short*p); virtual bool ReadU32(void*p); virtual bool ReadF32(float*p); virtual bool R28_00465C30_00465C30(void*p); virtual bool R2c_00465C30_00465C30(void*p); virtual bool ReadS32(int*p); virtual bool R34_00465C30_00465C30(void*p); };
bool ReadBool_00465C30_00465C30(IStream_00465C30_00465C30*s, bool*b);
void FreeMem_00465C30_00465C30(void*);
unsigned short* CopyU_00465C30_00465C30(unsigned short*, unsigned short*, unsigned short*);
struct Tag_00465C30_00465C30 { Tag_00465C30_00465C30() {} };
struct UVec_00465C30_00465C30 {
    unsigned short *s, *f, *e;
    UVec_00465C30_00465C30(const Tag_00465C30_00465C30&);
    ~UVec_00465C30_00465C30() { if (s) FreeMem_00465C30_00465C30(s); }
    void fill_insert_00465C30_00465C30(unsigned short *pos, unsigned n, const unsigned short &x);
    void erase(unsigned short *a, unsigned short *b) { unsigned short *i = CopyU_00465C30_00465C30(b, f, a); f = i; }
    unsigned size() const { return f - s; }
    void resize(unsigned n, const unsigned short &x = 0) { if (n < size()) erase(s + n, f); else fill_insert_00465C30_00465C30(f, n - size(), x); }
};
struct Rows_00465C30_00465C30 { UVec_00465C30_00465C30 *s, *f, *e; void resize(unsigned n, const UVec_00465C30_00465C30 &x); };
struct Grid_00465C30_00465C30 {
    int vp; bool b; char pad[7];
    float f0, f1; int c, d, n, m; int g0, g1, g2, g3;
    Rows_00465C30_00465C30 rows;
    bool Read(IStream_00465C30_00465C30 *s);
};
#pragma code_seg(".text$00465C30")
bool Grid_00465C30_00465C30::Read(IStream_00465C30_00465C30 *s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver != 1)
        return false;
    ReadBool_00465C30_00465C30(s, &b);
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
        UVec_00465C30_00465C30 x((Tag_00465C30_00465C30()));
        rows.resize(cnt, x);
    }
    for (int i = 0; i < n; i++) {
        rows.s[i].resize(m);
        for (int j = 0; j < m; j++)
            s->ReadU16(&rows.s[i].s[j]);
    }
    return true;
}
#pragma code_seg()
// submitted: c4-a; model opus
