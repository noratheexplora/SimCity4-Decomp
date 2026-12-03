//@@block 005F03B0
#define D1(p) virtual void p();
#define D2(p) D1(p##a) D1(p##b)
#define D4(p) D2(p##a) D2(p##b)
extern char DAT_00a80810[];
void *__cdecl Alloc_0090cf54(unsigned n);
void __cdecl Free_0090cf63(void *p);
struct RZ388e {
    void *vt; char *s; char *f; char *e; unsigned rc;
    RZ388e() { s = 0; f = 0; e = 0; char *p = (char *)Alloc_0090cf54(8); s = p; f = p; e = p + 8; *p = 0; vt = DAT_00a80810; rc = 0; }
    ~RZ388e() { vt = DAT_00a80810; if (s) Free_0090cf63(s); }
};
struct S388e {
    D4(a) D1(b) virtual void W5(unsigned char v); virtual void d6(); virtual void W7(int v); virtual void d8(); virtual void W9(int v);
    D4(c) D1(d) virtual void W15(void *p); virtual void d16(); virtual void d17(); virtual bool V18();
};
struct T388e {
    char pad[0x60]; char f60[0x14]; int f74; int f78; int f7c; unsigned char f80; unsigned char f81;
    bool Sub_005ece90(S388e *s);
    bool F(S388e *s);
};
#pragma code_seg(".text$005F03B0")
bool T388e::F(S388e *s)
{
    s->W7(3);
    if (Sub_005ece90(s))
    {
        s->W5(f80);
        s->W5(f81);
        if (f78 == 0 && f7c == 0)
        {
            s->W15(f60);
            s->W9(f74);
        }
        else
        {
            {
                RZ388e t;
                s->W15(&t);
            }
            s->W9(0);
        }
    }
    return !s->V18();
}
#pragma code_seg()





