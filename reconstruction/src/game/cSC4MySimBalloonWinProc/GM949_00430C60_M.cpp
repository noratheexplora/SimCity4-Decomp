//@@block 00430C60
struct G321I { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G321T3 { void Dtor(); };
struct G321T2 { void Dtor(); };
struct G321B { void Dtor(); };
struct G321C {
    void *vt0, *vt1, *vt2; int pad[2];
    G321I *p14, *p18, *p1c; char t20[0x10]; char t30[4];
    void Dtor();
};
#pragma code_seg(".text$00430C60")
void G321C::Dtor()
{
    void **v = (void **)this;
    G321B *b = (G321B *)&v[2];
    v[0] = (void *)0xA8576C;
    v[1] = (void *)0xA8575C;
    v[2] = (void *)0xA85744;
    ((G321T3 *)t30)->Dtor();
    ((G321T2 *)t20)->Dtor();
    if (p1c) p1c->Release();
    if (p18) p18->Release();
    if (p14) p14->Release();
    b->Dtor();
}
#pragma code_seg()



