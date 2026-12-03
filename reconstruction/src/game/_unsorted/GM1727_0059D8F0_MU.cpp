//@@block 0059D8F0
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern char DAT_00a80bf0_0059D8F0[];
extern char DAT_00aa00a8_0059D8F0[];
extern char DAT_00b024f4_0059D8F0[];
extern int *DAT_00b22d2c_0059D8F0;
void __cdecl F67a250_0059D8F0(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __cdecl F9ef84f_0059D8F0(void *ex, void *ti);
void __cdecl F67a660_0059D8F0(int **p, void *a, int n);
struct Tag8F_0059D8F0 {};
struct SS8F_0059D8F0 { void F408a70(char *b, char *e, const Tag8F_0059D8F0 &tag); };
struct Str8F_0059D8F0 { char *b, *e; };
struct Base8F_0059D8F0 { unsigned x; Str8F_0059D8F0 s; };
struct O8F_0059D8F0 { char *arr; char pad[0xdc-4]; Base8F_0059D8F0 bm; char pad2[0x250-0xe8]; SS8F_0059D8F0 q; };
#pragma code_seg(".text$0059D8F0")
void __stdcall F59d8f0_0059D8F0(O8F_0059D8F0 *c, O8F_0059D8F0 *a)
{
    char l[28];
    Base8F_0059D8F0 *bs = &a->bm;
    Str8F_0059D8F0 *s = bs ? &a->bm.s : 0;
    char *bb = s->b;
    unsigned n = s->e - bb;
    if (n == 0)
    {
        if (memcmp(bb, DAT_00a80bf0_0059D8F0, 0) == 0)
        {
            F67a250_0059D8F0(l, DAT_00aa00a8_0059D8F0);
            F9ef84f_0059D8F0(l, DAT_00b024f4_0059D8F0);
        }
    }
    F67a660_0059D8F0(&DAT_00b22d2c_0059D8F0, c, 1);
    char *el = c->arr + 20 * *DAT_00b22d2c_0059D8F0;
    Str8F_0059D8F0 *p = el ? (Str8F_0059D8F0 *)(el + 4) : 0;
    if ((char *)p != (char *)&a->q)
    {
        Tag8F_0059D8F0 tag;
        a->q.F408a70(p->b, p->e, tag);
    }
}
#pragma code_seg()

