// @place 009E58A0 ?DoPutFloat_009E58A0@@YA?AUOut_009E58A0@@U1@AAUIos_009E58A0@@D_J@Z
struct Out_009E58A0 { void *b; int f; Out_009E58A0(); Out_009E58A0 &operator=(const Out_009E58A0 &); };
struct NP_009E58A0 { virtual void v0(); virtual char dp() const; virtual const void *g(const void *) const; };
struct Ios_009E58A0 { int r0; int prec; char p8[0x10]; int flags; char p1c[0x28]; NP_009E58A0 *np; int grp; };
char *WriteFloat_009E58A0(char *, int, int, __int64);
Out_009E58A0 PutF_009E58A0(char *, char *, Out_009E58A0, Ios_009E58A0 &, char, char, const void *);
Out_009E58A0 DoPutFloat_009E58A0(Out_009E58A0 s, Ios_009E58A0 &f, char fill, __int64 x)
{
    char buf[128];
    char *iend = WriteFloat_009E58A0(buf, f.prec, f.flags, x);
    NP_009E58A0 *np = f.np;
    char dp = np->dp();
    return PutF_009E58A0(buf, iend, s, f, fill, dp, np->g(&f.grp));
}
// submitted: c2-a; model opus
// improves: 009E58A0
