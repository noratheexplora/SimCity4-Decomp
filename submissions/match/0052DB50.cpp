// variants
#include <string>
struct __declspec(novtable) ZIS_0052DB50 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0052DB50 : public ZIS_0052DB50, public std::string {
public:
    ZRS_0052DB50() : refCount(0) {}
    ZRS_0052DB50 &operator=(const ZRS_0052DB50 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_0052DB50() {}
    unsigned refCount;
};
struct S_Var { int d[5]; S_Var(ZIS_0052DB50* s); ~S_Var(); };
#define V1(n) virtual void n();
struct S_Thing { V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) V1(a7) V1(a8) V1(a9) V1(a10) V1(a11) V1(a12) V1(a13) V1(a14) V1(a15) virtual ZRS_0052DB50 GetName(); };
struct S_Src { V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) V1(a7) virtual int G8(int); V1(a9) V1(a10) V1(a11) V1(a12) V1(a13) V1(a14) V1(a15) V1(a16) V1(a17) virtual S_Thing* G18(int); };
struct S_Out { V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) virtual void Set(int, const S_Var&); };
#pragma code_seg(".text$0052DB50")
bool sGetTargetName(int a1, int a2, S_Out* out, S_Src* src)
{
    S_Thing* t = src->G18(src->G8(a1));
    ZRS_0052DB50 s;
    if (t)
    {
        s = t->GetName();
    }
    out->Set(1, S_Var(&s));
    return true;
}
#pragma code_seg()
// submitted: dv5-a; model claude-fable-5-2
