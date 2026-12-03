//@@block 0059D830
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern char DAT_00a80bf0_0059D830[];
extern char DAT_00a9febc_0059D830[];
extern char DAT_00b024f4_0059D830[];
extern int *DAT_00b22d2c_0059D830;
void __cdecl F67a250_0059D830(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __cdecl F9ef84f_0059D830(void *ex, void *ti);
void __cdecl F67a660_0059D830(int **p, void *a, int n);
struct Tag59_0059D830 {};
struct SS_0059D830 { void F408a70(char *b, char *e, const Tag59_0059D830 &tag); };
struct Str_0059D830 { char *b, *e; };
struct Base { unsigned x; Str_0059D830 s; };
struct O { char *arr; char pad[0x42c]; Base bm; char pad2[0x470-0x43c]; SS_0059D830 q; };
#pragma code_seg(".text$0059D830")
void __stdcall F59d830_0059D830(O *c, O *a)
{
    char l[28];
    Base *bs = &a->bm;
    Str_0059D830 *s = bs ? &a->bm.s : 0;
    char *bb = s->b;
    unsigned n = s->e - bb;
    if (n == 0)
    {
        if (memcmp(bb, DAT_00a80bf0_0059D830, 0) == 0)
        {
            F67a250_0059D830(l, DAT_00a9febc_0059D830);
            F9ef84f_0059D830(l, DAT_00b024f4_0059D830);
        }
    }
    F67a660_0059D830(&DAT_00b22d2c_0059D830, c, 1);
    char *el = c->arr + 20 * *DAT_00b22d2c_0059D830;
    Str_0059D830 *p = el ? (Str_0059D830 *)(el + 4) : 0;
    if ((char *)p != (char *)&a->q)
    {
        Tag59_0059D830 tag;
        a->q.F408a70(p->b, p->e, tag);
    }
}
#pragma code_seg()

