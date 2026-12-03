//@@block 004F9AF0
#include <hash_map>
struct Sk369h_004F9AF0 { virtual void v0_004F9AF0(); virtual void v1_004F9AF0(); virtual void v2_004F9AF0(); virtual void v3(int a, int b, int c); };
struct It369h_004F9AF0 {
    int ref; char p1[0xc]; Sk369h_004F9AF0 *sink; char p2[4]; int v18; float f1c; char p3[0xc]; unsigned fl; char p4[0x1c];
    void **list; int cnt;
    unsigned F4F9050(); void F4F88D0();
};
struct N369h_004F9AF0 { N369h_004F9AF0 *next; unsigned key; It369h_004F9AF0 *val; };
typedef std::hash_map<unsigned, It369h_004F9AF0*> HM369_004F9AF0;
struct O369h_004F9AF0 { char pad[0x34]; HM369_004F9AF0 m; bool F(unsigned key, int v); };
#pragma code_seg(".text$004F9AF0")
bool O369h_004F9AF0::F(unsigned key, int v)
{
    HM369_004F9AF0::iterator f = m.find(key);
    if (f == m.end())
        return false;
    It369h_004F9AF0 *it;
    it = (*f).second;
    if (it)
    {
        it->ref++;
    }
    it->v18 = v;
    it->sink->v3(0x15, (int)(v * it->f1c), 0);
    if (*it->list != (void *)it->list || it->cnt)
    {
        it->F4F9050();
    }
    it->fl |= 1;
    it->F4F88D0();
    return true;
}
#pragma code_seg()



