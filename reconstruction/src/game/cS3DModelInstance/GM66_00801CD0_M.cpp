struct G66C_I_00801CD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Fn(void* a);
};
struct G66C_00801CD0 {
    char pad[0x28];
    G66C_I_00801CD0* o;
    char pad2[0x64 - 0x2c];
    char b64[0x9a - 0x64];
    char flag;
    void F();
};
#pragma code_seg(".text$00801CD0")
void G66C_00801CD0::F() {
    if (o) { o->Fn(b64); flag = 0; }
}
#pragma code_seg()
