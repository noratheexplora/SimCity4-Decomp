//@@block 007D1D10
#include <hash_map>
struct G1519O_007D1D10_007D1D10_007D1D10_007D1D10 {
    virtual void v00_007D1D10_007D1D10_007D1D10(); virtual void v04_007D1D10_007D1D10_007D1D10(); virtual void v08_007D1D10_007D1D10_007D1D10(); virtual void v0c_007D1D10_007D1D10_007D1D10();
    virtual void v10(int); virtual bool v14();
};
typedef std::hash_map<unsigned long, G1519O_007D1D10_007D1D10_007D1D10_007D1D10 *> G1519M_007D1D10_007D1D10_007D1D10_007D1D10;
struct G1519T_007D1D10_007D1D10_007D1D10_007D1D10 {
    G1519M_007D1D10_007D1D10_007D1D10_007D1D10 m;
    int f14;
    void ReleaseAll(int a);
};
#pragma code_seg(".text$007D1D10")
void G1519T_007D1D10_007D1D10_007D1D10_007D1D10::ReleaseAll(int a)
{
    f14 = a;
    for (G1519M_007D1D10_007D1D10_007D1D10_007D1D10::iterator it = m.begin(); it != m.end(); ++it)
    {
        if ((*it).second && (*it).second->v14())
            (*it).second->v10(0);
    }
    m.clear();
}
#pragma code_seg()





