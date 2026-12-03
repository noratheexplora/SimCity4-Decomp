struct S328a { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void R(void *p); };
struct T328a { unsigned a; int b; int c[3]; int x[3]; int d; int e; int f; int y[1]; };
void __cdecl G_5abe30(S328a *s, void *p);
void __cdecl G_5abec0(S328a *s, void *p);
void __cdecl G_5811f0(S328a *s, void *p);
#pragma code_seg(".text$005ABF50")
void __cdecl F005ABF50(S328a *s, T328a *t)
{
    {
        unsigned v;
        s->R(&v);
        t->a = v & 0x1ff;
    }
    s->R(&t->b);
    G_5abe30(s, t->c);
    G_5abec0(s, t->x);
    G_5811f0(s, t->y);
    s->R(&t->d);
    s->R(&t->e);
    s->R(&t->f);
}
#pragma code_seg()
