//@@block 006AFA60
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A8W_006AFA60 { V1 V1 V1 virtual bool Is(unsigned id); };
struct A8X_006AFA60 { V4 V1 V1 virtual A8W_006AFA60* Kind(); };
struct A8Z_006AFA60 { V1 V1 V1 virtual A8X_006AFA60* Occ(); };
struct A8Y_006AFA60 { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual A8Z_006AFA60* Get(); };
struct A8V_006AFA60 { virtual bool QI(unsigned iid, void** out); };
struct A8M_006AFA60 { V4 virtual unsigned Type(); V4 virtual int Data(); virtual A8X_006AFA60* Obj(); V16 V4 V1 virtual A8V_006AFA60* Src(); };
struct A8W2_006AFA60 { V1 V1 V1 virtual bool Is(unsigned id); };
struct A8X2_006AFA60 { V4 V1 V1 virtual A8W2_006AFA60* Kind(); };
struct A8Sim_006AFA60 { void DoDaily(int d); void DoOccupantUpdate(A8X_006AFA60* o, bool add); void DoOccupantUpdate(A8X2_006AFA60* o, bool add); float ComputeGlobalMultiplier(); };
struct A8Msg_006AFA60 {
    void* vt; char p4[0x60 - 4]; float f60;
    __forceinline A8Sim_006AFA60* Sim_006AFA60() { return (A8Sim_006AFA60*)((char*)this - 4); }
    bool DoMessage(A8M_006AFA60* m);
};
#pragma code_seg(".text$006AFA60")
bool A8Msg_006AFA60::DoMessage(A8M_006AFA60* m)
{
    switch (m->Type()) {
    case 0x66956814:
        Sim_006AFA60()->DoDaily(m->Data());
        return true;
    case 0x99ef1142: {
        A8X_006AFA60* o = m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim_006AFA60()->DoOccupantUpdate(o, true);
        return true;
    }
    case 0x99ef1143: {
        A8X_006AFA60* o = m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim_006AFA60()->DoOccupantUpdate(o, false);
        return true;
    }
    case 0xe99b3d4d: {
        A8V_006AFA60* v = m->Src();
        A8Y_006AFA60* y = 0;
        if (v && v->QI(0xe818fced, (void**)&y)) {
            A8Z_006AFA60* z = y->Get();
            if (z) Sim_006AFA60()->DoOccupantUpdate(z->Occ(), false);
            y->Release();
        }
        return true;
    }
    case 0x6716a4e5:
    case 0xc2c09554:
        f60 = Sim_006AFA60()->ComputeGlobalMultiplier();
        return true;
    case 0x99ef1145: {
        A8X_006AFA60* o = m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim_006AFA60()->DoOccupantUpdate(o, true);
        return true;
    }
    case 0x66956810:
        return true;
        break;
    }
    return true;
}
#pragma code_seg()











// submitted: g1-c; model opus
