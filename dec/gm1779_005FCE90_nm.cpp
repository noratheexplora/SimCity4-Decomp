// NM 005FCE90: named loop temp + &o!=this; remains branch-1 temp dtor vptr store (orig drops it) and t.b cached in ebp across Assign (n spilled); sbs 15->11
//@@block 005FCE90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct Tag_E90 {};
void RZFree_E90(void*);
struct BS_E90 { char* b; char* e; char* c; void Assign(char*, char*, const Tag_E90&);
  __forceinline BS_E90& operator=(const BS_E90& o) { if (&o != this) { Tag_E90 tg; Assign(o.b, o.e, tg); } return *this; } };
struct Str_E90 { u32 vt; BS_E90 s; u32 m10; Str_E90(const char*);
  __forceinline ~Str_E90() { vt = 0xa80810; if (s.b) RZFree_E90(s.b); }
  __forceinline Str_E90& operator=(const Str_E90& o) { s = o.s; return *this; } };
struct SV_E90 { Str_E90* b; Str_E90* e; Str_E90* c; Str_E90* Erase(Str_E90*, Str_E90*); void PushBack(const Str_E90&); void Resize(u32); };
struct Lua_E90 {
  V4 V4 V1 V1 V1 virtual void Pop(int);
  V4 V4 V4 virtual const char* ToString(int);
  V4 V4 V4 V1 V1 V1 virtual void RawGetI(int, int);
  V16 V4 V1 V1 V1 virtual int GetN(int);
  V4 V1 V1 V1 virtual bool IsTable(int);
  V1 virtual bool IsNil(int);
};
#pragma code_seg(".text$005FCE90")
bool ReadTableAsArray_E90(Lua_E90* L, SV_E90* out, int idx)
{
    if (!L->IsTable(idx))
    {
        out->Erase(out->b, out->e);
        const Str_E90 a_83 = Str_E90(L->ToString(idx));
        out->PushBack(a_83);
        return true;
    }
    {
        int n = L->GetN(idx);
        if (n > 0)
        {
            {
                SV_E90* c_21 = out;
                c_21->Resize(n);
                for (int i = 1; i <= n; i++)
                {
                    L->RawGetI(idx, i);
                    if (!L->IsNil(-1))
                    {
                        Str_E90 t(L->ToString(-1));
                        c_21->b[i - 1] = t;
                    }
                    L->Pop(1);
                }
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
