#include <string>
//@@block 0042BDB0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct __declspec(novtable) ZIS859_0042BDB0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS859_0042BDB0 : public ZIS859_0042BDB0, public std::string {
public:
    ZRS859_0042BDB0(const std::string* src) : std::string(*src, 0, std::string::npos), refCount(0) {}
    virtual ~ZRS859_0042BDB0() {}
    unsigned refCount;
};
struct IUnk859_0042BDB0 { virtual void v0_0042BDB0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void vf4(unsigned, IUnk859_0042BDB0**); };
struct AR859_0042BDB0 {
  IUnk859_0042BDB0* p;
  __forceinline AR859_0042BDB0() { p = 0; }
  IUnk859_0042BDB0* operator->() const { return p; }
  __forceinline ~AR859_0042BDB0() { if (p) p->Release(); }
  __forceinline IUnk859_0042BDB0** AsPPObj() { if (p) { IUnk859_0042BDB0* t = p; p = 0; t->Release(); } return &p; }
};
struct Fac859_0042BDB0 { V1 V1 virtual void Release(); V1 virtual void vf4(ZRS859_0042BDB0*, IUnk859_0042BDB0**, int); };
struct Key859_0042BDB0 { unsigned t, g, i; __forceinline Key859_0042BDB0(unsigned a, unsigned b, unsigned c) { t = a; g = b; i = c; } };
struct RM859_0042BDB0 { V1 V1 V1 virtual bool vf3(const Key859_0042BDB0&, unsigned, IUnk859_0042BDB0**, int, int); };
struct Com42_859_0042BDB0 { V1 V1 V1 virtual bool vf3(unsigned, unsigned, Fac859_0042BDB0**); };
extern RM859_0042BDB0* g859_b43ca8_0042BDB0;
extern "C" Com42_859_0042BDB0* __cdecl GZCOM859_0042BDB0();
struct MySim859_0042BDB0 { V16 V4 V1 V1 virtual int vf22_0042BDB0(); virtual ZRS859_0042BDB0* vf23_0042BDB0(); bool GetBitmapBuffer(IUnk859_0042BDB0** out); };
#pragma code_seg(".text$0042BDB0")
bool MySim859_0042BDB0::GetBitmapBuffer(IUnk859_0042BDB0** out)
{
    AR859_0042BDB0 A;
    AR859_0042BDB0 B;
    if (vf22_0042BDB0())
    {
        RM859_0042BDB0* rm = g859_b43ca8_0042BDB0;
        IUnk859_0042BDB0** pp = A.AsPPObj();
        Key859_0042BDB0 key(0x856ddbac, 0x46a006b0, vf22_0042BDB0());
        if (!rm->vf3(key, 0x6f1568e, pp, 0, 0))

        {
            return false;
        }
        A->vf4(0x20732180, B.AsPPObj());
    }
    else
    {
        ZRS859_0042BDB0 name(vf23_0042BDB0());
        if (!name.empty())
        {
            Fac859_0042BDB0* r;
            GZCOM859_0042BDB0()->vf3(0xa2ffb5d3, 0x2ffbb60, &r);
            if (!r)
            {
                return false;
            }
            r->vf4(&name, B.AsPPObj(), 8);
            r->Release();
        }
    }
    if (B.p)
    {
        *out = B.p;
        B.p->AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()



// submitted: draft1-c; model claude-opus-5-5
// improves: 0042BDB0

// submitted: noratheexplora
