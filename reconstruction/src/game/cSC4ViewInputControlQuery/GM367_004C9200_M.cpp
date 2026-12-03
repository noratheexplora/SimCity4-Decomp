#define D1(a) virtual void a();
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_004C9200 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
float __cdecl Fn_004C5490(void *p);
void __cdecl Fn_004C4260(Str_004C9200 *s, float f);
void __cdecl Fn_004C3C00(int a, int b, Str_004C9200 *s);
#pragma code_seg(".text$004C9200")
bool __cdecl F(int a1, int a2, bool flag, void *p)
{
    if (!flag) return true;
    {
        if (p) {
            Str_004C9200 s; SINIT(s);
            float f = Fn_004C5490(p);
            Fn_004C4260(&s, f);
            Fn_004C3C00(a1, a2, &s);
            SFREE(s);
        }
    }
    return true;
}
#pragma code_seg()
