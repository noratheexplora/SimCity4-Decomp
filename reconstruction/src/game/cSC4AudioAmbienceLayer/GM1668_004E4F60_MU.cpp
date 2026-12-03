// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceLayer_VT_004E4F60 {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName_004E4F60();   // +0x18
    virtual int SetName_004E4F60(int);   // +0x1c
    virtual int SetLayerId_004E4F60(int);   // +0x20
    virtual int GetLayerId_004E4F60();   // +0x24
    virtual int GetAveragePosition_004E4F60(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop_004E4F60(int);   // +0x30
    virtual int RemoveAmbienceLoop_004E4F60(int);   // +0x34
    virtual int LoadFreshnessScore_004E4F60();   // +0x38
    virtual int AddFreshnessScore_004E4F60(int);   // +0x3c
    virtual int RemoveFreshnessScore_004E4F60(int);   // +0x40
    virtual int SetScoreMasterVolume_004E4F60(int);   // +0x44
    virtual int CanHandleOccupant_004E4F60(int);   // +0x48
    virtual int CanHandle_004E4F60();   // +0x4c
    virtual int HandleCell_004E4F60(int, int);   // +0x50
    virtual int HandleOccupant_004E4F60(int);   // +0x54
    virtual int InsertOccupant_004E4F60(int);   // +0x58
    virtual int MoveOccupant_004E4F60(int);   // +0x5c
    virtual int RemoveOccupant_004E4F60(int);   // +0x60
    virtual int BeginUpdate_004E4F60(int);   // +0x64
    virtual int Update_004E4F60(int, int, int);   // +0x68
    virtual int EndUpdate_004E4F60();   // +0x6c
    virtual int Pause_004E4F60(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E4F60
struct G230S_T_004E4F60 {
    virtual void v0_004E4F60(); virtual void AddRef(); virtual void Release();
    G230S_T_004E4F60* Ctor_004F12E0(int a);
    void Fn_00648F00();
};
void *__cdecl G230S_Alloc_005E55E0_004E4F60(int n);
struct G230S_R_004E4F60 {
    G230S_T_004E4F60* p;
    void Set(G230S_T_004E4F60* n) {
        G230S_T_004E4F60* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct G230S_X_004E4F60 {
    char pad[0x20];
    int f20, f24;
    G230S_R_004E4F60 r28, r2c, r30;
    int f34;
    void Fn_004E4F60();
};
#pragma code_seg(".text$004E4F60")
void G230S_X_004E4F60::Fn_004E4F60()
{
    {
        void* m = G230S_Alloc_005E55E0_004E4F60(0x28);
        G230S_T_004E4F60* t = m ? ((G230S_T_004E4F60*)m)->Ctor_004F12E0(f20) : 0;
        (&r28)->Set(t);
        (&r28)->p->Fn_00648F00();
    }
    if (f34 != 1)
    {
        {
            void* m = G230S_Alloc_005E55E0_004E4F60(0x28);
            G230S_T_004E4F60* t = m ? ((G230S_T_004E4F60*)m)->Ctor_004F12E0(f24) : 0;
            {
                G230S_T_004E4F60* o = r2c.p;
                if (t != o)
                {
                    if (t != 0)
                    {
                        t->AddRef();
                    }
                    r2c.p = t;
                    G230S_T_004E4F60* c_38 = o;
                    if (c_38)
                    {
                        c_38->Release();
                    }
                }
            }
            r2c.p->Fn_00648F00();
        }
        volatile long a;
        if (f34 == 2) a = f24; else a = f20;
        void* m = G230S_Alloc_005E55E0_004E4F60(0x28);
        G230S_T_004E4F60* t = m ? ((G230S_T_004E4F60*)m)->Ctor_004F12E0(a) : 0;
        {
            G230S_T_004E4F60* o = r30.p;
            if (t != o)
            {
                if (t)
                {
                    t->AddRef();
                }
                r30.p = t;
                if (o != 0)
                {
                    o->Release();
                }
            }
        }
        r30.p->Fn_00648F00();
    }
    else
    {
        G230S_R_004E4F60* d = &r2c;
        if ((&r28) != d)
        {
            d->Set((&r28)->p);
        }
    }
}
#pragma code_seg()


