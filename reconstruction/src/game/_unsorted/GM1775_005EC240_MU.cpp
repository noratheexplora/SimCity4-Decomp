#include <vector>
//@@block 005EC240
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E5Unk_005EC240 { virtual bool QI_005EC240(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); V1 virtual void Set(int); };
struct E5Sink_005EC240 { V4 V4 V4 V1 V1 V1 virtual void Remove(unsigned long); };
void* __cdecl E5_memmove_005EC240(void*, const void*, unsigned int);
void __cdecl E5_del_005EC240(void*);
struct E5It_005EC240 { unsigned long* p;
  __forceinline E5It_005EC240(unsigned long* q) : p(q) {}
  __forceinline E5It_005EC240(const E5It_005EC240& o) : p(o.p) {} };
__forceinline unsigned long* E5Erase_005EC240(E5It_005EC240 first, E5It_005EC240 last, E5It_005EC240 end)
{
  if (last.p == end.p) return first.p;
  int n = (char*)end.p - (char*)last.p;
  return (unsigned long*)((char*)E5_memmove_005EC240(first.p, last.p, n) + n);
}
struct V5_005EC240 : std::vector<unsigned long> {
  void EraseAll() { _M_finish = E5Erase_005EC240(E5It_005EC240(_M_start), E5It_005EC240(_M_finish), E5It_005EC240(_M_finish)); }
};
struct E5Obj_005EC240 {
  V4 V4 V4 V1 virtual void A(int); V1 virtual void B(int);
  short m4; short m6; E5Unk_005EC240* m8; E5Unk_005EC240** mc; V5_005EC240 m10; E5Sink_005EC240* m1c; int p[3]; unsigned char m2c;
  void RemoveModelsFromRenderer_005EC240();
  void Reset();
};
#pragma code_seg(".text$005EC240")
void E5Obj_005EC240::Reset()
{
    if (m2c & 2)
        RemoveModelsFromRenderer_005EC240();
    if (m6 != 0)
    {
        m8->Set(0);
        m8->Release();
        m8 = 0;
        int i = 0;
        int n = m6 - 1;
        for (; i < n; i++)
        {
            mc[i]->Set(0);
            mc[i]->Release();
        }
        E5_del_005EC240(mc);
        mc = 0;
        m6 = 0;
    }
    if (!m10.empty())
    {
        for (unsigned i = 0; i < m10.size(); i++)
            m1c->Remove(m10[i]);
        m10.EraseAll();
    }
    A(0);
    B(0);
}
#pragma code_seg()
