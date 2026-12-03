void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_5C2860 { void *vt; char *b, *e, *c; int z; char *C_009d7e63(); };
int __cdecl FUN_0090f574(Str_5C2860 *s, const char *fmt, ...);
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
__declspec(dllimport) int __stdcall InternetSetCookieA(char *p);
struct V0_5C2860 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual char *G(); };
struct V2_5C2860 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual char *G(int x, char *y); };
#pragma code_seg(".text$005C2860")
char __stdcall F_005C2860(V2_5C2860 *p1, V0_5C2860 *p2, V0_5C2860 *p3)
{
    Str_5C2860 s;
    SINIT(s)
	FUN_0090f574(&s, "%s=; path=%s", p2->G(), p3->G());
    char * a_50 = s.C_009d7e63();
    char ok = InternetSetCookieA(p1->G(0, a_50)) == 1;
    SFREE(s)
	return ok;
}
#pragma code_seg()
