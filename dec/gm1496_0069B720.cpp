//@@block 0069B720
typedef unsigned int u32;
struct Al720 {};
void Destroy720(int* b, int* e, Al720* a);
void RZFree720(void*);
struct Vec720 { int* b; int* e; int* c; __forceinline ~Vec720() { Al720 a; Destroy720(b, e, &a); if (b) RZFree720(b); } };
struct Prof720 {
  int a0, a4; short a8; char aA; Vec720 v; char b18; int c1c; int d20, d24, d28; int p2c; int e30, e34, e38, e3c;
  __forceinline Prof720() { a0 = 0; a4 = 0; a8 = 0; aA = 0; v.b = 0; v.e = 0; v.c = 0; b18 = 0; c1c = 0; e30 = 0; e34 = 0; e38 = 0; e3c = 0; d28 = 0; d24 = 0; d20 = 0; }
  Prof720(const Prof720&);
};
struct Pair720 { u32 key; u32 pad; Prof720 val; __forceinline Pair720(const u32& k, const Prof720& p) : key(k), val(p) {} };
struct HN720 { HN720* next; u32 x; u32 key; u32 pad; Prof720 val; };
struct HM720 { u32 m0; HN720** bb; HN720** be; Prof720& Get(const u32& k); Pair720* Insert(const Pair720& p); };
#pragma code_seg(".text$0069B720")
Prof720& HM720::Get(const u32& key)
{
    u32 k = key;
    HN720* n = bb[k % (u32)(be - bb)];
    for (; n; n = n->next) if (n->key == k) break;
    return n ? n->val : Insert(Pair720(k, Prof720()))->val;
}
#pragma code_seg()






