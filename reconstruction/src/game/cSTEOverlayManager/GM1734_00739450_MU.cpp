struct F_00739450 { F_00739450() {} };
struct N { N *next; };
struct It { N *n; It(N *x) : n(x) {} };
struct G64_00739450_T_00739450 { N *head; void Init_736440_00739450(void *s, It f, It l, const F_00739450 &a);
  G64_00739450_T_00739450(const G64_00739450_T_00739450 &x) { head = 0; Init_736440_00739450(this, It(x.head), It(0), F_00739450()); }
  void *operator new(unsigned, void *q) { return q; } void operator delete(void *, void *) {} };
#pragma code_seg(".text$00739450")
G64_00739450_T_00739450 *__cdecl G64_00739450_00739450(G64_00739450_T_00739450 *first, G64_00739450_T_00739450 *last, G64_00739450_T_00739450 *d)
{
    G64_00739450_T_00739450 *cur = d;
    for (; first != last; ++first, ++cur)
        new (cur) G64_00739450_T_00739450(*first);
    return cur;
}
#pragma code_seg()
