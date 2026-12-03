//@@block 0059EB50
struct VA_0059EB50 { char *a, *b, *c; bool Range_00407FA0(const char *f, const char *l, void *k); void Assign_00408A70(char *f, char *l, void *k); };
struct SK_0059EB50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void s5(int a, void *p); };
struct T_0059EB50 { char p0[0x93]; SK_0059EB50 *sk; char p1[0x434 - 0x94]; VA_0059EB50 v; int x; };
extern const char DAT_00a80bf0[];
void __cdecl Del_0090cf63(void *p);
#pragma code_seg(".text$0059EB50")
void __stdcall F_0059EB50(char *t)
{
    char *ss = *(char * volatile *)&t;
    SK_0059EB50 *sk = *(SK_0059EB50 **)(ss + 0x90);
    if (sk)
    {
        sk->s5(*(int *)(ss + 0x434), (void *)(ss + 0x444));
    }
    struct { int x; VA_0059EB50 loc; int y; } L;
    VA_0059EB50 &tmp = L.loc;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    tmp.Range_00407FA0(DAT_00a80bf0, DAT_00a80bf0, &t);
    VA_0059EB50 *v = (VA_0059EB50 *)(ss + 0x434);
    char * c_115 = *(char * volatile*)&tmp.a;
    char *p = c_115;
    if (&tmp != v)
    {
        v->Assign_00408A70(p, tmp.b, &t);
    }
    if (p)
    {
        Del_0090cf63(p);
    }
}
#pragma code_seg()


