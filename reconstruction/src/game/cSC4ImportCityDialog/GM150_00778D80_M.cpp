struct G150A_00778D80 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual int Init(int a);
    G150A_00778D80* Ctor(int a, int b);
    void Go(int a, int b, int c, int d);
};
void* __cdecl FUN_005e55e0(int n);
#pragma code_seg(".text$00778D80")
bool __cdecl G150F_00778D80(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    G150A_00778D80* o = (G150A_00778D80*)FUN_005e55e0(0x68);
    if (o) {
        G150A_00778D80* p = o->Ctor(a2, a3);
        if (p) {
            p->AddRef();
            if (p->Init(a1)) {
                p->Go(a4, a5, a6, a7);
                p->Release();
                return true;
            }
            p->Release();
        }
    }
    return false;
}
#pragma code_seg()
