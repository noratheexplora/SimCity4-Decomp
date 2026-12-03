//@@block 007E5400
void __cdecl FUN_0090cf63(void *p);
extern char VT_00a80810;
extern char DAT_00abbd38[];
struct LL { int *p; int a, b; };
struct SubE { void *vt; void *buf; void *e; void *c; int z; void Ctor_00408be0(char *p, int a, int b); };
struct EE { int x; SubE s; };
struct VV { char *base; int a, b; };
struct ZZ { void Fn_007e5220(EE *e); };
struct SS { char pad0[0x90]; char *arr; char pad1[0xa0 - 0x94]; int *cnt; };
void __cdecl FUN_0067a660(LL *l, VV *v, int n);
int __cdecl FUN_0067aaf0(char *p, char *name, int z);
struct T5400 { void Do(VV *v, SS *s); };
#pragma code_seg(".text$007E5400")
void T5400::Do(VV *v, SS *s)
{
    LL l;
    l.p = 0;
    l.a = 0;
    l.b = 0;
    FUN_0067a660(&l, v, 2);
    EE e;
    char * c_4 = v->base;
    int x = FUN_0067aaf0(c_4 + l.p[0] * 0x14, DAT_00abbd38, 0);
    char * c_5 = v->base;
    char * q = c_5 + l.p[1] * 0x14;
    e.x = x;
    e.s.Ctor_00408be0(q, 0, -1);
    ((ZZ *)(s->arr + s->cnt[-1] * 0x7c + 0x28))->Fn_007e5220(&e);
    e.s.vt = &VT_00a80810;
    if (e.s.buf)
    {
        FUN_0090cf63(e.s.buf);
    }
    if (l.p)
    {
        FUN_0090cf63(l.p);
    }
}
#pragma code_seg()









