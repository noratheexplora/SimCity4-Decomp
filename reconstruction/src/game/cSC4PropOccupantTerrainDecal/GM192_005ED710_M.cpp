struct G192S_005ED710 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void V4(unsigned char a);
    virtual void V5(unsigned char a);
    virtual void v6();
    virtual void V7(int a);
    virtual void v8();
    virtual void V9(int a);
    virtual void v10(); virtual void v11();
    virtual void V12(int a);
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual bool V18();
};
void __cdecl Wa192_005DA0A0(G192S_005ED710 *s, void *p);
void __cdecl Wb192_005DA520(G192S_005ED710 *s, void *p);
struct G192T_005ED710 {
    char pad0[0x5c]; int f5c; char f60[0x0c]; int f6c; char f70[8]; int f78; int f7c; int f80; int f84;
    unsigned char f88, f89, f8a;
    bool Sub(G192S_005ED710 *s);
    bool Write(G192S_005ED710 *s);
};
#pragma code_seg(".text$005ED710")
bool G192T_005ED710::Write(G192S_005ED710 *s)
{
    s->V7(3);
    if (Sub(s)) {
        s->V9(f5c);
        Wa192_005DA0A0(s, f60);
        s->V12(f6c);
        Wb192_005DA520(s, f70);
        s->V12(f78);
        s->V12(f7c);
        s->V12(f80);
        s->V12(f84);
        s->V4(f88);
        s->V5(f89);
        s->V5(f8a);
    }
    return !s->V18();
}
#pragma code_seg()
