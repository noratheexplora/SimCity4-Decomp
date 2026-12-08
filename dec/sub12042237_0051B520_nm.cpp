#include <list>
#include <hash_map>
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IS {
    V4 V1 V1 virtual void R6(void* p); virtual void R7(void* p); V1 virtual void R9(uint* p); V1 V1
    virtual void R12(void* p); V4 V1 virtual bool Err();
};
extern float DAT_00b227cc;
struct AcVec3 {
    float x, y, z;
    AcVec3() { x = y = z = DAT_00b227cc; }
};
char FUN_005d9730(IS* s, uint id, void* out, int z);
IS* FUN_005da550(IS* s, AcVec3* out);
IS* FUN_005d9fa0(IS* s, bool* out);
typedef std::list<uint> AcList;
struct AcVal {
    AcList lst;
    uint count;
    AcVec3 a;
    AcVec3 b;
    bool f;
};
typedef std::hash_map<uint, AcList> AcMap1;
typedef std::hash_map<uint, AcVal> AcMap2;
struct ACM {
    int f0; char f4; char f5; char p6[6]; int fc; char p10[0x18]; int f28; int f2c; int f30; int f34;
    char p38[0x14]; AcMap1 h1; AcMap2 h2;
    int Fn(IS* s);
};
#pragma code_seg(".text$0051B520")
int ACM::Fn(IS* s)
{
    uint ver;
    uint count, n, i, j;
    uint v;
    bool flag;
    AcMap1::iterator it1;
    AcMap2::iterator it2;
    f5 = 1;
    s->R7(&ver);
    FUN_005d9730(s, 0x681bd53a, &fc, 0);
    s->R12(&f28);
    s->R6(&f2c);
    s->R12(&f30);
    s->R6(&f34);
    s->R9(&count);
    for (i = 0; i < count; i++)
    {
        uint key = 0;
        FUN_005d9730(s, 0x26bb767e, &key, 0);
        AcList* lst = 0;
        std::pair<AcMap1::iterator, bool> r = h1.insert(AcMap1::value_type(key, AcList()));
        if (r.second)
        {
            it1 = r.first;
            lst = &(*it1).second;
        }
        s->R9(&n);
        for (j = 0; j < n; j++)
        {
            v = 0;
            FUN_005d9730(s, 0x6a1857f8, &v, 0);
            if (lst)
                lst->push_back(v);
        }
    }
    s->R9(&count);
    for (i = 0; i < count; i++)
    {
        uint key = 0;
        FUN_005d9730(s, 0x26bb767e, &key, 0);
        AcVal* val = 0;
        std::pair<AcMap2::iterator, bool> r = h2.insert(AcMap2::value_type(key, AcVal()));
        if (r.second)
        {
            it2 = r.first;
            val = &(*it2).second;
        }
        s->R9(&n);
        if (val)
            val->count = n;
        for (j = 0; j < n; j++)
        {
            v = 0;
            FUN_005d9730(s, 0xa9b40f05, &v, 0);
            if (val)
                val->lst.push_back(v);
        }
        AcVec3 t;
        FUN_005da550(s, &t);
        if (val)
            val->a = t;
        FUN_005da550(s, &t);
        if (val)
            val->b = t;
        FUN_005d9fa0(s, &flag);
        if (val)
            val->f = flag;
    }
    return !s->Err();
}
#pragma code_seg()
// submitted: draft7-c; model claude-opus-5-5
// improves: 0051B520
// cleaner: real STLport hash_map<uint,list<uint>> / hash_map<uint,V> rewrite replacing the volatile best
