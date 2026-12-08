//@@block 0048C300
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Key { int t, g, i; };
struct IV { V1 V1 virtual void Release(); };
struct Mgr { V1 V1 V1 virtual bool Create(Key*, unsigned, void**, int, int); };
extern Mgr* DAT_00b43ca8;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
struct PV { int* b; int* e; int* c; };
void FUN_00497120(PV*, int, int, int, int, int, int, int, int*, int*);
#pragma code_seg(".text$0048C300")
int __stdcall FUN_0048c300(int a0, int a1, int a2, IV* a3, int a4, int a5)
{
    std::vector<int> v(4, 0);
    Key k;
    k.t = 0;
    k.g = 0;
    k.i = 0;
    FUN_00497120((PV*)&v, 0, a0, a1, a2, a4, a5, (int)a3, &k.t, &k.g);
    for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it)
    {
        k.i = *it;
        if (k.i)
        {
            if (DAT_00b43ca8->Create(&k, 0x456b8f1d, (void**)&a3, 0, 0))
            {
                a3->Release();
                return 0;
            }
            return 1;
        }
    }
    return 2;
}
#pragma code_seg()


