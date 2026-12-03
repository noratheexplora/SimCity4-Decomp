struct G140D_Msg_00524D80 { virtual void v0();virtual void AddRef();virtual void Release();virtual void x3();virtual void x4();virtual void SetType(unsigned t);virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void SetB(int a);virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28();virtual void x29();virtual void x30();virtual void x31();virtual void x32();virtual void SetC(int a); G140D_Msg_00524D80 *Ctor_009134d6(); };
struct G140D_Srv_00524D80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Post(G140D_Msg_00524D80 *m); };
extern G140D_Srv_00524D80 *DAT_00b43ccc;
void *__cdecl G140D_Heap_009133da(int n);
struct G140D_Mgr_00524D80 { void SendSituationMessage_00524D80(unsigned t, int c, int b); };
#pragma code_seg(".text$00524D80")
void G140D_Mgr_00524D80::SendSituationMessage_00524D80(unsigned t, int c, int b)
{
    void *p = G140D_Heap_009133da(0x2c);
    G140D_Msg_00524D80 *msg = p ? ((G140D_Msg_00524D80 *)p)->Ctor_009134d6() : 0;
    msg->AddRef();
    msg->SetType(t);
    if (c) msg->SetC(c);
    msg->SetB(b);
    DAT_00b43ccc->Post(msg);
    msg->Release();
}
#pragma code_seg()
