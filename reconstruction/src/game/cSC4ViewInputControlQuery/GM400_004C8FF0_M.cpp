void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_004C8FF0 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
int __cdecl FUN_004c53a0(void *p);
int __cdecl FUN_004c4160(void *p);
int __cdecl FUN_0090f574(Str_004C8FF0 *s, const char *fmt, ...);
void __cdecl FUN_004c3c00(int a, int b, Str_004C8FF0 *s);
#pragma code_seg(".text$004C8FF0")
bool __cdecl F_004C8FF0(int a1, int a2, bool flag, void *p)
{
    if (!flag) return true;
    if (p) {
        Str_004C8FF0 s;
        int x = FUN_004c53a0(p);
        int y = FUN_004c4160(p);
        SINIT(s);
        FUN_0090f574(&s, "%d/%d", x, y);
        FUN_004c3c00(a1, a2, &s);
        SFREE(s);
    }
    return true;
}
#pragma code_seg()

