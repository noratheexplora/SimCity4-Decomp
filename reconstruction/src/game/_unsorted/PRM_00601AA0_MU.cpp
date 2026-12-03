//@@block 00601AA0
#include <string>
struct O_1AA0_00601AA0 { virtual void a0_00601AA0(); virtual void a1_00601AA0(); virtual void a2(); virtual void a3_00601AA0(); virtual void a4_00601AA0(); virtual void a5_00601AA0(); virtual const char *Data(); virtual unsigned Size(); };
struct StrB_1AA0_00601AA0 {
    std::string s;
    __forceinline StrB_1AA0_00601AA0(const char *p, unsigned n) : s(p, n) {}
};
struct Str_1AA0_00601AA0 : StrB_1AA0_00601AA0 {
    int x;
    virtual void sv0_00601AA0();
    __forceinline Str_1AA0_00601AA0(const char *p, unsigned n) : StrB_1AA0_00601AA0(p, n), x(0) {}
};
struct S_1AA0_00601AA0 { int pre; std::string s; int post; __forceinline S_1AA0_00601AA0(const char *p, unsigned n) : s(p, n) {} };
struct Ret_1AA0_00601AA0 { int k; std::string v; };
struct M_1AA0_00601AA0 { Ret_1AA0_00601AA0 *Get(const Str_1AA0_00601AA0 *k); };
struct C_1AA0_00601AA0 { char pad[8]; M_1AA0_00601AA0 m; void Set(O_1AA0_00601AA0 *a, O_1AA0_00601AA0 *b); };
#pragma code_seg(".text$00601AA0")
void C_1AA0_00601AA0::Set(O_1AA0_00601AA0 *a, O_1AA0_00601AA0 *b)
{
    Str_1AA0_00601AA0 key(a->Data(), a->Size());
    unsigned a_18 = b->Size();
    S_1AA0_00601AA0 val(b->Data(), a_18);
    m.Get(&key)->v = val.s;
}
#pragma code_seg()
