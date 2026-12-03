struct G269S_00458A90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void W4(unsigned char v);
    virtual void W5(unsigned char v);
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
void __cdecl FUN_005da580_269(G269S_00458A90* s, void* v);
struct G269T_00458A90 {
    char pad[0x30]; int f30; char f34[12]; char f40[12]; unsigned char f4c, f4d; int f50;
    bool Base(G269S_00458A90* s);
    bool Write(G269S_00458A90* s);
};
#pragma code_seg(".text$00458A90")
bool G269T_00458A90::Write(G269S_00458A90* s)
{
    s->W7(2);
    if (Base(s)) {
        s->W9(f30);
        s->W5(f4d);
        FUN_005da580_269(s, f34);
        FUN_005da580_269(s, f40);
        s->W4(f4c);
        s->W12(f50);
        return !s->Fail();
    }
    return false;
}
#pragma code_seg()
