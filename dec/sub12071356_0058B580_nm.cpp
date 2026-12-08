extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
void __cdecl FUN_0090cf63(void *);
struct G200S_0058B580 { char *a, *b, *c; G200S_0058B580() : a(0), b(0), c(0) {}
    void F407FA0(const char *f, const char *l, void *z); void F408420(char *x, char *y, void *z); };
struct G200E_0058B580 { G200S_0058B580 s; int m, n; };
struct G200T_0058B580 { void Ins_0058AD50(G200E_0058B580 *e); };
struct G200_0058B580 {
    char pad[0xf0]; G200T_0058B580 tbl;
    void Add(const char *name, int m, int n);
};
#pragma code_seg(".text$0058B580")
void G200_0058B580::Add(const char *name, int m, int n)
{
    int mm = m;
    G200S_0058B580 t;
    t.F407FA0(name, name + strlen(name), &m);
    char *ta = t.a;
    G200E_0058B580 e;
    e.s.F408420(ta, t.b, &m);
    e.m = mm;
    e.n = n;
    tbl.Ins_0058AD50(&e);
    if (e.s.a)
        FUN_0090cf63(e.s.a);
    if (ta)
        FUN_0090cf63(ta);
}
#pragma code_seg()
// submitted: v4-a; model claude-opus-5-5
// fixes-bug: best draft copies t.b before the range-init call (passes 0 as end); correct order reads t.b/t.a after it
// improves: 0058B580
