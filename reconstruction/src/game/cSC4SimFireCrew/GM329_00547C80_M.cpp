struct St00547C80_00547C80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void R14(void *p); virtual void d6(); virtual void R1c(unsigned short *p); virtual void R20(void *p); virtual void d9(); virtual void d10(); virtual void d11(); virtual void R30(void *p); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual char R48();  };
struct Ob00547C80_00547C80 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
Ob00547C80_00547C80 *__cdecl F5d9730(St00547C80_00547C80 *s, unsigned k, Ob00547C80_00547C80 **p, int z);
void __cdecl F5d9fa0(St00547C80_00547C80 *s, void *p);
void __cdecl F5da550(St00547C80_00547C80 *s, void *p);
struct C00547C80_00547C80 {
    char pad[0x268]; Ob00547C80_00547C80 *o; unsigned f26c; char f270[0x28]; char f298[4]; char f29c[4]; char f2a0[12]; char f2ac[4]; char f2b0[4];
    bool Base_005446C0(St00547C80_00547C80 *s);
    bool F(St00547C80_00547C80 *s);
};
#pragma code_seg(".text$00547C80")
bool C00547C80_00547C80::F(St00547C80_00547C80 *s)
{
    unsigned short ver;
    s->R1c(&ver);
    if (ver != 2) return false;
    if (Base_005446C0(s)) {
        Ob00547C80_00547C80 *t = 0;
        F5d9730(s, 0xa9b40f05, &t, 0);
        Ob00547C80_00547C80 *n = t;
        Ob00547C80_00547C80 *old = o;
        if (n != old) {
            if (n) n->AddRef();
            o = n;
            if (old) old->Release();
        }
        unsigned v;
        s->R30(&v);
        f26c = v;
        s->R14(f270);
        s->R20(f298);
        F5d9fa0(s, f29c);
        F5da550(s, f2a0);
        s->R30(f2ac);
        F5da550(s, f2b0);
    }
    return !s->R48();
}
#pragma code_seg()
