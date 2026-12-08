//@@block 0059DD80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define AT(T,o,off) (*(T*)((char*)(o)+(off)))
struct Ex { char d[32]; };
struct Tok { int a[5]; };
struct Vec { Tok *b; Tok *e; };
struct Str { int *b; int *e; int *c; void FUN_00408420(int, int, void *); };
struct Str2 { int *b; int *e; int *c; void FUN_00408a20(Str *); };
struct Dst0 { void FUN_00408a70(int *, int *, void *); };
struct Tmp { int a[20]; int FUN_00582fe0(); void FUN_00583130(); };
struct Dst { void FUN_005833f0(int); };
struct Part { V4 V4 V4 virtual char f(int, void *); };
struct Self { V1 V1 V1 virtual void v3(void *); };
extern char DAT_00b024f4[];
void __cdecl FUN_0067a250(void *, const char *, ...);
void __stdcall __CxxThrowException_8(void *, void *);
void __cdecl FUN_0090cf63(void *);
char __cdecl FUN_00418a40(void *, const char *);
struct S0059DD80 : Self { void F(Vec *v, void *o); };
#pragma code_seg(".text$0059DD80")
void S0059DD80::F(Vec *v, void *o)
{
    Tok * c_165 = *(Tok * volatile*)&v->b;
    Tok *t = c_165;
    char junk;
    Ex e;
    if ((unsigned)(v->e - t) <= 1)
    {
        FUN_0067a250(&e, "No name specified!");
        __CxxThrowException_8(&e, DAT_00b024f4);
    }
    Tok *n = t + 1;
    int *q = n ? (int *)((char *)n + 4) : 0;
    Str s;
    s.b = 0;
    s.e = 0;
    s.c = 0;
    int a_81 = q[1];
    s.FUN_00408420(q[0], a_81, &junk);
    Str2 u;
    int *ub = u.b;
    u.FUN_00408a20(&s);
    char *dst = (char *)o + 0x350;
    if ((char *)&u != dst)
    {
        char * c_2 = dst;
        ((Dst0 *)c_2)->FUN_00408a70(ub, u.e, &junk);
    }
    if (ub)
    {
        FUN_0090cf63(ub);
    }
    Tmp tm;
    Dst *d = (Dst *)((char *)o + 0x360);
    d->FUN_005833f0(tm.FUN_00582fe0());
    tm.FUN_00583130();
    Tok *b = c_165;
    unsigned cnt = v->e - b;
    if (cnt > 2)
    {
        Tok *x = b + 2;
        Tok * c_177 = *(Tok * volatile*)&x;
        if (!FUN_00418a40(c_177 ? (char *)c_177 + 4 : 0, ":"))
        {
            FUN_0067a250(&e, "Expecting ':'");
            void * a_280 = &e;
            __CxxThrowException_8(a_280, DAT_00b024f4);
        }
    }
    if (!(cnt <= 3))
    {
        Part *p = AT(Part *, o, 0x90);
        if ((p))
        {
            Tok * c_1 = b;
            if ((!p->f(AT(int, c_1, 0x40), d)))
            {
                FUN_0067a250(&e, "Unknown particle definition: %s", AT(int, c_165, 0x40));
                __CxxThrowException_8(&e, DAT_00b024f4);
            }
        }
    }
    v = (Vec *)(*(void * volatile*)&o);
    void *adj = v;
    v3(adj);
    if (v)
    {
        adj = (char *)v + 4 + *(int *)(*(int *)((char *)v + 4) + 8);
    }
    if (s.b != 0)
    {
        FUN_0090cf63(s.b);
    }
}
#pragma code_seg()




