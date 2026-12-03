struct G172St_00702290 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void W5(unsigned char v); virtual void d6(); virtual void W7(unsigned v); virtual void W8(unsigned v);
    virtual void W9(unsigned v);
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17();
    virtual bool W18();
};
struct G172Date_00702290 { int x; };
void FUN_005d9fd0(G172St_00702290* s, unsigned char v);
void FUN_005da1a0(G172St_00702290* s, void* d);
struct G172Sim_00702290 {
    char p0[0x29]; unsigned char b29; unsigned char b2a; char p1; unsigned f2c; char p2[0x38-0x30];
    unsigned f38; unsigned f3c; char p3[0x74-0x40]; unsigned f74; char p4[0xac-0x78]; unsigned a[11];
    unsigned char c[11]; char p5[0xe4-0xac-44-11];
    bool Write(G172St_00702290* s);
};
#pragma code_seg(".text$00702290")
bool G172Sim_00702290::Write(G172St_00702290* s)
{
    s->W7(4);
    s->W5(b29);
    s->W5(b2a);
    s->W8(f2c);
    s->W8(f38);
    s->W8(f3c);
    s->W9(f74);
    for (int i = 0; i < 11; i++) {
        s->W9(a[i]);
        FUN_005d9fd0(s, c[i]);
    }
    FUN_005da1a0(s, (char*)this + 0xe4);
    return !s->W18();
}
#pragma code_seg()
