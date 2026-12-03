//@@block 005F7510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SPOcc;
struct SPObj3 { V1 V1 V1 virtual bool Test(SPOcc*); };
struct SPMsg {
    V4
    virtual unsigned GetType();
    V4 V4 V1
    virtual unsigned Get14();
    virtual SPObj3** Get15();
};
struct SPG10 { V4 V4 V1 V1 virtual bool Get10(); };
extern SPG10* DAT_00b43db8;
struct SPPrim0 { virtual void p0(); };
struct SPPrim4 { virtual void p4(); };
struct SPMsgT { virtual bool DoMessage(SPMsg*); };
struct SPOcc {
    V16 V4 V4 V4 V1
    virtual bool o29(int);
    V1
    virtual bool o31(int);
    virtual bool o32(int);
};
struct cSC4PropOccupant_5F7 : SPPrim0, SPPrim4, SPMsgT, SPOcc { bool DoMessage(SPMsg*); };
struct cSC4SignpostOccupant : cSC4PropOccupant_5F7 {
    bool DoMessage(SPMsg*);
    void RebuildModel();
    void AdvanceCaretTimer(unsigned);
};
#pragma code_seg(".text$005F7510")
bool cSC4SignpostOccupant::DoMessage(SPMsg* msg)
{
    switch (msg->GetType()) {
    case 0xa6b79602:
        RebuildModel();
        break;
    case 0x86ad10ee:
        AdvanceCaretTimer(msg->Get14() / 1000);
        break;
    case 0x6cdb65b: {
        SPObj3** pp = msg->Get15();
        if ((*pp)->Test(this) && DAT_00b43db8->Get10()) {
            if (!o32(2)) o29(2);
        } else {
            if (o32(2)) o31(2);
        }
        break;
    }
    }
    return cSC4PropOccupant_5F7::DoMessage(msg);
}
#pragma code_seg()




