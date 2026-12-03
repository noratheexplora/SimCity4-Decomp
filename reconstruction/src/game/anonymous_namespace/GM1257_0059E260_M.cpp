//@@block 0059E260
struct VA_0059E260 { char *a, *b, *c; bool Range_00407FA0(const char *f, const char *l, void *k); void Assign_00408A70(char *f, char *l, void *k); };
struct SK_0059E260 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void s13(int a, void *p); };
struct T_0059E260 { char p0[0x93]; SK_0059E260 *sk; char p1[0x3c8 - 0x94]; VA_0059E260 v; int x; };
extern const char DAT_00a80bf0[];
void __cdecl Del_0090cf63(void *p);
#pragma code_seg(".text$0059E260")
void __stdcall F_0059E260(char *t)
{
    char *ss = *(char * volatile *)&t;
    SK_0059E260 *sk = *(SK_0059E260 **)(ss + 0x90);
    if (sk)
    {
        sk->s13(*(int *)(ss + 0x3c8), (void *)(ss + 0x3d8));
    }
    struct { int x; VA_0059E260 loc; int y; } L;
    VA_0059E260 &tmp = L.loc;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    tmp.Range_00407FA0(DAT_00a80bf0, DAT_00a80bf0, &t);
    VA_0059E260 *v = (VA_0059E260 *)(ss + 0x3c8);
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


