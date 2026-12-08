struct O328k { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int V1c(int a, int b, int c); };
struct L328k { unsigned a; int b; int c; };
struct S328k { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Q(L328k *l, unsigned id, O328k **out, int a, int b); };
extern S328k *DAT_00b43ca8;
char __cdecl N328_603220(O328k *o, int r);
#pragma code_seg(".text$00603270")
char __cdecl F00603270(int a1, O328k *a2, int a3, int a4, int a5)
{
    L328k l;
    l.a = 0x6534284a;
    l.b = (int)a2;
    a3 = (int)(a2);
    l.c = a3;
    if (DAT_00b43ca8->Q(&l, 0xa52160f5, &a2, 0, 0))
    {
        char r = N328_603220(a2, a2->V1c(a4, a5, a1));
        if (a2)
        {
            a2->Rel();
        }
        return r;
    }
    if (a2)
    {
        a2->Rel();
    }
    a2 = 0;
    return 0;
}
#pragma code_seg()
