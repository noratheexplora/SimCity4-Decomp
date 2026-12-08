//@@block 0067E140
extern "C" int __stricmp(const char *, const char *);
void *FUN_0090cf54(int);
void FUN_0090cf63(void *);
extern char PTR_a80810[];
struct S338 {
    void *vt; char *b, *c, *e; int z;
    S338() { b = 0; c = 0; e = 0; b = (char *)FUN_0090cf54(8); e = b + 8; *b = 0; vt = PTR_a80810; z = 0; c = b; }
    ~S338() { vt = PTR_a80810; if (b) FUN_0090cf63(b); }
};
struct W338 { char pad[1]; char H0067e0b0(S338 *, S338 *); bool H0067dfd0(S338 *); bool Fn(const char **p); };
#pragma code_seg(".text$0067E140")
bool W338::Fn(const char **p)
{
    S338 b;
    S338 a;
    S338 * a_44 = &b;
    if (H0067e0b0(&a, a_44))
    {
        const char * a_82 = p[1];
        if (__stricmp(a.b, a_82) == 0)
        {
            return H0067dfd0(&a);
        }
    }
    return false;
}
#pragma code_seg()



