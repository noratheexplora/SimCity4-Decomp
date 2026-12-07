//@@block 00778630
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) ZIS7786_00778630 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS7786_00778630 : public ZIS7786_00778630, public std::string {
public:
    ZRS7786_00778630(const char *s, size_type n) : std::string(s, s + n), refCount(0) {}
    ZRS7786_00778630(const ZRS7786_00778630 &s) : std::string(s, 0, npos), refCount(0) {}
    virtual ~ZRS7786_00778630() {}
    void Sprintf(const char *fmt, ...);   // 0x90f574
    unsigned refCount;
};
struct App7786_00778630 { V16 V16 V1 V1 virtual void f88(); };
struct IStr7786_00778630 { V4 V1 V1 virtual char *Data(); virtual int Len(); };
struct W7786_00778630 {
    virtual bool QI(unsigned, void **); virtual void AddRef(); virtual void Release();
    V16 V4 V4 V4 V1 V1
    virtual void f84(int); V1 virtual W7786_00778630 *f8c(int);
    V4 V4 V1 V1 V1 virtual int fbc();
    V16 V4 V4 V1 virtual IStr7786_00778630 *f124(); virtual void f128(ZRS7786_00778630 *); virtual void f12c(int, int); virtual void f130(int);
    V4 V4 V1 virtual void f158(void *);
};
template<class T> struct AR7786_00778630 {
    T* p;
    AR7786_00778630() : p(0) {}
    AR7786_00778630(const AR7786_00778630 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AR7786_00778630() { if (p) p->Release(); }
    void** AsPPVoid() { return (void**)&p; }
    operator T*() const { return p; }
};
inline AR7786_00778630<W7786_00778630> GetW7786_00778630(W7786_00778630 *d)
{
    AR7786_00778630<W7786_00778630> r;
    d->QI(0x231a1c57, r.AsPPVoid());
    return r;
}
extern App7786_00778630 *DAT_00b43c94_00778630;
struct S778_00778630 {
    char pad[0xc]; W7786_00778630 *c;
    bool FUN_00777e50_00778630(ZRS7786_00778630 *);
    void FUN_00778390_00778630();
    void F();
};
#pragma code_seg(".text$00778630")
void S778_00778630::F()
{
    W7786_00778630 *d = c->f8c(0x2000);
    W7786_00778630 *w = GetW7786_00778630(d);
    DAT_00b43c94_00778630->f88();
    IStr7786_00778630 *is = d->f124();
    ZRS7786_00778630 a(is->Data(), is->Len());
    ZRS7786_00778630 b(a);
    int n = 0;
    while (FUN_00777e50_00778630(&b))
    {
        n++;
        b.Sprintf("%s %d", a.c_str(), n);
    }
    d->f128(&b);
    w->f84(0x80);
    d->f158(c);
    w->f130(0x800);
    w->f12c(0, w->fbc());
    c->f8c(0x1000)->f158(c);
    c->f8c(0x1001)->f158(c);
    FUN_00778390_00778630();
}
#pragma code_seg()
// submitted: wave26-a; model claude-opus-5-5
