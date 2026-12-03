struct G150I_008091D0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int Q(void* p, unsigned id); };
struct G150P_008091D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Fn40();
};
struct G150T_008091D0 {
    char pad[0x6c];
    G150I_008091D0* f6c; G150I_008091D0* f70; G150I_008091D0* f74; G150I_008091D0* f78;
    bool Shutdown();
};
#pragma code_seg(".text$008091D0")
bool G150T_008091D0::Shutdown()
{
    ((G150P_008091D0*)((char*)this - 8))->Fn40();
    if (f70) { f70->Release(); f70 = 0; }
    if (f6c) { f6c->Release(); f6c = 0; }
    if (f74) { f74->Release(); f74 = 0; }
    if (f78) {
        f78->Q(((G150P_008091D0*)((char*)this - 8)) ? (char*)this + 0x1c : 0, 0x8acaa95f);
        f78->Release();
        f78 = 0;
    }
    return true;
}
#pragma code_seg()
