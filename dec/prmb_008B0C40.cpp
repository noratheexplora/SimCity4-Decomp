void *__cdecl Alloc439h(unsigned n);
void __cdecl Free439h(void *p);
struct Str439h { void *vt; char *b, *e, *c; int z; void FromC(const char *s); };
struct Ob439h { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(Str439h *); };
struct W439h { char p0[0x134]; Ob439h *o; char p1[0x154 - 0x138]; int f154; void SetPause(int v); };
#pragma code_seg(".text$008B0C40")
void W439h::SetPause(int v)
{
    Str439h s;
    f154 = v;
    if (v)
    {
        s.FromC((const char *)0xac878c);
    }
    else
    {
        s.b = 0;
        s.e = 0;
        s.c = 0;
        s.b = (char *)Alloc439h(8);
        s.e = s.b;
        s.c = s.b + 8;
        *s.b = 0;
        s.vt = (void *)0xa80810;
        s.z = 0;
    }
    o->V4(&s);
    if (s.b)
    {
        Free439h(s.b);
    }
    s.vt = (void *)0xa80810;
}
#pragma code_seg()
