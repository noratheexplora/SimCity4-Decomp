//@@block 005A1A50
#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##0) D2(n##1)
#define D8(n) D4(n##0) D4(n##1)
#define AT(T,o,off) (*(T*)((char*)(o)+(off)))
struct Ex { char d[26]; };
struct Tok { int a[5]; };
struct Vec { Tok *b; Tok *e; };
struct Str { int a; int *q; int *r; void FUN_00408420(int, int, void *); void FUN_00408a20(void *); };
struct Tmp { int a[22]; bool FUN_005b1660(); void FUN_0059ecb0(); };
struct Dst { void FUN_005b1cb0(int); };
struct Part { D8(a) virtual char f(int, void *); };
struct Self { D2(s) D1(t) virtual void v3(void *); };
extern char DAT_00b024f4[];
extern char DAT_00aa0424[];
void __cdecl FUN_0067a250(void *, const char *, ...);
void __stdcall __CxxThrowException_8(void *, void *);
void __stdcall FUN_00408a70(int *, int *, void *);
void __cdecl FUN_0090cf63(void *);
char __cdecl FUN_00418a40(void *, void *);
#pragma code_seg(".text$005A1A50")
struct S005A1A50 : Self
{
    void F(Vec *v, void *o);
}

;
void S005A1A50::F(Vec *v, void *o) {
    Tok *t = v->b;
    char junk;
    Ex e;
    if ((unsigned)(((char *)v->e - (char *)t) / 20) < 2) {
        FUN_0067a250(&e, "No name specified!");
        __CxxThrowException_8(&e, DAT_00b024f4);
    }
    Tok *n = t + 1;
    int *q = n ? (int *)((char *)n + 4) : 0;
    Str s;
    s.a = 0; s.q = 0; s.r = 0;
    s.FUN_00408420(q[0], q[1], &junk);
    s.FUN_00408a20(&junk);
    int *sq = s.q;
    if (&s.q != (int **)((char *)o + 0xe0)) FUN_00408a70(sq, s.r, &junk);
    if (sq) FUN_0090cf63(sq);
    Tmp tm;
    ((Dst *)((char *)o + 0xf0))->FUN_005b1cb0(tm.FUN_005b1660());
    tm.FUN_0059ecb0();
    Tok *b = v->b;
    unsigned cnt = ((char *)v->e - (char *)b) / 20;
    if (cnt > 2) {
        Tok *x = b + 2;
        if (!FUN_00418a40(x ? (char *)x + 4 : 0, DAT_00aa0424)) {
            FUN_0067a250(&e, "Expecting ':'");
            __CxxThrowException_8(&e, DAT_00b024f4);
        }
    }
    Part *p = AT(Part *, o, 0x90);
    if (cnt > 3 && p) {
        if (!p->f(*(int *)((char *)b + 0x40), (char *)o + 0xf0)) {
            FUN_0067a250(&e, "Unknown particle definition: %s", *(int *)((char *)v->b + 0x40));
            __CxxThrowException_8(&e, DAT_00b024f4);
        }
    }
    int *vb = AT(int *, o, 0x2a8);
    int *ve = AT(int *, o, 0x2ac);
    if (vb == ve) AT(int, o, 0x494) = 0;
    else AT(int, o, 0x494) = ve[-1];
    AT(int, o, 0x498) = 0x3f800000;
    v3((char *)o + 4 + *(int *)(*(int *)((char *)o + 4) + 8));
}
#pragma code_seg()



