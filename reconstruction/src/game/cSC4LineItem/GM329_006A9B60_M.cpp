struct St006A9B60_006A9B60 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void R1c(unsigned short *p); virtual void d8(); virtual void R24(void *p); virtual void R28(void *p); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void R3c(void *p); virtual void d16(); virtual void d17(); virtual char R48();  };
struct Ob006A9B60_006A9B60 { virtual void d0(); virtual void d1(); virtual void Release(); };
void __cdecl F5d9fa0(St006A9B60_006A9B60 *s, void *p);
void __cdecl F5d9730(St006A9B60_006A9B60 *s, unsigned k, Ob006A9B60_006A9B60 **p, int z);
struct C006A9B60_006A9B60 {
    char b[0x5c]; Ob006A9B60_006A9B60 *o5c; unsigned f60;
    bool F(St006A9B60_006A9B60 *s);
};
#pragma code_seg(".text$006A9B60")
bool C006A9B60_006A9B60::F(St006A9B60_006A9B60 *s)
{
    unsigned short ver;
    s->R1c(&ver);
    if (ver != 4) return false;
    s->R3c(b+0x8);
    s->R28(b+0x2c);
    s->R28(b+0x34);
    s->R28(b+0x3c);
    s->R28(b+0x44);
    s->R24(b+0x50);
    s->R24(b+0x54);
    F5d9fa0(s, b+0x58);
    unsigned short v2;
    s->R1c(&v2);
    f60 = v2;
    Ob006A9B60_006A9B60 **p = &o5c;
    if (*p) { Ob006A9B60_006A9B60 *q = *p; *p = 0; q->Release(); }
    F5d9730(s, 0xe990bffc, p, 0);
    s->R24(b+0x1c);
    s->R24(b+0x20);
    b[0x24] = 1;
    return !s->R48();
}
#pragma code_seg()
