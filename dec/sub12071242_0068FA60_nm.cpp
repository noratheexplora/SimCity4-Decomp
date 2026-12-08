//@@block 0068FA60
// rewrite: cSC4AuraSimulator::DoMessage (secondary-base override; this = message-target subobject)
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#endif
typedef unsigned int uint;
struct Type_68FA { V1 V1 V1 virtual bool IsType(uint); };
struct Occ_68FA { V4 V1 V1 virtual Type_68FA *GetType(); };
struct Bld_68FA { V1 V1 V1 virtual Occ_68FA *GetOcc(); };
struct Lot_68FA { V16 V16 V16 virtual Bld_68FA *GetBuilding(); };
struct SafeIt_68FA { bool GetNext(Lot_68FA **out); void Release(); };
struct LotMgr_68FA { V4 V4 V4 V1 V1 V1 virtual SafeIt_68FA *GetLots(); };
struct Clock_68FA { V4 V1 V1 V1 V1 virtual uint Now(); };
struct Res_68FA { V16 V4 V4 virtual int Get(unsigned __int64 v); };
struct Msg_68FA {
    V4 virtual uint GetType();
    V4 virtual uint GetA();
    virtual Occ_68FA *GetOcc();
    V1 V1 V1 virtual uint GetB();
    V4 virtual int GetC();
};
extern LotMgr_68FA *DAT_00b43d08;
extern Clock_68FA *DAT_00b43d5c;
extern Res_68FA *DAT_00b43d90;
struct Sim0_68FA { virtual void s0(); };
struct Tgt_68FA { virtual bool DoMessage(Msg_68FA *); };
struct Aura_68FA : Sim0_68FA, Tgt_68FA {
    char p8[0x68];
    uint m70;
    uint m74;
    char p78[0x10];
    int m88;
    char p8c[0x48];
    bool md4;
    void DoOccupantChanged(Occ_68FA *, bool);
    void DoIdle(int);
    void ReadTunables();
    virtual bool DoMessage(Msg_68FA *msg);
};
#pragma code_seg(".text$0068FA60")
bool Aura_68FA::DoMessage(Msg_68FA *msg)
{
    uint type = msg->GetType();
    switch (type)
    {
        case 0x26d31ec1:
        if (md4)
        {
            SafeIt_68FA *it = DAT_00b43d08->GetLots();
            if (it)
            {
                Lot_68FA *lot;
                while (it->GetNext(&lot))
                {
                    Bld_68FA *b = lot->GetBuilding();
                    Bld_68FA * c_16 = b;
                    if (c_16 && c_16->GetOcc()->GetType()->IsType(0x2781284f))
                    {
                        Bld_68FA * c_106 = b;
                        DoOccupantChanged(c_106->GetOcc(), false);
                        DoOccupantChanged(b->GetOcc(), true);
                    }
                }
                it->Release();
            }
        }
        break;
        case 0x66956814:
        {
            DoIdle(5);
            uint c_85 = m70;
            if (c_85 != 0 && c_85 < DAT_00b43d5c->Now() - m74)
            {
                return false;
            }
        }
        break;
        case 0x66956816:
        if (m70 == 0)
        {
            m70 = 1;
        }
        break;
        case 0x6695681a:
        DoIdle(msg->GetC());
        break;
        case 0x99ef1142:
        case 0x99ef1143:
        {
            {
                Occ_68FA *o = msg->GetOcc();
                if (!o->GetType()->IsType(0x29244db))
                {
                    DoOccupantChanged(o, type == 0x99ef1142);
                }
            }
            break;
        }
        case 0xc2c09554:
        m88 = DAT_00b43d90->Get(0xaa5b8407);
        break;
        case 0xc53d10aa:
        {
            uint a = msg->GetA();
            uint b = msg->GetB();
            if (a == 0xe7e2c2db && b == 0xaa023079)
            {
                ReadTunables();
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: x5-a; model claude-opus-5-5
// fixes-bug: case 0x26d31ec1 fell through into case 0x66956814 (DoIdle(5) etc.); original returns true after the lot loop
// improves: 0068FA60
