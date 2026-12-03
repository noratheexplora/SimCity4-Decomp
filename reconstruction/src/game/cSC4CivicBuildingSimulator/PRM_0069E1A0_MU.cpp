// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CivicBuildingSimulator_00ab0c54_VT_0069E1A0 {        // vtable 00ab0c54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0069E1A0(int, int);   // +0x0
    virtual int slot1_0069E1A0();   // +0x4
    virtual int slot2_0069E1A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CivicBuildingSimulator_00ab0c7c_VT_0069E1A0 {        // vtable 00ab0c7c, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsBuildingExcluded_0069E1A0(int);   // +0x14
    virtual int GetConditionalBuildingStatus_0069E1A0(int);   // +0x18
    virtual int UpdateConditionalBuildingStatus_0069E1A0(int, int);   // +0x1c
    virtual int GetLandmarkCount_0069E1A0();   // +0x20
    virtual int slot9_0069E1A0(int);   // +0x24
};
struct cISC4CivicBuildingSimulator_VT_0069E1A0 {        // interface of cSC4CivicBuildingSimulator, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef__shared_code__0069E1A0();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsBuildingExcluded_0069E1A0(int);   // +0x14
    virtual int GetConditionalBuildingStatus_0069E1A0(int);   // +0x18
    virtual int UpdateConditionalBuildingStatus_0069E1A0(int, int);   // +0x1c
    virtual int GetLandmarkCount_0069E1A0();   // +0x20
};
// ---- end generated types ----
//@@block 0069E1A0
struct Rel745_0069E1A0 { virtual char f0(unsigned, void *); virtual void v1_0069E1A0(); virtual void f2(); };
struct Q745_0069E1A0 { virtual void v0_0069E1A0(); virtual void v1_0069E1A0(); virtual void f2(); virtual void v3(); virtual void *f4(); };
struct Ev745_0069E1A0 {
    virtual char f0(unsigned, Q745_0069E1A0 **); virtual void v1_0069E1A0(); virtual void v2_0069E1A0(); virtual void v3(); virtual void v4(); virtual void v5_0069E1A0();
    virtual void *f6(); virtual int f7();
};
struct Msg745_0069E1A0 {
    virtual void v0_0069E1A0(); virtual void v1_0069E1A0(); virtual void v2_0069E1A0(); virtual void v3();
    virtual unsigned f4(); virtual void v5_0069E1A0(); virtual void v6_0069E1A0(); virtual void v7_0069E1A0(); virtual void v8_0069E1A0(); virtual void v9_0069E1A0();
    virtual Ev745_0069E1A0 *f10(); virtual void v11_0069E1A0(); virtual void v12_0069E1A0(); virtual void v13_0069E1A0();
    virtual int f14();
    virtual void v15_0069E1A0(); virtual void v16_0069E1A0(); virtual void v17_0069E1A0(); virtual void v18_0069E1A0(); virtual void v19_0069E1A0();
    virtual void v20_0069E1A0(); virtual void v21_0069E1A0(); virtual void v22_0069E1A0(); virtual void v23_0069E1A0(); virtual void v24_0069E1A0();
    virtual void v25_0069E1A0(); virtual void v26_0069E1A0(); virtual void v27_0069E1A0(); virtual void v28_0069E1A0(); virtual void v29_0069E1A0();
    virtual void v30_0069E1A0(); virtual void v31_0069E1A0();
    virtual Rel745_0069E1A0 *f32();
};
struct Mg745_0069E1A0 {
    virtual void v0_0069E1A0(); virtual void v1_0069E1A0(); virtual void v2_0069E1A0(); virtual void v3(); virtual void v4(); virtual void v5_0069E1A0();
    virtual void v6_0069E1A0(); virtual void v7_0069E1A0(); virtual void v8_0069E1A0(); virtual void v9_0069E1A0(); virtual void v10_0069E1A0(); virtual void v11_0069E1A0();
    virtual void v12_0069E1A0(); virtual void v13_0069E1A0();
    virtual char f14(void *, int *);
};
extern Mg745_0069E1A0 *DAT_00b43d68_0069E1A0;
struct Cnt745_0069E1A0 { short f0; short f2; };
struct Sim745_0069E1A0 {
    virtual void v0_0069E1A0(); virtual void v1_0069E1A0(); virtual void v2_0069E1A0(); virtual void v3(); virtual void v4(); virtual void v5_0069E1A0();
    virtual Cnt745_0069E1A0 *f6(int);
    void FUN_0069e010();
    void FUN_0069daa0(Q745_0069E1A0 *);
    void FUN_0069de20(Q745_0069E1A0 *);
};
struct Set745_0069E1A0 { void FUN_0045d650(void *, void *); void FUN_0045d460(void *); };
char FUN_005fd390_0069E1A0(void *, unsigned, char *);
char FUN_005fd480_0069E1A0(void *, unsigned, int *);
#define SIM ((Sim745_0069E1A0 *)((char *)this - 4))
#define SET ((Set745_0069E1A0 *)((char *)this + 0x14))
struct If745_0069E1A0 { char F(Msg745_0069E1A0 *msg); };
#pragma code_seg(".text$0069E1A0")
char If745_0069E1A0::F(Msg745_0069E1A0 *msg)
{
    unsigned id = msg->f4();
    switch (id)
    {
        case 0x66956816:
        SIM->FUN_0069e010();
        return 1;
        case 0x99ef1142:
        case 0x99ef1143:
        {
            Ev745_0069E1A0 *ev = msg->f10();
            if (ev->f7() != 0x278128a0)
            {
                break;
            }
            void *p = ev->f6();
            char flag = 0;
            FUN_005fd390_0069E1A0(p, 0xea3209f8, &flag);
            if (flag)
            {
                Q745_0069E1A0 *q;
                int key[3];
                key[0] = 0;
                key[1] = 0;
                key[2] = 0;
                if (ev->f0(0x87dda3a9, &q))
                {
                    Mg745_0069E1A0 * c_117 = DAT_00b43d68_0069E1A0;
                    if (c_117->f14(q->f4(), key))
                    {
                        Cnt745_0069E1A0 *c = SIM->f6(key[2]);
                        if (c)
                        {
                            if (id == 0x99ef1142)
                            {
                                ++c->f2;
                            }
                            else
                            {
                                --c->f2;
                            }
                        }
                    }
                    q->f2();
                }
            }
            int v2_0069E1A0;
            if (FUN_005fd480_0069E1A0(p, 0xea2e078b, &v2_0069E1A0))
            {
                if (id == 0x99ef1142)
                {
                    int res[3];
                    SET->FUN_0045d650(res, &v2_0069E1A0);
                    return 1;
                }
                SET->FUN_0045d460(&v2_0069E1A0);
            }
            if (id != 0x99ef1143)
            {
                break;
            }
            Q745_0069E1A0 *q2;
            if (ev->f0(0x87dda3a9, &q2))
            {
                SIM->FUN_0069daa0(q2);
                q2->f2();
                return 1;
            }
            break;
        }
        case 0xe8bda2e7:
        {
            Q745_0069E1A0 *q3;
            if (msg->f32()->f0(0xe818fced, &q3))
            {
                if (msg->f14() == 3)
                {
                    SIM->FUN_0069de20(q3);
                }
                q3->f2();
            }
            break;
        }
    }
    return 1;
}
#pragma code_seg()
