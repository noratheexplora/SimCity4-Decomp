#include <list>
#include <algorithm>
struct cIGZIStream_006DB620 {
    virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release();
    virtual bool Skip(unsigned);
    virtual bool GetSint8_006DB620(char&);
    virtual bool GetUint8(unsigned char&);
    virtual bool GetSint16_006DB620(short&);
    virtual bool GetUint16(unsigned short&);
    virtual bool GetSint32(long&);
    virtual bool GetUint32(unsigned long&);
    virtual bool GetSint64(__int64&);
};
struct IRef_006DB620 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct D689_006DB620 { long x[9]; float x24; bool x28; IRef_006DB620* x2c; };
struct Rect689_006DB620 {
    long x0, y0_006DB620, x1, y1;
    bool Valid() const { return x0 <= 0 && y0_006DB620 <= 0 && x1 >= 0 && y1 >= 0; }
    Rect689_006DB620() : x0(0x80000000), y0_006DB620(0x80000000), x1(0x7fffffff), y1(0x7fffffff) {}
};
struct RCB689_006DB620 { char b; long x4, x8; void Clear() { x4 = 0; x8 = 0; b = 0; } };
struct RC689_006DB620 : RCB689_006DB620 {
    long xc_006DB620;
    Rect689_006DB620 r;
    void* operator new(unsigned n);
    RC689_006DB620() : xc_006DB620(1)
    {
        x4 = 0;
        x8 = 0;
        b = 0;
        if (!r.Valid())
            b = 2;
    }
};
bool __cdecl ReadSerializable_006DB620(cIGZIStream_006DB620*, unsigned, void*, int);
void* __cdecl G20NewArray_006DB620(unsigned);
inline void* RC689_006DB620::operator new(unsigned n) { return G20NewArray_006DB620(n); }
bool __cdecl ReadRect_006DB620(cIGZIStream_006DB620*, RC689_006DB620*);
template <class T> __forceinline void Alloc689_006DB620(T*& p, unsigned n) { if (!p) p = (T*)G20NewArray_006DB620(n * sizeof(T)); }
struct Owner689_006DB620 { virtual void vfn_0x0(); int x4; void ReadEntry(cIGZIStream_006DB620*, D689_006DB620*); };
struct Serializable_006DB620 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual bool Read(cIGZIStream_006DB620* s) = 0; };
// the names of the members give their offset from the second base class
struct C689_006DB620 : Owner689_006DB620, Serializable_006DB620 {
    char _a[1]; bool x5; char _b[0x28 - 6]; long x28, x2c; char _c[0x80 - 0x30];
    unsigned char* x80; unsigned long x84, x88; long* x8c; long x90; long x94; unsigned long x98; long x9c;
    char _d[0xb4 - 0xa0];
    std::list<D689_006DB620> xb4; unsigned long xb8; char _e[0x108 - 0xbc];
    __int64 x108, x110, x118, x120, x128; char _p130[8]; D689_006DB620* x138; RC689_006DB620* x13c; __int64 x140; char _f[0x168 - 0x148];
    std::list<long> x168; unsigned long x16c, x170, x174; char _g[0x190 - 0x178]; unsigned long x190;
    virtual bool Read(cIGZIStream_006DB620* s);
};
#pragma code_seg(".text$006DB620")
bool C689_006DB620::Read(cIGZIStream_006DB620* s)
{
    unsigned short ver;
    D689_006DB620 d;
    D689_006DB620 sel;
    s->GetUint16(ver);
    if (ver != 4)
        return false;
    ReadSerializable_006DB620(s, 0xc9bd939a, &x28, 0);
    ReadSerializable_006DB620(s, 0xc9bd939a, &x2c, 0);
    s->GetUint32(x84);
    s->GetUint32(x88);
    {
        long h = x88, w = x84;
        long n;
        x90 = std::max(w, h);
        n = (x90 * x90) >> 5;
        if (!x8c) x8c = (long*)G20NewArray_006DB620(n * 4);
    }
    if (!x80)
        x80 = (unsigned char*)G20NewArray_006DB620(x84 * x88);
    for (unsigned long i = 0; i < x84 * x88; i++)
        s->GetUint8(x80[i]);
    s->GetSint32(x94);
    s->GetUint32(x98);
    s->GetSint64(x140);
    unsigned long count;
    s->GetUint32(count);
    s->GetUint32(x190);
    while (count--)
    {
        d.x24 = 0;
        d.x28 = false;
        ReadEntry(s, &d);
        xb4.push_back(d);
    }
    {
        sel.x24 = 0;
        sel.x2c = 0;
        ReadEntry(s, &sel);
        std::list<D689_006DB620>::iterator end = xb4.end();
        std::list<D689_006DB620>::iterator it = xb4.begin();
        IRef_006DB620* id = sel.x2c;
        x138 = 0;
        for (; it != end; ++it)
        {
            D689_006DB620& e = *it;
            if (e.x2c == id)
            {
                x138 = &e;
                break;
            }
        }
        if (id)
            id->Release();
    }
    x13c = new RC689_006DB620;
    ReadRect_006DB620(s, x13c);
    s->GetSint64(x128);
    s->GetUint32(x16c);
    s->GetUint32(x170);
    s->GetUint32(x174);
    for (unsigned long n = x16c; n != 0; n--)
    {
        long v;
        ReadSerializable_006DB620(s, 0x49c05b9f, &v, 0);
        x168.push_back(v);
    }
    ReadSerializable_006DB620(s, 0x223e2b67, &x9c, 0);
    x5 = true;
    xb8 = 0;
    s->GetSint64(x108);
    s->GetSint64(x110);
    s->GetSint64(x118);
    s->GetSint64(x120);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
