//@@block 00512860
#include <hash_map>
#include <vector>
struct D_2860_00512860 { float x, y; };
struct Curve_2860_00512860 {
    std::vector<D_2860_00512860> v;
    int f;
    Curve_2860_00512860();
    Curve_2860_00512860(const Curve_2860_00512860 &o);
    bool Set(void *p);
};
typedef std::hash_map<unsigned long, Curve_2860_00512860> M_2860_00512860;
extern M_2860_00512860 g_2860_00512860;
struct Src_2860_00512860 {
    virtual void d0_00512860(); virtual void d1_00512860(); virtual void d2_00512860(); virtual void d3_00512860(); virtual void d4_00512860();
    virtual void d5_00512860(); virtual void d6_00512860(); virtual void d7_00512860(); virtual void d8_00512860();
    virtual void *Get(unsigned long id);
};
#pragma code_seg(".text$00512860")
void __cdecl F_00512860_00512860(Src_2860_00512860 *src, unsigned long id, unsigned long key)
{
    M_2860_00512860::iterator it;
    void *x;
    {
        it = g_2860_00512860.find(key);
        if (it == g_2860_00512860.end())
        {
            std::pair<M_2860_00512860::iterator, bool> r = g_2860_00512860.insert(M_2860_00512860::value_type(key, Curve_2860_00512860()));
            if (r.second)
            {
                it = r.first;
            }
        }
        if (it != g_2860_00512860.end())
        {
            x = src->Get(id);
            if (x)
            {
                it->second.Set(x);
            }
        }
    }
}
#pragma code_seg()
