//@@block 006165B0
#include <vector>
extern "C" void* FUN_009f066e_006165B0(unsigned n);
struct Lk616_006165B0 { virtual void v0_006165B0(); virtual void Lock(); virtual void Unlock(); };
struct Pl616_006165B0 { virtual void* Alloc(); };
extern char DAT_00b62698_006165B0[];
extern Pl616_006165B0* DAT_00b6270c_006165B0[9];
struct V616_006165B0 { int a; short s; };
struct N616_006165B0 { N616_006165B0* next; V616_006165B0 v; };
struct H616_006165B0 {
    int hasher;
    std::vector<N616_006165B0*> buckets;
    unsigned num;
    void Copy(const H616_006165B0& o);
};
__forceinline N616_006165B0* NewNode616_006165B0(const V616_006165B0& val) {
    ((Lk616_006165B0*)DAT_00b62698_006165B0)->Lock();
    unsigned* p;
    unsigned i = 0, s = 8;
    do {
        if (s >= 0x10) {
            p = (unsigned*)DAT_00b6270c_006165B0[i]->Alloc();
            *p = (i << 24) | 0x10;
            goto got;
        }
        i++;
        s += s;
    } while (i < 9);
    p = (unsigned*)FUN_009f066e_006165B0(0x10);
    *p = 0x80000010;
got:
    N616_006165B0* n = (N616_006165B0*)(p + 1);
    ((Lk616_006165B0*)DAT_00b62698_006165B0)->Unlock();
    n->next = 0;
    V616_006165B0* pv = &n->v;
    if (pv) { pv->a = val.a; pv->s = val.s; }
    return n;
}
#pragma code_seg(".text$006165B0")
void H616_006165B0::Copy(const H616_006165B0& ht)
{
    buckets.clear();
    buckets.reserve(ht.buckets.size());
    buckets.insert(buckets.end(), ht.buckets.size(), (N616_006165B0*)0);
    for (unsigned int i = 0; i < ht.buckets.size(); ++i)
    {
        const N616_006165B0* cur = ht.buckets[i];
        if (cur)
        {
            N616_006165B0* copy = NewNode616_006165B0(cur->v);
            buckets[i] = copy;
            for (N616_006165B0* next = cur->next; next; cur = next, next = cur->next)
            {
                copy->next = NewNode616_006165B0(next->v);
                copy = copy->next;
            }
        }
    }
    num = ht.num;
}
#pragma code_seg()



