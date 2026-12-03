//@@block 00600450
extern const char DAT_00a806f0_00600450[];
void __cdecl FUN_009dd0a0_00600450(const char *);
struct Tag_00600450_00600450 {};
struct S0_00600450_00600450 {
    char *b, *e;
    S0_00600450_00600450 &Init_004081d0_00600450(char *f, char *l, const Tag_00600450_00600450 &a);
    S0_00600450_00600450 &App_00600450_00600450(char *f, char *l) { Tag_00600450_00600450 t; return Init_004081d0_00600450(f, l, t); }
    S0_00600450_00600450 &F(const S0_00600450_00600450 &s, unsigned pos, unsigned n);
};
template <class T> inline const T &mn_00600450_00600450(const T &a, const T &b) { return b < a ? b : a; }
#pragma code_seg(".text$00600450")
S0_00600450_00600450 &S0_00600450_00600450::F(const S0_00600450_00600450 &s, unsigned pos, unsigned n)
{
    if (pos > (unsigned)(s.e - s.b))
    {
        FUN_009dd0a0_00600450(DAT_00a806f0_00600450);
    }
    return App_00600450_00600450(s.b + pos, s.b + pos + mn_00600450_00600450(n, (unsigned)(s.e - s.b) - pos));
}
#pragma code_seg()










