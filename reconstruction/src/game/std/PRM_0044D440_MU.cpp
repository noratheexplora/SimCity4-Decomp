//@@block 0044D440
struct Al40_0044D440_0044D440 { char x; };
struct S40_D440_0044D440 { char* b; char* e; char* c;
    void Init(Al40_0044D440_0044D440, unsigned, char*); void App(const char*, const char*, char*); void Rng(char*, char*, char*); void Push(char); };
extern "C" void Free_90cf63_0044D440_0044D440(void*);
#pragma code_seg(".text$0044D440")
S40_D440_0044D440* F408AE0_0044D440_0044D440(S40_D440_0044D440* r, const S40_D440_0044D440* a, char ch)
{
    Al40_0044D440_0044D440 al;
    S40_D440_0044D440 t;
    char z;
    al.x = 0;
    t.Init(al, (a->e - a->b) + 1, &z);
    t.App(a->b, a->e, &z);
    t.Push(ch);
    r->b = 0;
    char* c_37 = r->e;
    char* *ps_e = &r->e;
    *ps_e = 0;
    *(&r->c) = 0;
    char* c_40 = t.b;
    {
        char* a_15 = &z;
        r->Rng(c_40, t.e, a_15);
    }
    if (c_40)
    {
        Free_90cf63_0044D440_0044D440(c_40);
    }
    return r;
}
#pragma code_seg()
