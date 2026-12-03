//@@block 0050BC60
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl FUN_0090cf54_0050BC60(unsigned int n);
struct O50_0050BC60 { char pad[0x2c]; short ref; };
struct RP50_0050BC60 { O50_0050BC60* p; RP50_0050BC60(const RP50_0050BC60& o): p(o.p) { if (p) p->ref++; } };
struct V50_0050BC60 { RP50_0050BC60* Alloc(unsigned n, const RP50_0050BC60* first, const RP50_0050BC60* last); };
__forceinline RP50_0050BC60* ucopy50_0050BC60(const RP50_0050BC60* first, const RP50_0050BC60* last, RP50_0050BC60* cur)
{
    for (; first != last; ++first, ++cur)
        new (cur) RP50_0050BC60(*first);
    return cur;
}
#pragma code_seg(".text$0050BC60")
RP50_0050BC60* V50_0050BC60::Alloc(unsigned n, const RP50_0050BC60* first, const RP50_0050BC60* last)
{
    RP50_0050BC60* r = n ? (RP50_0050BC60*)FUN_0090cf54_0050BC60(n * sizeof(RP50_0050BC60)) : 0;
    ucopy50_0050BC60(first, last, r);
    return r;
}
#pragma code_seg()



