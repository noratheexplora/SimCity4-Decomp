//@@block 0079B640
#include <vector>
struct O324 { virtual int s0(); virtual int s1(); virtual int s2(); };
struct S324h { char pad[0xdc]; std::vector<O324 *> v; int cnt; void Run(); };
#pragma code_seg(".text$0079B640")
void S324h::Run()
{
    O324 **p = v.begin();
    O324 **e = v.end();
    if (p != e)
    {
        do
        {
            (*p)->s2();
            p++;
        }
        while (p != e);
    }
    v.clear();
    cnt = 0;
}
#pragma code_seg()



