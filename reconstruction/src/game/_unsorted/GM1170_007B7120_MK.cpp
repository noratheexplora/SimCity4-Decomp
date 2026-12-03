//@@block 007B7120
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
struct G991_SS { char* b; char* e; char* c; };
struct G991_H { int vp; };
struct G991_RZ : G991_H, G991_SS { int flag; };
struct G991_N { G991_N* next; G991_N* prev; G991_RZ d; };
struct G991_L { G991_N* node; };
__forceinline const int& G991_min(const int& a, const int& b) { return b < a ? b : a; }
__forceinline int G991_cmp(const char* f1, const char* l1, const char* f2, const char* l2)
{
    const int n1 = l1 - f1; const int n2 = l2 - f2;
    const int r = memcmp(f1, f2, G991_min(n1, n2));
    return r != 0 ? r : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
__forceinline void G991_xfer(G991_N* pos, G991_N* first, G991_N* last)
{
    if (pos != last) {
        last->prev->next = pos;
        first->prev->next = last;
        pos->prev->next = first;
        G991_N* tmp = pos->prev;
        pos->prev = last->prev;
        last->prev = first->prev;
        first->prev = tmp;
    }
}
#pragma code_seg(".text$007B7120")
void __cdecl G991_merge(G991_L* a, G991_L* b)
{
    G991_N* last1 = a->node; G991_N* first1 = last1->next;
    G991_N* last2 = b->node; G991_N* first2 = last2->next;
    while (first1 != last1 && first2 != last2) {
        G991_RZ* r1 = &first1->d;
        G991_RZ* r2 = &first2->d;
        const G991_SS* s1 = r1;
        const G991_SS* s2 = r2;
        if (G991_cmp(s2->b, s2->e, s1->b, s1->e) < 0) {
            G991_N* next = first2->next;
            G991_xfer(first1, first2, next);
            first2 = next;
        } else {
            first1 = first1->next;
        }
    }
    if (first2 != last2) G991_xfer(last1, first2, last2);
}
#pragma code_seg()







