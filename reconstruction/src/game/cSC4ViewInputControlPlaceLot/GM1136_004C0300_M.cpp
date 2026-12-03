//@@block 004C0300
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
struct G306Q_004C0300 { void A_007D20E0(); void B_007D1D10(); };
struct G306P0_004C0300 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
 virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
 virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
 virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();virtual void v45();virtual void v46();virtual void v47();virtual void v48();
 virtual G306Q_004C0300 *s49(); };
struct G306P1_004C0300 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
 virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
 virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
 virtual void v40();virtual void s41(unsigned);virtual void v42();virtual void v43();virtual void s44(int);virtual void v45();virtual void v46();virtual void v47();virtual void v48();
 virtual G306Q_004C0300 *s49(int); };
struct G306Y_004C0300 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void s5(int); };
struct G306R_004C0300 { virtual void v0();virtual void v1();virtual void Release(); };
struct G306N_004C0300 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5(); virtual void Reg(void*, unsigned); };
struct G306U_004C0300 { void F_005FB2A0(); };
G306Y_004C0300 *F602180();
extern G306N_004C0300 *DAT_00b43ccc;
struct G306S_004C0300 {
    char pad0[4]; char flag; char pad5[0x17]; G306P0_004C0300 *p1c; char pad20[8]; char sub28[0x24]; G306R_004C0300 *r4c; char pad50[0x18]; G306R_004C0300 *r68;
    char pad6c[0x40]; G306U_004C0300 u_ac; char pad_b0[0x6b]; char f118; char pad119[0x27]; int f140;
    void F_004C0090(); void G_005FAFD0();
    bool F();
};
#pragma code_seg(".text$004C0300")
bool G306S_004C0300::F()
{
    if (flag) {
        if (f118) {
            f118 = 0;
            if (p1c)
                p1c->s49()->A_007D20E0();
        }
        if (f140)
            F602180()->s5(f140);
        ((G306P1_004C0300 *)p1c)->s41(0xe9c877fa);
        ((G306P1_004C0300 *)p1c)->s44(0);
        ((G306P1_004C0300 *)p1c)->s49(0)->B_007D1D10();
        p1c->s49()->A_007D20E0();
        u_ac.F_005FB2A0();
        F_004C0090();
        if (r68) { r68->Release(); r68 = 0; }
        if (r4c) { r4c->Release(); r4c = 0; }
        G306N_004C0300 *n = DAT_00b43ccc;
        if (n) {
            n->Reg(sub28, 0x277a9364);
            n->Reg(sub28, 0x99ef1142);
            n->Reg(sub28, 0x99ef1143);
            n->Reg(sub28, 0x49d5b83f);
            n->Reg(sub28, 0xa6b79602);
            n->Reg(sub28, 0xc9f775bb);
        }
        G_005FAFD0();
    }
    return true;
}
#pragma code_seg()





