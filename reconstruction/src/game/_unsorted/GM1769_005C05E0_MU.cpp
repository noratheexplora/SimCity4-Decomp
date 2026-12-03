//@@block 005C05E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw_005C05E0 { T v; W_prmw_005C05E0() {} W_prmw_005C05E0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005C05E0 &operator=(T x) { v = x; return *this; } };
struct UPair_005C05E0 { unsigned short start, count; };
struct PairVec_005C05E0 { UPair_005C05E0 *b, *e, *c; unsigned Resize(unsigned, const UPair_005C05E0 &); bool empty() const { return b == e; } };
struct FloatVec_005C05E0 { float *b, *e, *c; unsigned Resize(unsigned, const float &); };
struct IHandler_005C05E0 { V4 V1 virtual bool Handle(unsigned, int, int); };
struct HElem_005C05E0 { char p[0x38]; IHandler_005C05E0 *h; char q[8]; };
struct L8_005C05E0 { int a, b; };
void __cdecl Fill5bff50_005C05E0(L8_005C05E0 *, int, int, float *);
struct C5c_005C05E0 {
    char p0[0x28]; struct FL_005C05E0 { unsigned lo : 4; unsigned b4 : 1; bool B4() const { return b4; } } flags; char p2c[0xe8];
    HElem_005C05E0 *hb, *he; char p11c[0x10];
    PairVec_005C05E0 pv; FloatVec_005C05E0 fv;
    bool F(unsigned, int, int);
};
template <class T> inline T *W_addr_005C05E0(T &r) { return &r; }
#pragma code_seg(".text$005C05E0")
bool C5c_005C05E0::F(unsigned idx, int key, int count)
{
    if (flags.B4())
    {
        return false;
    }
    if (count <= 0)
    {
        return false;
    }
    if (idx > 0x13)
    {
        return false;
    }
    if (pv.empty())
    {
        UPair_005C05E0 z;
        z.start = 0;
        z.count = 0;
        pv.Resize(0x13, z);
    }
    unsigned short n = pv.b[idx].count;
    if (n == 0)
    {
        FloatVec_005C05E0 &f = fv;
        pv.b[idx].start = (unsigned short)(f.e - f.b);
        pv.b[idx].count = (unsigned short)count;
        unsigned n = pv.b[idx].start + count;
        f.Resize(n, 0.0f);
    }
    else
    {
        if (count != n)
        {
            return false;
        }
    }
    L8_005C05E0 loc;
    Fill5bff50_005C05E0(&loc, key, count, &fv.b[pv.b[idx].start]);
    HElem_005C05E0 *e = hb;
    {
        bool r = false;
        for (; e != he; ++e)
            r = e->h->Handle(idx, key, count) || r;
        return r;
    }
}
#pragma code_seg()
