#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct R_0078D0C0 { V4(a) V4(b) V1(c) V1(d) virtual bool M(void *s, int z); };
struct X_0078D0C0 { R_0078D0C0 *G_00823710(); };
struct V3_0078D0C0 { char *a, *b, *c; void Range_00407fa0(const char *f, const char *l, void *al); };
struct Str_0078D0C0 { unsigned vp; V3_0078D0C0 v; int rc; };
extern char DAT_00ab55b4[];
extern char DAT_00ab55b7[];
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$0078D0C0")
bool __stdcall F_0078d0c0(X_0078D0C0 *x)
{
    Str_0078D0C0 s;
    s.v.a = 0; s.v.b = 0; s.v.c = 0;
    s.v.Range_00407fa0(DAT_00ab55b4, DAT_00ab55b7, &x);
    s.vp = 0xa80810;
    s.rc = 0;
    R_0078D0C0 *o = x->G_00823710();
    bool r = o->M(&s, 0);
    s.vp = 0xa80810;
    if (s.v.a) FUN_0090cf63(s.v.a);
    return r;
}
#pragma code_seg()
