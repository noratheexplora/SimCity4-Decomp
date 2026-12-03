//@@block 00679BD0
struct S338 { char *b, *c, *e; void M408420(int a, int b2, char **p); void M40ebc0(char *a, char *b2, char **p); };
struct T338 { int p; int q; };
struct O338 { void M44d3a0(char *a, char *b); };
struct X338 { O338 *M679530(S338 *s); };
void FUN_0090cf63(void *);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
struct W338 { void Fn(char *a, char *b); };
#pragma code_seg(".text$00679BD0")
void W338::Fn(char *a, char *b)
{
    char *base = (char *)this - 0x44;
    T338 *t = base ? (T338 *)((char *)this - 0x40) : 0;
    S338 s;
    s.b = 0; s.c = 0; s.e = 0;
    s.M408420(t->p, t->q, &a);
    s.M40ebc0(a, a + strlen(a), &a);
    O338 *o = ((X338 *)((char *)this - 0x5c))->M679530(&s);
    o->M44d3a0(b, b + strlen(b));
    if (s.b) FUN_0090cf63(s.b);
}
#pragma code_seg()




