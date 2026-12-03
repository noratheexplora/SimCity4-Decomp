struct G95O_006AD2A0 { virtual void d0_0(); virtual void d0_1(); virtual void Rel(); };
struct G95S_006AD2A0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void GetW(unsigned short *o); virtual void d8_0(); virtual void d8_1(); virtual void d8_2(); virtual void d8_3(); virtual void d8_4(); virtual void d8_5(); virtual void d8_6(); virtual void d8_7(); virtual void d8_8(); virtual void d8_9(); virtual bool Err(); };
struct G95_006AD2A0 {
    char pad[0xb8]; char dirty; char pad1[7]; G95O_006AD2A0 *obj;
    void Base(G95S_006AD2A0 *s);
    bool Read(G95S_006AD2A0 *s);
};
void __cdecl G95G_006AD2A0(G95S_006AD2A0 *s, unsigned id, G95O_006AD2A0 **p, int z);
#pragma code_seg(".text$006AD2A0")
bool G95_006AD2A0::Read(G95S_006AD2A0 *s)
{
    unsigned short ver;
    s->GetW(&ver);
    if (ver > 3) return 0;
    dirty = 1;
    Base(s);
    if (ver > 2) {
        G95O_006AD2A0 **p = &obj;
        G95O_006AD2A0 *o = *p;
        if (o) { *p = 0; o->Rel(); }
        G95G_006AD2A0(s, 0xc9c00435, p, 0);
    }
    return !s->Err();
}
#pragma code_seg()
