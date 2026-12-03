#include <list>
#include <algorithm>
struct G1749O_005184E0_005184E0 {
    virtual void a0_005184E0(); virtual void AddRef(); virtual void a2(); virtual void a3_005184E0(); virtual void a4_005184E0(); virtual void a5_005184E0(); virtual void a6_005184E0(); virtual void a7_005184E0();
    virtual void a8(); virtual void a9_005184E0(); virtual void a10_005184E0(); virtual void a11_005184E0(); virtual void a12_005184E0(); virtual void a13_005184E0(); virtual void a14_005184E0(); virtual void a15_005184E0(); virtual void a16_005184E0(); virtual void a17_005184E0();
    virtual void a18_005184E0(); virtual void a19_005184E0(); virtual void a20_005184E0(); virtual void a21_005184E0(); virtual void a22_005184E0(); virtual void a23_005184E0(); virtual void a24_005184E0(); virtual void a25_005184E0(); virtual void a26_005184E0(); virtual void a27_005184E0();
    virtual void a28_005184E0(); virtual void a29_005184E0(); virtual void a30_005184E0(); virtual void a31_005184E0(); virtual void a32_005184E0(); virtual void a33_005184E0(); virtual void a34_005184E0(); virtual void a35_005184E0(); virtual void a36_005184E0(); virtual void a37_005184E0();
    virtual void a38_005184E0(); virtual void a39_005184E0(); virtual void a40_005184E0(); virtual void a41_005184E0(); virtual void a42_005184E0(); virtual void a43_005184E0(); virtual void a44_005184E0(); virtual void a45_005184E0(); virtual void a46_005184E0(); virtual void a47_005184E0();
    virtual void a48_005184E0(); virtual void Notify(G1749O_005184E0_005184E0 *p);
};
struct G1749L_005184E0_005184E0 {
    std::list<G1749O_005184E0_005184E0 *> l;
    void Add(G1749O_005184E0_005184E0 *o);
};
#pragma code_seg(".text$005184E0")
void G1749L_005184E0_005184E0::Add(G1749O_005184E0_005184E0 *o)
{
    if (std::find(l.begin(), l.end(), o) == l.end())
    {
        G1749O_005184E0_005184E0 *prev = l.empty() ? 0 : l.back();
        l.push_back(o);
        o->AddRef();
        o->Notify(prev);
    }
}
#pragma code_seg()
