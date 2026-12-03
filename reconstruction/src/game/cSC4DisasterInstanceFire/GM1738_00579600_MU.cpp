//@@block 00579600
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT_00579600 {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00579600(int, int);   // +0x0
    virtual int slot1_00579600();   // +0x4
    virtual int slot2_00579600();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT_00579600 {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0_00579600(int, int);   // +0x0
    virtual int slot1_00579600();   // +0x4
    virtual int slot2_00579600();   // +0x8
    virtual int slot3_00579600();   // +0xc
    virtual int GetManager_00579600();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage_00579600(int, int);   // +0x18
    virtual int GetPhase_00579600();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT_00579600 {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_00579600(int, int);   // +0x0
    virtual int slot1_00579600();   // +0x4
    virtual int slot2_00579600();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_00579600();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_00579600(int, int, int, int);   // +0x18
    virtual int IgniteCell_00579600(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_00579600(int, int, int);   // +0x20
    virtual int QuickBurnCell_00579600(int, int);   // +0x24
    virtual int IgniteCellRadius_00579600(int, int, int, int);   // +0x28
    virtual int Extinguish_00579600(int);   // +0x2c
    virtual int BurnDown_00579600(int);   // +0x30
    virtual int SetCause_00579600(int);   // +0x34
    virtual int GetCause_00579600();   // +0x38
    virtual int GetFireCountInCellRect_00579600(int);   // +0x3c
    virtual int GetFireCount_00579600();   // +0x40
};
struct cIGZMessageTarget2_VT_00579600 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00579600(int);   // +0xc
    virtual int slot4_00579600();   // +0x10
    virtual int slot5_00579600();   // +0x14
    virtual int slot6_00579600();   // +0x18
    virtual int slot7_00579600(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_00579600 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__00579600();   // +0xc
    virtual int GetManager___00579600();   // +0x10
    virtual int GetID_____0x621CDA33_00579600();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__00579600(int, int);   // +0x18
    virtual int GetPhase_____0xC0__00579600();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT_00579600 {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_00579600();   // +0x0
    virtual int slot1_00579600();   // +0x4
    virtual int slot2_00579600();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_00579600();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus__00579600(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID__00579600(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount__00579600(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z__00579600(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1__00579600(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant__00579600(int);   // +0x2c
    virtual int BurnDown_occupant__00579600(int);   // +0x30
    virtual int SetCause_uint32__00579600(int);   // +0x34
    virtual int GetCause___00579600();   // +0x38
    virtual int GetFireCountInCellRect_rect_const___00579600(int);   // +0x3c
    virtual int GetFireCount___00579600();   // +0x40
};
// ---- end generated types ----
struct G167Msg_579600_00579600 { virtual void x0();virtual void x1();virtual void x2();virtual void x3_00579600(); virtual unsigned Id(); };
struct G167Pri_579600_00579600 { virtual void y0_00579600();virtual void y1();virtual void y2();virtual void y3_00579600(); virtual void V4(); };
struct G167Eff_579600_00579600 { virtual void z0();virtual void z1_00579600();virtual void z2_00579600();virtual void z3_00579600();virtual void z4_00579600();virtual void z5_00579600();virtual void z6_00579600();virtual void z7_00579600();virtual void z8_00579600();virtual void z9_00579600();virtual void z10_00579600();virtual void z11_00579600();virtual void z12_00579600();virtual void z13_00579600();virtual void z14_00579600();virtual void z15_00579600();virtual void z16_00579600();virtual void z17_00579600();virtual void z18_00579600();virtual void z19_00579600();virtual void z20_00579600();virtual void z21_00579600(); virtual int Mode(); };
extern G167Eff_579600_00579600 *DAT_00b43dc4_00579600;
struct G167Ch_579600_00579600 { void A(bool f); void B(); };
struct G167N_579600_00579600 { G167N_579600_00579600 *next; int pad; G167Ch_579600_00579600 *val; };
#define private public
#define protected public
#include <list>
struct G167X_579600_00579600 {
    char pad[0xd0]; std::list<G167Ch_579600_00579600*> l;
    char F(G167Msg_579600_00579600 *m);
};
#pragma code_seg(".text$00579600")
char G167X_579600_00579600::F(G167Msg_579600_00579600 *m)
{
    switch (m->Id())
    {
        case 0x86ad10ee:
        case 0x66956813:
        ((G167Pri_579600_00579600 *)((char *)this - 8))->V4();
        return true;
        case 0x06cdb65b:
        {
            bool f = DAT_00b43dc4_00579600->Mode() == 1;
            std::list<G167Ch_579600_00579600*>::iterator e = l.end();
            for (std::list<G167Ch_579600_00579600*>::iterator it = l.begin(); it != e; )
                (*it++)->A(f);
            return true;
        }
        case 0xa6b79602:
            if (!l.empty())
            {
                std::list<G167Ch_579600_00579600*>::iterator e = l.end();
                for (std::list<G167Ch_579600_00579600*>::iterator it = l.begin(); it != e; )
                    (*it++)->B();
            }
    }
    return true;
}
#pragma code_seg()
