struct G150S_005D6250 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void W4(unsigned char v);
    virtual void v5();
    virtual void v6();
    virtual void W7(int v);
    virtual void v8();
    virtual void W9(int v);
    virtual void v10();
    virtual void v11();
    virtual void W12(int v);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Fail();
};
struct G150V_005D6250 { int a, b, c; };
void __cdecl FUN_005da580(G150S_005D6250* s, void* v);
struct G150T_005D6250 {
    char pad[0x30]; int f30, f34; char f38[12]; char f44[12]; unsigned char f50, f51;
    bool Base(G150S_005D6250* s);
    bool Write(G150S_005D6250* s);
};
#pragma code_seg(".text$005D6250")
bool G150T_005D6250::Write(G150S_005D6250* s)
{
    s->W7(2);
    if (Base(s)) {
        s->W9(f30);
        s->W12(f34);
        FUN_005da580(s, f38);
        FUN_005da580(s, f44);
        s->W4(f50);
        s->W4(f51);
    }
    return !s->Fail();
}
#pragma code_seg()
