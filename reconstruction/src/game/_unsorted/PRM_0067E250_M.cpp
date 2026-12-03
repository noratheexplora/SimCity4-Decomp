void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_0067E250 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Y_0067E250 { char M(Str_0067E250 *, Str_0067E250 *); };
int __cdecl FUN_00a04487(const char *, const char *);
long __cdecl FUN_0090fe93(const char *);
#pragma code_seg(".text$0067E250")
bool __cdecl FUN_0067e250(Y_0067E250 *y, char **a, long *out)
{
    Str_0067E250 s1;
    SINIT(s1);
    Str_0067E250 s2;
    SINIT(s2);
    if (y->M(&s1, &s2))
    {
        const char * a_4 = a[1];
        if (FUN_00a04487(s1.b, a_4) == 0)
        {
            *out = FUN_0090fe93(s2.b);
            SFREE(s2);
            SFREE(s1);
            return true;
        }
    }
    SFREE(s2);
    SFREE(s1);
    return false;
}
#pragma code_seg()
