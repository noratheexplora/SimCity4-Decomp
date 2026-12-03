struct IUnk_473BF0_00473BF0 { virtual int QI_00473BF0(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct Msg_473BF0_00473BF0 : IUnk_473BF0_00473BF0 {
    virtual void v3(); virtual void v4();
    virtual void SetType(unsigned);
    virtual void v6_00473BF0(); virtual void v7_00473BF0(); virtual void v8_00473BF0(); virtual void v9_00473BF0(); virtual void v10_00473BF0(); virtual void v11_00473BF0();
    virtual void SetA(int);
    virtual void v13_00473BF0(); virtual void v14_00473BF0(); virtual void v15_00473BF0();
    virtual void SetB(int);
    virtual void v17_00473BF0(); virtual void v18_00473BF0(); virtual void v19_00473BF0(); virtual void v20_00473BF0();
    virtual void SetC(int);
    Msg_473BF0_00473BF0* Init(); // 0x9134d6
};
struct IHandler_473BF0_00473BF0 { virtual void v0_00473BF0(); virtual void v1_00473BF0(); virtual void v2_00473BF0(); virtual void Handle(Msg_473BF0_00473BF0*); };
struct Arg_473BF0_00473BF0 { int a; IHandler_473BF0_00473BF0 *h; };
void* __cdecl operator_new_00473BF0(unsigned); // 0x9133da
#pragma code_seg(".text$00473BF0")
bool __cdecl FUN_00473bf0_00473BF0(int p1, Arg_473BF0_00473BF0 *p2)
{
    void* m = operator_new_00473BF0(0x2c);
    Msg_473BF0_00473BF0* msg = m ? ((Msg_473BF0_00473BF0*)m)->Init() : 0;
    if (msg) msg->AddRef();
    msg->SetType(0x2bdfe414);
    msg->SetA(p2->a);
    msg->SetB(3);
    msg->SetC(p1);
    p2->h->Handle(msg);
    msg->Release();
    return true;
}
#pragma code_seg()
