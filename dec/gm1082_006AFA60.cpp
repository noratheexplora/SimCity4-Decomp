//@@block 006AFA60
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A8W { V1 V1 V1 virtual bool Is(unsigned id); };
struct A8X { V4 V1 V1 virtual A8W* Kind(); };
struct A8Z { V1 V1 V1 virtual A8X* Occ(); };
struct A8Y { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 V1 V1 V1 V1 virtual A8Z* Get(); };
struct A8V { virtual bool QI(unsigned iid, void** out); };
struct A8M { V4 virtual unsigned Type(); V4 virtual int Data(); virtual A8X* Obj(); V16 V4 V1 virtual A8V* Src(); };
struct A8W2 { V1 V1 V1 virtual bool Is(unsigned id); };
struct A8X2 { V4 V1 V1 virtual A8W2* Kind(); };
struct A8Sim { void DoDaily(int d); void DoOccupantUpdate(A8X* o, bool add); void DoOccupantUpdate(A8X2* o, bool add); float ComputeGlobalMultiplier(); };
struct A8Msg {
    void* vt; char p4[0x60 - 4]; float f60;
    __forceinline A8Sim* Sim() { return (A8Sim*)((char*)this - 4); }
    bool DoMessage(A8M* m);
};
#pragma code_seg(".text$006AFA60")
bool A8Msg::DoMessage(A8M* m)
{
    switch (m->Type()) {
    case 0x66956814:
        Sim()->DoDaily(m->Data());
        return true;
    case 0x99ef1142: {
        A8X* o = m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim()->DoOccupantUpdate(o, true);
        return true;
    }
    case 0x99ef1143: {
        A8X* o = m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim()->DoOccupantUpdate(o, false);
        return true;
    }
    case 0xe99b3d4d: {
        A8V* v = m->Src();
        A8Y* y = 0;
        if (v && v->QI(0xe818fced, (void**)&y)) {
            A8Z* z = y->Get();
            if (z) Sim()->DoOccupantUpdate(z->Occ(), false);
            y->Release();
        }
        return true;
    }
    case 0x6716a4e5:
    case 0xc2c09554:
        f60 = Sim()->ComputeGlobalMultiplier();
        return true;
    case 0x99ef1145: {
        A8X2* o = (A8X2*)m->Obj();
        if (!o->Kind()->Is(0x29244db)) Sim()->DoOccupantUpdate(o, true);
        return true;
    }
    case 0x66956810:
        break;
    }
    return true;
}
#pragma code_seg()











