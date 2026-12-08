//@@block 005A24C0
typedef unsigned int uint;
struct Str {
    char *b, *e, *c;
    void FUN_00408050(); void FUN_00408420(char *, char *, char *);
    void FUN_00408a70(char *, char *, char *); void FUN_00408a20(Str *);
};
struct Elem { int h; Str s; int t; };
struct Rec { Str a; int n; Str b; char flag; };
struct RMap { void FUN_005a2620(void *, Rec *); };
struct Tgt { char p[0x4b0]; RMap map; };
void __cdecl FUN_0067a660(int **, Elem **, int);
int __cdecl FUN_0067bc00(Elem *);
void __cdecl FUN_0090cf63(void *);
extern int *DAT_00b22d2c;
extern int *DAT_00b22d30;
#pragma code_seg(".text$005A24C0")
void __stdcall FUN_005a24c0(Elem **args, Tgt *t)
{
    Elem **c_332 = args;
    FUN_0067a660(&DAT_00b22d2c, c_332, 2);
    Rec r; char dd;
    r.b.FUN_00408050();
    Elem *e = &(*c_332)[*DAT_00b22d2c];
    Str *s = e ? &e->s : 0;
    r.a.b = 0;
    r.a.e = 0;
    r.a.c = 0;
    r.a.FUN_00408420(s->b, s->e, &dd);
    Elem **c_99 = args;
    r.n = FUN_0067bc00(&(*c_99)[DAT_00b22d2c[1]]);
    r.flag = 0;
    if ((uint)(DAT_00b22d30 - DAT_00b22d2c) > 2)
    {
        e = &(*c_332)[DAT_00b22d2c[2]];
        s = e ? &e->s : 0;
        if (s != &r.b)
        {
            r.b.FUN_00408a70(s->b, s->e, &dd);
        }
    }
    Rec c;
    c.a.FUN_00408a20(&r.a);
    c.n = r.n;
    c.b.FUN_00408a20(&r.b);
    c.flag = r.flag;
    {
        char res[8];
        t->map.FUN_005a2620(res, &c);
    }
    if (c.b.b)
    {
        FUN_0090cf63(c.b.b);
    }
    if (c.a.b)
    {
        FUN_0090cf63(c.a.b);
    }
    if (r.a.b)
    {
        FUN_0090cf63(r.a.b);
    }
    if (r.b.b)
    {
        FUN_0090cf63(r.b.b);
    }
}
#pragma code_seg()


