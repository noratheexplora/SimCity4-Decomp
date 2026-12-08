//@@block 007DCB30
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct KFColor { float r, g, b, a; };
union KFU { int f; int i; };
__forceinline unsigned char KFByte(float v) { KFU u; u.f = v + 49152.0f; int i = u.i - 0x47400000; return (unsigned char)(i - ((unsigned)i >> 8)); }
__forceinline unsigned KFPack(float r, float g, float b, float a)
{
    unsigned packed;
    ((unsigned char *)&packed)[2] = KFByte(r);
    ((unsigned char *)&packed)[1] = KFByte(g);
    ((unsigned char *)&packed)[0] = KFByte(b);
    ((unsigned char *)&packed)[3] = KFByte(a);
    return packed;
}
struct KFIt { unsigned *p; KFIt(unsigned *q) : p(q) {} KFIt(const KFIt &o) : p(o.p) {} };
__forceinline bool operator!=(const KFIt &a, const KFIt &b) { return a.p != b.p; }
__forceinline unsigned *KFCopy(KFIt f, KFIt l, KFIt d) { unsigned n = (char *)l.p - (char *)f.p; return (unsigned *)((char *)memmove(d.p, f.p, n) + n); }
struct KFView {
    char pad[0x2c]; W_prmw<unsigned> color; unsigned *vb; unsigned *ve;
    __forceinline KFIt begin() { return KFIt(vb); }
    __forceinline KFIt end() { return KFIt(ve); }
    __forceinline void erase(KFIt f, KFIt l) { unsigned *ne; unsigned c = (char *)ve - (char *)l.p; if (c == 0) ne = f.p; else ne = KFCopy(l, end(), f); ve = ne; }
    void SetColor(const KFColor *src);
};
#pragma code_seg(".text$007DCB30")
void KFView::SetColor(const KFColor *src)
{
    float a_6 = src->b;
    color = KFPack(src->r, src->g, a_6, src->a);
    erase(begin(), end());
}
#pragma code_seg()
