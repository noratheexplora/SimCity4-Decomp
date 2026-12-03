struct Tag81_00818C50 {};
struct AP_00818C50 { char *c; AP_00818C50(char *x) : c(x) {} }; struct SB_00818C50 { char *b, *e; AP_00818C50 c; SB_00818C50() : b(0), e(0), c(0) {} }; struct SL81_00818C50 : SB_00818C50 { void RangeInit_00818C50(const char* f, const char* l, const Tag81_00818C50& t); SL81_00818C50(const SL81_00818C50& o) { Tag81_00818C50 t; RangeInit_00818C50(o.b, o.e, t); } };
struct PR81_00818C50 { SL81_00818C50 first, second; PR81_00818C50(const SL81_00818C50& a, const SL81_00818C50& b); };
#pragma code_seg(".text$00818C50")
PR81_00818C50::PR81_00818C50(const SL81_00818C50& a, const SL81_00818C50& b) : first(a), second(b)
{
}
#pragma code_seg()
