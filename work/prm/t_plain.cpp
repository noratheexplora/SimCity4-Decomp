//@@block 00408AE0
struct Al40 { char x; };
struct S40 { char* b; char* e; char* c;
    void Init(Al40, unsigned, char*); void App(const char*, const char*, char*); void Rng(char*, char*, char*); };
extern "C" void Free_90cf63(void*);
#pragma code_seg(".text$00408AE0")
S40* F408AE0(S40* r, const S40* a, const S40* b)
{
    Al40 al;
    S40 t;
    char z;
    al.x = 0;
    t.Init(al, (b->e - b->b) + (a->e - a->b), &z);
    t.App(a->b, a->e, &z);
    t.App(b->b, b->e, &z);
    r->b = 0;
    char* *ps_e = &r->e;
    *ps_e = 0;
    char* *ps_c = &r->c;
    *ps_c = 0;
    char* c_40 = t.b;
    r->Rng(c_40, t.e, &z);
    if (c_40)
    {
        Free_90cf63(c_40);
    }
    return r;
}
#pragma code_seg()
