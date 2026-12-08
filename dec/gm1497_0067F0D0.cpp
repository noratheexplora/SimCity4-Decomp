//@@block 0067F0D0
int FUN_0090fe93(const char *);
void *FUN_0090cf54(int);
void FUN_0090cf63(void *);
extern char PTR_a80810[];
struct S338 {
    void *vt; char *b, *c, *e; int z;
    S338() { b = 0; c = 0; e = 0; b = (char *)FUN_0090cf54(8); c = b; e = b + 8; *b = 0; vt = PTR_a80810; z = 0; }
    ~S338() { vt = PTR_a80810; if (b) FUN_0090cf63(b); }
};
struct W338 { char pad[1]; char H0067e0b0(S338 *, S338 *); };
bool H0067e780(S338 *, int);
#pragma code_seg(".text$0067F0D0")
bool Fn_0067F0D0(W338 *r, int *out, int v)
{
    S338 b;
    S338 a;
    if (r->H0067e0b0(&b, &a))
    {
        *out = FUN_0090fe93(b.b);
        return H0067e780(&a, v) != 0;
    }
    return false;
}
#pragma code_seg()



