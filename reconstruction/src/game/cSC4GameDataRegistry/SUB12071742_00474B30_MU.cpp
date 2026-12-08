#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_00474B30;
void* RZAlloc_474_00474B30(u32_00474B30);
void RZFree_474_00474B30(void*);
struct Str474_00474B30 { u32_00474B30 vt; char* p; char* e; char* c; u32_00474B30 rc; Str474_00474B30(const char*); __forceinline ~Str474_00474B30() { vt = 0xa80810; if (p) RZFree_474_00474B30(p); } };
struct Entry474_00474B30;
typedef std::list<Entry474_00474B30*> L474_00474B30;
struct Entry474_00474B30 { L474_00474B30* kids; u32_00474B30 id; char pad[0x1c]; u32_00474B30 m24; char pad2[8];
  Entry474_00474B30(u32_00474B30 id, const Str474_00474B30& name, u32_00474B30 a3, Entry474_00474B30* parent, u32_00474B30 flags); };
struct It474_00474B30 { void* n; It474_00474B30() {} };
struct Map474_00474B30 { void* head; u32_00474B30 size; It474_00474B30 find(const u32_00474B30& k); Entry474_00474B30*& operator[](const u32_00474B30& k); };
struct Reg474_00474B30 {
  V4 V4 V4 V1 virtual bool CanAdd_00474B30(Entry474_00474B30* parent);
  char pad[0x2c];
  Map474_00474B30 map;
  Entry474_00474B30* AddChildEntry(u32_00474B30 id, const char* name, u32_00474B30 a3, Entry474_00474B30* parent, u32_00474B30 flags, u32_00474B30 a6);
  void Notify(int code, Entry474_00474B30* e);
};
#pragma code_seg(".text$00474B30")
Entry474_00474B30* Reg474_00474B30::AddChildEntry(u32_00474B30 id, const char* name, u32_00474B30 a3, Entry474_00474B30* parent, u32_00474B30 flags, u32_00474B30 a6)
{
    Entry474_00474B30* res = 0;
    It474_00474B30 it = map.find(id);
    res = 0;
    if (it.n == map.head)
    {
        if (CanAdd_00474B30(parent))
        {
        Entry474_00474B30* e = new Entry474_00474B30(id, Str474_00474B30(name), a3, parent, flags & ~1u);
        if (!id)
        {
            id = (u32_00474B30)e;
            e->id = (u32_00474B30)e;
        }
        e->m24 = a6;
        map[id] = e;
        parent->kids->push_back(e);
        Notify(3, e);
            res = e;
        }
    }
    return res;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
