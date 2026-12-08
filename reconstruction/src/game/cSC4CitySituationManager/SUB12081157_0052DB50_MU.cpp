// variants
#include <string>
struct __declspec(novtable) ZIS_0052DB50_0052DB50 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0052DB50_0052DB50 : public ZIS_0052DB50_0052DB50, public std::string {
public:
    ZRS_0052DB50_0052DB50() : refCount(0) {}
    ZRS_0052DB50_0052DB50 &operator=(const ZRS_0052DB50_0052DB50 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_0052DB50_0052DB50() {}
    unsigned refCount;
};
struct S_Var_0052DB50 { int d[5]; S_Var_0052DB50(ZIS_0052DB50_0052DB50* s); ~S_Var_0052DB50(); };
#define V1_0052DB50(n) virtual void n();
struct S_Thing_0052DB50 { V1_0052DB50(a0) V1_0052DB50(a1) V1_0052DB50(a2) V1_0052DB50(a3) V1_0052DB50(a4) V1_0052DB50(a5) V1_0052DB50(a6) V1_0052DB50(a7) V1_0052DB50(a8) V1_0052DB50(a9) V1_0052DB50(a10) V1_0052DB50(a11) V1_0052DB50(a12) V1_0052DB50(a13) V1_0052DB50(a14) V1_0052DB50(a15) virtual ZRS_0052DB50_0052DB50 GetName(); };
struct S_Src_0052DB50 { V1_0052DB50(a0) V1_0052DB50(a1) V1_0052DB50(a2) V1_0052DB50(a3) V1_0052DB50(a4) V1_0052DB50(a5) V1_0052DB50(a6) V1_0052DB50(a7) virtual int G8(int); V1_0052DB50(a9) V1_0052DB50(a10) V1_0052DB50(a11) V1_0052DB50(a12) V1_0052DB50(a13) V1_0052DB50(a14) V1_0052DB50(a15) V1_0052DB50(a16) V1_0052DB50(a17) virtual S_Thing_0052DB50* G18(int); };
struct S_Out_0052DB50 { V1_0052DB50(a0) V1_0052DB50(a1) V1_0052DB50(a2) V1_0052DB50(a3) V1_0052DB50(a4) V1_0052DB50(a5) V1_0052DB50(a6) virtual void Set(int, const S_Var_0052DB50&); };
#pragma code_seg(".text$0052DB50")
bool sGetTargetName_0052DB50(int a1, int a2, S_Out_0052DB50* out, S_Src_0052DB50* src)
{
    S_Thing_0052DB50* t = src->G18(src->G8(a1));
    ZRS_0052DB50_0052DB50 s;
    if (t)
    {
        s = t->GetName();
    }
    out->Set(1, S_Var_0052DB50(&s));
    return true;
}
#pragma code_seg()
// submitted: dv5-a; model claude-fable-5-2
