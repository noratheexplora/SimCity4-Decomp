struct G33O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Rel(); };
void __cdecl Free90CF63(void *p);
static void G33Des(G33O **f, G33O **l, char *) { for (; f != l; ++f) if (*f) (*f)->Rel(); }
struct G33V { G33O **first, **last; void Clr(); };
#pragma code_seg(".text$0058F940")
void G33V::Clr()
{
    char t;
    G33Des(first, last, &t);
    if (first) Free90CF63(first);
}
#pragma code_seg()
