struct G189S_005F0A10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void Put8(unsigned char n);
    virtual void b5(); virtual void b6();
    virtual void Put16(unsigned short n);
    virtual void Put32(int n);
    virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14();
    virtual void PutP(void *p);
    virtual void d16(); virtual void d17();
    virtual bool IsOk(); };
void __cdecl Wr189_005D9FD0(G189S_005F0A10 *s, unsigned char v);
void __cdecl Wr189_005D99A0(G189S_005F0A10 *s, int v);
void __cdecl Wr189_005DA8C0(G189S_005F0A10 *s, void *v);
struct G189A_005F0A10 {
    char pad0[0x5c]; unsigned char b5c; char p5d[3]; unsigned char b60; char p61[3]; unsigned char b64; char p65[3]; unsigned char b68;
    char p69[3]; int d6c; char d70[8];
    char pad1[0x140 - 0x78]; unsigned short w140;
    char pad2[0x198 - 0x142]; unsigned char b198, b199; char pad3[2]; int d19c; char d1a0[0x14]; int d1b4;
    bool Cond_005E8CD0(G189S_005F0A10 *s);
    bool Write(G189S_005F0A10 *s);
};
#pragma code_seg(".text$005F0A10")
bool G189A_005F0A10::Write(G189S_005F0A10 *s)
{
    s->Put16(5);
    if (Cond_005E8CD0(s)) {
        Wr189_005D9FD0(s, b5c);
        s->Put8(b60);
        s->Put8(b64);
        s->Put8(b68);
        Wr189_005D9FD0(s, b198);
        s->Put16(w140);
        Wr189_005D99A0(s, d6c);
        Wr189_005DA8C0(s, d70);
        Wr189_005D9FD0(s, b199);
        s->Put32(d19c);
        s->PutP(d1a0);
        Wr189_005D99A0(s, d1b4);
    }
    return !s->IsOk();
}
#pragma code_seg()
