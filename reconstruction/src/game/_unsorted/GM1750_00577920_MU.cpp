#include <vector>
struct IUnk_577920_00577920 { virtual int QI_00577920(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct E_577920_00577920 { IUnk_577920_00577920 *p; int a; int b; int c; int d; };
struct C_577920_00577920 {
    char pad[0xc4];
    std::vector<E_577920_00577920> v;
    bool Get(int i, IUnk_577920_00577920 **out, int *a, int *b);
};
#pragma code_seg(".text$00577920")
bool C_577920_00577920::Get(int i, IUnk_577920_00577920 **out, int *a, int *b)
{
    if (i >= 0 && i < (int)v.size()) {
        E_577920_00577920 &e = v[i];
        IUnk_577920_00577920 *p = e.p;
        if (p) {
            *out = p;
            p->AddRef();
            if (a)
                *a = e.a;
            if (b)
                *b = e.b;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
