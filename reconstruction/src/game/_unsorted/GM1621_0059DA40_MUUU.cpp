//@@block 0059DA40
#pragma intrinsic(memcmp)
extern "C" int __stdcall memcmp(const void *, const void *, unsigned);
extern char DAT_00a80bf0_0059DA40_0059DA40_0059DA40[];
extern char DAT_00aa011c_0059DA40_0059DA40_0059DA40[];
extern char DAT_00b024f4_0059DA40_0059DA40_0059DA40[];
extern int *DAT_00b22d2c_0059DA40_0059DA40_0059DA40;
void __cdecl F67a250_0059DA40_0059DA40_0059DA40(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __stdcall F9ef84f_0059DA40_0059DA40_0059DA40(void *ex, void *ti);
void __cdecl F67a660_0059DA40_0059DA40_0059DA40(int **p, void *a, unsigned char n);
void __fastcall F408a70(char *b, char *e, void *x);
template <class T> struct W_prmw_0059DA40_0059DA40_0059DA40 { T v; W_prmw_0059DA40_0059DA40_0059DA40() {} W_prmw_0059DA40_0059DA40_0059DA40(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0059DA40_0059DA40_0059DA40 &operator=(T x) { v = x; return *this; } };
struct Str_0059DA40_0059DA40_0059DA40 { char *b, *e; };
struct Base { unsigned x; Str_0059DA40_0059DA40_0059DA40 s; };
struct SS_0059DA40_0059DA40_0059DA40 { void F408a70(char *, char *, void *); };
struct O { char *arr; };
struct P { char pad[0x2f8]; Base bm; char pad2[0x318-0x304]; SS_0059DA40_0059DA40_0059DA40 q; };
#pragma code_seg(".text$0059DA40")
void __stdcall F59da40_0059DA40_0059DA40_0059DA40(O *a, P *b)
{
    char l[28];
    bool al;
    Base *bs = &b->bm;
    Str_0059DA40_0059DA40_0059DA40 *s = bs ? &b->bm.s : 0;
    char *bb = s->b;
    if (s->e - bb == 0)
    {
        if (memcmp(bb, DAT_00a80bf0_0059DA40_0059DA40_0059DA40, 0) == 0)
        {
            F67a250_0059DA40_0059DA40_0059DA40(l, DAT_00aa011c_0059DA40_0059DA40_0059DA40);
            F9ef84f_0059DA40_0059DA40_0059DA40(l, DAT_00b024f4_0059DA40_0059DA40_0059DA40);
        }
    }
    F67a660_0059DA40_0059DA40_0059DA40(&DAT_00b22d2c_0059DA40_0059DA40_0059DA40, a, 1);
    char *el = a->arr + 20 * *DAT_00b22d2c_0059DA40_0059DA40_0059DA40;
    Str_0059DA40_0059DA40_0059DA40 *p = el ? (Str_0059DA40_0059DA40_0059DA40 *)(el + 4) : 0;
    if ((char *)p != (char *)&b->q)
    {
        b->q.F408a70(p->b, p->e, &al);
    }
}
#pragma code_seg()

