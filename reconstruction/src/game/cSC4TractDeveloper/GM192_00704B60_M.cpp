struct G192S_00704B60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V7(int a);
    virtual void V8(int a);
    virtual void V9(unsigned a);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool V18();
};
void __cdecl Wr192_005D9FD0(G192S_00704B60 *s, unsigned char v);
struct G192T_00704B60 {
    char pad0[0x74]; int f74;
    char pad1[0x110-0x78]; int *b; int *e;
    int f118; int f11c; int f120; unsigned char f124;
    bool Write(G192S_00704B60 *s);
};
#pragma code_seg(".text$00704B60")
bool G192T_00704B60::Write(G192S_00704B60 *s)
{
    s->V7(3);
    s->V8(f11c);
    s->V8(f120);
    Wr192_005D9FD0(s, f124);
    unsigned n = e - b;
    s->V9(n);
    for (unsigned i = 0; i < n; i++) s->V9(b[i]);
    s->V8(f74);
    return !s->V18();
}
#pragma code_seg()
