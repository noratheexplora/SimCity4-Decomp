struct G17R { virtual void s0(); virtual void s1(); virtual void Rel(); };
struct G17E { G17R *p; int a, b; };
void __cdecl F0090cf63(void *);
struct G17Vec { G17E *b, *e; ~G17Vec(); };
#pragma code_seg(".text$0077C480")
G17Vec::~G17Vec()
{
    G17E *i = b, *en = e;
    for (; i != en; i++)
        if (i->p) i->p->Rel();
    G17E *t = b;
    if (t) F0090cf63(t);
}
#pragma code_seg()
