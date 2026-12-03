//@@block 005F8030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TDOcc;
struct TDObj3 { V1 V1 virtual void Release(); virtual bool Test(TDOcc*); };
struct cIGZMessage2 {
    V4
    virtual unsigned GetType();
    V4 V4 V1 V1
    virtual TDObj3** Get15();
};
struct TDG10 { V4 V4 V1 V1 virtual bool Get10(); };
struct TDG18 { V16 V1 V1 virtual void Get18(TDObj3**); };
extern TDG10* DAT_00b43db8;
extern TDG18* DAT_00b43dc4;
struct TDPrim0 { virtual void p0(); };
struct TDPrim4 { virtual void p4(); };
struct TDMsgT { virtual bool DoMessage(cIGZMessage2*); };
struct TDOcc {
    V16 V4 V4 V4 V1
    virtual bool o29(int);
    V1
    virtual bool o31(int);
    virtual bool o32(int);
};
struct cSC4PropOccupant : TDPrim0, TDPrim4, TDMsgT, TDOcc { bool DoMessage(cIGZMessage2*); };
struct cSC4TextDecalOccupant : cSC4PropOccupant {
    bool DoMessage(cIGZMessage2*);
    void UpdateDecal();
    void UpdateOverlayManager();
};
#pragma code_seg(".text$005F8030")
bool cSC4TextDecalOccupant::DoMessage(cIGZMessage2* msg)
{
    switch (msg->GetType()) {
    case 0xa6b79602:
        UpdateDecal();
        break;
    case 0x26d31ec1: {
        UpdateOverlayManager();
        TDObj3* p = 0;
        DAT_00b43dc4->Get18(&p);
        if (p) {
            if (p->Test(this) && DAT_00b43db8->Get10()) o29(2);
            p->Release();
        }
        break;
    }
    case 0x6cdb65b: {
        TDObj3** pp = msg->Get15();
        if ((*pp)->Test(this) && DAT_00b43db8->Get10()) {
            if (!o32(2)) o29(2);
        } else {
            if (o32(2)) o31(2);
        }
        break;
    }
    }
    return cSC4PropOccupant::DoMessage(msg);
}
#pragma code_seg()


