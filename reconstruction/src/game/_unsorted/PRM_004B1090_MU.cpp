//@@block 004B1090
#include <hash_set>
typedef std::hash_set<unsigned int> HS_4B1090_004B1090;
struct It_4B1090_004B1090 { void *n; void *h; It_4B1090_004B1090(const HS_4B1090_004B1090::iterator &i) : n(i._M_cur), h((void *)i._M_ht) {} };
struct C_4B1090_004B1090 {
    char pad[0x28];
    HS_4B1090_004B1090 s;
    void Init(unsigned int key, It_4B1090_004B1090 it);
    char InitAll();
};
#pragma code_seg(".text$004B1090")
char C_4B1090_004B1090::InitAll()
{
    HS_4B1090_004B1090::iterator it;
    unsigned int k;
    {
        it = s.begin();
        if (it != s.end())
        {
            do
            {
                k = *it;
                Init(k, it);
                ++it;
            }
            while (it != s.end());
            return true;
        }
        else
        {
            return true;
        }
    }
}
#pragma code_seg()
