//@@block 004C6A60
void __cdecl G_Free(void *p);
extern char DAT_00a80810[];
struct Str { void *vt; char *start; char pad[0x8]; Str(const char *s); ~Str() { vt = DAT_00a80810; if (start) G_Free(start); } };
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct Sub : Fill<33> { virtual void S84(char **) = 0; };
struct Mgr : Fill<11> { virtual int S2c(char *, int, int) = 0; virtual Sub *S30(int, int) = 0; };
extern Mgr *DAT_00b43d8c;
extern "C" char __cdecl FUN_006ce7a0(int, int, int);
void __cdecl FUN_004c3750(const char *, char *);
extern const char DAT_00a90ba8[];
extern const char DAT_00a90ba0[];
#pragma code_seg(".text$004C6A60")
void F_004C6A60(char *name)
{
    Sub *x;
    int b, c;
    Mgr *m = DAT_00b43d8c;
    if (FUN_006ce7a0(b, c, 0))
    {
        if (m->S2c(name, b, c))
        {
            Str s(DAT_00a90ba8);
            x = m->S30(b, c);
            if (x)
            {
                x->S84(&s.start);
            }
            FUN_004c3750(DAT_00a90ba0, s.start);
        }
    }
}
#pragma code_seg()




