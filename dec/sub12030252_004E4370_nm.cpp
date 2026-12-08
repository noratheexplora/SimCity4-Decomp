// NM 004E4370: clean rewrite (draft read uninitialised f, wrong tag); only r's slot differs: orig puts the QI AutoRef r in the dead param slot of o (frame 0x40 = T only), ours gives r a frame slot (0x44) -> all stack offsets +4. Tried block scopes, POD AutoRef, raw ptr alias.
//@@block 004E4370
#include "cRZAutoRefCount.h"
template <int N> struct Idx_4E4 {};
template <int N> struct Fill_4E4 : Fill_4E4<N - 1> { virtual void f(Idx_4E4<N>); };
template <> struct Fill_4E4<0> {};
struct Q_4E4 { virtual bool QueryInterface(unsigned id, void **pp); virtual unsigned AddRef(); virtual unsigned Release(); };
struct R_4E4 : Q_4E4 { virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int Get(); };
struct X_4E4 { int a; ~X_4E4(); };
struct Tag_4E4 { Tag_4E4() {} };
void __cdecl FUN_00459170(X_4E4 *f, X_4E4 *l, const Tag_4E4 &t);
extern "C" void FUN_0090cf63(void *);
struct In_4E4 { void Fill_004e41f0(int v); };
struct T_4E4 {
    int type;
    int f4;
    short f8;
    char fa;
    X_4E4 *s, *e, *c;
    char f18;
    int f1c;
    float f20, f24, f28; int f2c;
    int f30, f34, f38, f3c;
    T_4E4() : type(0), f4(0), f8(0), fa(0), s(0), e(0), c(0), f18(0), f1c(0), f30(0), f34(0), f38(0), f3c(0) { f20 = f24 = f28 = 0.0f; }
    ~T_4E4() { FUN_00459170(s, e, Tag_4E4()); if (s) FUN_0090cf63(s); }
    void Fill(int v) { ((In_4E4 *)&f4)->Fill_004e41f0(v); }
};
struct S_4E4 { unsigned pad; Q_4E4 *cur; bool flag; bool Set(Q_4E4 *o); };
#pragma code_seg(".text$004E4370")
bool S_4E4::Set(Q_4E4 *o)
{
    if (o == cur)
        return flag;
    {
        cRZAutoRefCount<R_4E4> r;
        if (!o->QueryInterface(0x87dda3a9, r.AsPPVoid()))
        {
            cur = o;
            flag = false;
        }
        else
        {
            T_4E4 t;
            t.Fill(r->Get());
            if (t.type >= 6 && t.type <= 7)
            {
                cur = o;
                flag = true;
                return true;
            }
            cur = o;
            flag = false;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// improves: 004E4370
