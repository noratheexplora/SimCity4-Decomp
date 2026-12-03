#define D1(a) virtual void a();
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_00440B50 { void *vt; char *b, *e, *c; int z; const char *Fn_009D7E63(); };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
unsigned __cdecl Fn_0090FCEF(const char *p);
struct T_00440B50 { void Fn_0043FBD0(const void *k, Str_00440B50 *s); unsigned F(int unused); };
#pragma code_seg(".text$00440B50")
unsigned T_00440B50::F(int unused)
{
    Str_00440B50 s; SINIT(s);
    Fn_0043FBD0((const void *)0xb21124, &s);
    unsigned r = Fn_0090FCEF(s.Fn_009D7E63());
    SFREE(s);
    return r;
}
#pragma code_seg()
