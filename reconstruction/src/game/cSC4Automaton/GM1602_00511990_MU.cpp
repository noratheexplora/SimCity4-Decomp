//@@block 00511990
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <hash_map>
#include <list>
struct Aut_511_00511990 { V1 V1 virtual void s8(); V1 virtual void s10(); };
extern Aut_511_00511990* DAT_00b21b8c_00511990;
struct Mgr_511_00511990 {
    V16 V16 V1 virtual void s84_00511990(int*); virtual void s88_00511990(int);
    V16 V4 V4 V1 V1 V1 virtual void sf8_00511990(Aut_511_00511990*);
    char pad[0x40]; std::list<Aut_511_00511990*> lst; int size;
    char pad2[0xa50 - 0x4c]; std::hash_map<unsigned long, int> ht;
    bool F();
};
#pragma code_seg(".text$00511990")
bool Mgr_511_00511990::F()
{
    std::hash_map<unsigned long, int>::iterator it;
    for (it = ht.begin(); it != ht.end(); ++it)
        s84_00511990(&(*it).second);
    ht.clear();
    std::list<Aut_511_00511990*>::iterator p;
    for (p = lst.begin(); p != lst.end(); ++p)
    {
        Aut_511_00511990* a = *p;
        sf8_00511990(a);
        if (a == DAT_00b21b8c_00511990)
        {
            s88_00511990(0);
        }
        a->s10();
        a->s8();
    }
    lst.clear();
    size = 0;
    return true;
}
#pragma code_seg()

