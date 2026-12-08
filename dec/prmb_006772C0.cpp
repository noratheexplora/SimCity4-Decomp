//@@block 006772C0
typedef unsigned int u32;
#include <string.h>
#pragma intrinsic(strlen)
void Free_677(void*);
struct Al_677 { Al_677() {} };
struct SStr_677 { char* b; char* e; char* c;
  void ctorSub(const SStr_677& s, u32 pos, u32 n, const Al_677& a);
  void append(const char* f, const char* l, const Al_677& a);
  void assign(const char* f, const char* l, const Al_677& a); };
struct RZ_677 { u32 vt; SStr_677 s; u32 m10; };
struct Key_677 { u32 vt; SStr_677 s; u32 m10;
  __forceinline Key_677(const SStr_677& src, const Al_677& a) { s.ctorSub(src, 0, (u32)-1, a); vt = 0xa80810; m10 = 0; }
  __forceinline ~Key_677() { if (s.b) Free_677(s.b); } };
__forceinline SStr_677* AsStd_677(RZ_677* r) { return r ? &r->s : 0; }
template<class T> __forceinline const T& Min_677(const T& a, const T& b) { return b < a ? b : a; }
struct Node_677 { char pad[0x1c]; u32 val; };
struct Map_677 { Node_677* head; Node_677* find(const SStr_677&); };
struct Obj_677 { virtual void v0(); Map_677 map; char pad[8]; u32* vb; u32* ve; char pad2[4]; RZ_677 rz; char pad3[0x30]; };
struct If_677 { virtual u32 Find(const char* name) = 0; };
struct Sub_677 : Obj_677, If_677 { u32 Find(const char* name); };
#pragma code_seg(".text$006772C0")
u32 Sub_677::Find(const char* name)
{
    Al_677 al;
    int i;
    i = ve - vb;
    Node_677* n;
    {
        Key_677 key(*AsStd_677(&rz), al);
        for (;;)
        {
            --i;
            key.s.append(name, name + strlen(name), al);
            n = map.find(key.s);
            if (n != map.head || i < 0)
            {
                continue;
                break;
            }
            SStr_677* src = AsStd_677(&rz);
            u32 len = src->e - src->b;
            key.s.assign(src->b, src->b + Min_677(vb[i], len), al);
        }
    }
    Node_677* c_1 = map.head;
    u32 r_140;
    if (c_1 != n)
    {
        r_140 = n->val;
    }
    else
    {
        r_140 = 0;
    }
    return r_140;
}
#pragma code_seg()
