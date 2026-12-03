//@@block 007D1DB0
#include <hash_map>
struct G1519O_007D1DB0_007D1DB0 {
    virtual void v00_007D1DB0(); virtual void v04_007D1DB0(); virtual void v08_007D1DB0(); virtual void v0c_007D1DB0();
    virtual void v10(int); virtual bool v14();
};
typedef std::hash_map<unsigned long, G1519O_007D1DB0_007D1DB0 *> G1519M_007D1DB0_007D1DB0;
struct G1519T_007D1DB0_007D1DB0 {
    G1519M_007D1DB0_007D1DB0 m;
    void ReleaseAll();
};
#pragma code_seg(".text$007D1DB0")
void G1519T_007D1DB0_007D1DB0::ReleaseAll()
{
    for (G1519M_007D1DB0_007D1DB0::iterator it = m.begin(); it != m.end(); ++it)
    {
        if ((*it).second && (*it).second->v14())
            (*it).second->v10(0);
    }
    m.clear();
}
#pragma code_seg()


