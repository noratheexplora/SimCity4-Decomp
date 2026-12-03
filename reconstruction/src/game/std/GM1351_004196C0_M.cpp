//@@block 004196C0
// d26 draft batch: nested int-set / map-of-set 0x419180-0x41BE50
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
struct d26Nd { char color; d26Nd *parent, *left, *right; int key; };
struct d26Set { d26Nd *h; int count; d26Set *Copy_419180(d26Set *o); };
struct d26Rf { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26MNode { char color; d26MNode *parent, *left, *right; int key; d26Set val; };
struct d26Map { d26MNode *h; int count; d26Set *Index_419640(int *k); void Erase_4196C0(char *n); };
struct d26Stk { char pad[0x78]; d26Rf **e; d26Rf **cap; bool Push_419840(d26Rf *p); };
struct d26Map2 { d26Nd *h; int count; void Dtor_41BE50(); };
d26Nd *__cdecl d26Clone_418E00(d26Nd *src, d26Nd *parent);   // 0x418E00
void __stdcall d26Free_418B10(d26Nd *n);                       // 0x418B10
char *__cdecl d26EraseNode_40DAF0(char *n, int *root, uint32_t *lo, uint32_t *hi);   // 0x40DAF0
void __cdecl d26Ins_419230(d26MNode **out, d26MNode *pos, int *v);   // 0x419230
void __cdecl d26Grow_430A90(d26Rf **pos, d26Rf **a, d26Rf **b, int n, int c);   // 0x430A90
void __cdecl d26Free_41B890(d26Nd *n);   // 0x41B890

#include <map>
#include <set>
struct K_004196C0 { long k; bool operator<(const K_004196C0 &o) const { return k < o.k; } };
template class std::map<K_004196C0, std::set<long> >;
// @place 004196C0 ?erase@?$_Rb_tree@UK_004196C0@@U?$pair@$$CBUK_004196C0@@V?$set@JU?$less@J@_STL@@V?$allocator@J@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBUK_004196C0@@V?$set@JU?$less@J@_STL@@V?$allocator@J@2@@_STL@@@_STL@@@3@U?$less@UK_004196C0@@@3@V?$allocator@U?$pair@$$CBUK_004196C0@@V?$set@JU?$less@J@_STL@@V?$allocator@J@2@@_STL@@@_STL@@@3@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBUK_004196C0@@V?$set@JU?$less@J@_STL@@V?$allocator@J@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_004196C0@@V?$set@JU?$less@J@_STL@@V?$allocator@J@2@@_STL@@@_STL@@@2@@2@@Z








