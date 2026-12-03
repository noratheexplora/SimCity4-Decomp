void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_005FAE50 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
char __cdecl FUN_005fab10(int a, Str_005FAE50 *s);
long __cdecl FUN_009ef84a(const char *);
#pragma code_seg(".text$005FAE50")
bool __cdecl F(int a, long *out)
{
    Str_005FAE50 s;
    SINIT(s);
    if (FUN_005fab10(a, &s)) {
        *out = FUN_009ef84a(s.b);
        SFREE(s);
        return true;
    }
    SFREE(s);
    return false;
}
#pragma code_seg()

