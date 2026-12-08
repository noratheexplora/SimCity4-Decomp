//@@block 007E6600
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct W_7E6 { V1 virtual void AddRef(); virtual void Release(); V4 V4 V1 V1 virtual bool OnChar(unsigned char c); };
struct S_7E6 { char pad[0x128]; std::vector<W_7E6*> a; std::vector<W_7E6*> b; bool OnChar(int c); };
#pragma code_seg(".text$007E6600")
bool S_7E6::OnChar(int c)
{
    int i;
    for (i = a.size() - 1; i >= 0 && (unsigned)i < a.size(); --i)
    {
        W_7E6* w = a[i];
        if (w)
            w->AddRef();
        if (w->OnChar(c))
        {
            if (w)
                w->Release();
            return true;
        }
        w->Release();
    }
    for (i = b.size() - 1; i >= 0 && (unsigned)i < a.size(); --i)
    {
        W_7E6* w = b[i];
        if (w)
            w->AddRef();
        w->OnChar(c);
        w->Release();
    }
    return true;
}
#pragma code_seg()
