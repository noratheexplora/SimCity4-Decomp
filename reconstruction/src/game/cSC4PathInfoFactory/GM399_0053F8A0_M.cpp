void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
int __cdecl FUN_0090fe93(const char *p);
struct Str_53F8A0_0053F8A0 { void *vt; char *b, *e, *c; int z; const char *Fn_9d7e63(); };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct T_53F8A0_0053F8A0 { bool Meth_53deb0(unsigned a, Str_53F8A0_0053F8A0 *s, int c); bool F(unsigned a, int *out, int c); };
#pragma code_seg(".text$0053F8A0")
bool T_53F8A0_0053F8A0::F(unsigned a, int *out, int c)
{
    Str_53F8A0_0053F8A0 s; SINIT(s);
    *out = 0;
    bool r = Meth_53deb0(a, &s, c);
    if (r) *out = FUN_0090fe93(s.Fn_9d7e63());
    SFREE(s);
    return r;
}
#pragma code_seg()

