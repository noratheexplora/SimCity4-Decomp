//@@block 0041FD10
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk_0041FD10 { virtual char QI(uint id, void** p); V1 virtual void Release(); V4 V4 virtual int Id(); };
struct Msg_0041FD10 { V4 virtual uint Type(); V4 virtual int Sub(); V4 virtual int Arg(); V16 V1 virtual Unk_0041FD10* Data(); };
struct Ctrl_0041FD10 { V4 V4 virtual void Set(int v); };
struct Y { V64 V4 virtual void SetState(int a, int b); };
struct Z { V16 V16 V1 V1 V1 virtual Y* Child(uint id); };
struct X { V4 V4 V1 V1 V1 virtual Z* Win(); };
struct Q_0041FD10 { V1 V1 V1 virtual X* Get(); };
struct Ref_0041FD10 {
    Unk_0041FD10* p;
    __forceinline Ref_0041FD10() : p(0) {}
    __forceinline ~Ref_0041FD10() { if (p) p->Release(); }
    __forceinline void** PP() { if (p) { Unk_0041FD10* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct AdvOwner_0041FD10 {
    void FUN_0041da00(void* m);
    void FUN_0041df90();
    void FUN_0041e4b0();
    void FUN_0041d9b0(void* m);
};
struct AdvProc_0041FD10 {
    char pad0[0xc];
    int mC;
    int pad10;
    Q_0041FD10* m14;
    char pad18[0x34 - 0x18];
    Ctrl_0041FD10* m34; Ctrl_0041FD10* m38; Ctrl_0041FD10* m3c; Ctrl_0041FD10* m40; Ctrl_0041FD10* m44; Ctrl_0041FD10* m48; Ctrl_0041FD10* m4c;
    __forceinline AdvOwner_0041FD10* owner_0041FD10() { return (AdvOwner_0041FD10*)((char*)this - 4); }
    char DoMessage(Msg_0041FD10* msg);
};
#pragma code_seg(".text$0041FD10")
char AdvProc_0041FD10::DoMessage(Msg_0041FD10* msg)
{
    switch (msg->Type())
    {
    case 0x8a09fa64:
    {
        Ref_0041FD10 r;
        Unk_0041FD10* o = msg->Data();
        if (o->QI(0x8a09f5f5, r.PP()) && r.p->Id() == mC)
            owner_0041FD10()->FUN_0041da00(r.p);
        AdvOwner_0041FD10* w = owner_0041FD10();
        w->FUN_0041df90();
        w->FUN_0041e4b0();
        return 1;
    }
    case 0x426841a1:
    {
        switch (msg->Sub())
        {
        case 25:
            { Ctrl_0041FD10* c_m34 = m34; if (c_m34) { c_m34->Set(msg->Arg()); return 1; } }
            break;
        case 21:
            { Ctrl_0041FD10* c_m38 = m38; if (c_m38) { c_m38->Set(msg->Arg()); return 1; } }
            break;
        case 22:
            { Ctrl_0041FD10* c_m3c = m3c; if (c_m3c) { c_m3c->Set(msg->Arg()); return 1; } }
            break;
        case 23:
            { Ctrl_0041FD10* c_m40 = m40; if (c_m40) { c_m40->Set(msg->Arg()); return 1; } }
            break;
        case 24:
            { Ctrl_0041FD10* c_m44 = m44; if (c_m44) { c_m44->Set(msg->Arg()); return 1; } }
            break;
        case 26:
            { Ctrl_0041FD10* c_m48 = m48; if (c_m48) { c_m48->Set(msg->Arg()); return 1; } }
            break;
        case 27:
            { Ctrl_0041FD10* c_m4c = m4c; if (c_m4c) { c_m4c->Set(msg->Arg()); return 1; } }
            break;
        }
        break;
    }
    case 0xca09fa6c:
    {
        Ref_0041FD10 r;
        Unk_0041FD10* o = msg->Data();
        if (o->QI(0x8a09f5f5, r.PP()) && r.p->Id() == mC)
            owner_0041FD10()->FUN_0041d9b0(r.p);
        AdvOwner_0041FD10* w = owner_0041FD10();
        w->FUN_0041df90();
        w->FUN_0041e4b0();
        return 1;
    }
    case 0x8a09fa65:
    case 0x8a09fa67:
    {
        Ref_0041FD10 r;
        Unk_0041FD10* o = msg->Data();
        if (o->QI(0x8a09f5f5, r.PP()) && r.p->Id() == mC)
        {
            Z* z = m14->Get()->Win();
            z->Child(0xaa1d969d)->SetState(2, 1);
            z->Child(0x6a1d96c3)->SetState(2, 1);
        }
        AdvOwner_0041FD10* w = owner_0041FD10();
        w->FUN_0041df90();
        w->FUN_0041e4b0();
        break;
    }
    }
    return 1;
}
#pragma code_seg()


