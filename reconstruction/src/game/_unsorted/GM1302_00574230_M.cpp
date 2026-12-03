//@@block 00574230
struct R574230 { virtual void a(); virtual void b(); virtual void Release(); };
struct C574230 { int pad; R574230 *r; char sub[1]; };
void __fastcall F5732F0(void *);
void __cdecl F90CF63(void *p);
struct P574230 { R574230 *p; void Rel() { if (p) p->Release(); } };
struct S574230 { int x; void F(); };
struct D574230 { int a; P574230 r; S574230 sub; static void __stdcall Del(D574230 *p); };
#pragma code_seg(".text$00574230")
void __stdcall D574230::Del(D574230 *p)
{
    p->sub.F();
    p->r.Rel();
    if (p) F90CF63(p);
}
#pragma code_seg()




