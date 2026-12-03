#include <vector>
typedef std::vector<unsigned long> G994_VecUL_005FBE40;
//@@block 005FBE40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct G994_Tag_005FBE40 { __forceinline G994_Tag_005FBE40() {} };
struct G994_Lua_005FBE40 {
    V4 V4 V1 V1 V1 virtual void Pop(int);
    V4 V4 V1 V1 V1 virtual double ToNumber(int);
    V16 virtual void RawGetI(int, int);
    V16 V4 V1 V1 V1 virtual int GetN(int);
    V4 V1 V1 V1 virtual bool IsTable(int);
    V1 virtual bool IsNil(int);
};
struct G213V_006BDF10_005FBE40 { int *start, *finish, *eos; void resize(unsigned n, const int &v); };
#pragma code_seg(".text$005FBE40")
bool __cdecl G994_ReadTableAsArray_005FBE40(G994_Lua_005FBE40* L, G994_VecUL_005FBE40& v, int idx)
{
    if (!L->IsTable(idx))
    {
        v.clear();
        v.push_back((long)L->ToNumber(idx));
        return true;
    }
    int n = L->GetN(idx);
    if (0 < n)
    {
        int z = 0; ((G213V_006BDF10_005FBE40*)&v)->resize(n, z);
        for (int i = 1; i <= n; i++)
        {
            {
                G994_Lua_005FBE40* c_25 = L;
                c_25->RawGetI(idx, i);
            }
            G994_Lua_005FBE40* c_65 = L;
            {
                G994_Lua_005FBE40* c_37 = c_65;
                if (!(c_37->IsNil(-1) != 0))
                {
                    v[i - 1] = (long)c_37->ToNumber(-1);
                }
                c_37->Pop(1);
            }
        }
        return true;
    }
    return false;
}
#pragma code_seg()


