// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireTruck_00a985f0_VT_00533410 {        // vtable 00a985f0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00533410(int, int);   // +0x0
    virtual int slot1_00533410();   // +0x4
    virtual int slot2_00533410();   // +0x8
    virtual int HasProperty_00533410(int);   // +0xc
    virtual int GetPropertyList_00533410(int);   // +0x10
    virtual int GetProperty_00533410(int, int, int);   // +0x14
    virtual int GetProperty_6_00533410(int, int, int);   // +0x18
    virtual int GetProperty_7_00533410(int, int);   // +0x1c
    virtual int GetProperty_8_00533410(int, int);   // +0x20
    virtual int GetProperty_9_00533410(int);   // +0x24
    virtual int AddProperty_00533410(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00533410(int, int, int);   // +0x2c
    virtual int AddProperty_12_00533410(int, int, int);   // +0x30
    virtual int AddProperty_13_00533410(int, int, int);   // +0x34
    virtual int AddProperty_14_00533410(int, int, int);   // +0x38
    virtual int AddProperty_15_00533410(int, int);   // +0x3c
    virtual int CopyAddProperty_00533410(int, int);   // +0x40
    virtual int RemoveProperty_00533410(int, int);   // +0x44
    virtual int RemoveAllProperties_00533410(int);   // +0x48
    virtual int EnumProperties_00533410(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00533410(int, int);   // +0x50
    virtual int CompactProperties_00533410();   // +0x54
    virtual int slot22_00533410(int);   // +0x58
    virtual int slot23_00533410(int);   // +0x5c
    virtual int slot24_00533410(int);   // +0x60
};
struct cSC4FireTruck_00a98654_VT_00533410 {        // vtable 00a98654, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00533410(int, int);   // +0x0
    virtual int slot1_00533410();   // +0x4
    virtual int slot2_00533410();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireTruck_00a986f8_VT_00533410 {        // vtable 00a986f8, 27 slots (OpenSC4 ABI tables)
    virtual int slot0_00533410();   // +0x0
    virtual int slot1_00533410();   // +0x4
    virtual int slot2_00533410();   // +0x8
    virtual int slot3_00533410();   // +0xc
    virtual int slot4_00533410();   // +0x10
    virtual int slot5_00533410();   // +0x14
    virtual int slot6_00533410();   // +0x18
    virtual int slot7_00533410();   // +0x1c
    virtual int slot8_00533410();   // +0x20
    virtual int slot9_00533410();   // +0x24
    virtual int slot10_00533410();   // +0x28
    virtual int slot11_00533410();   // +0x2c
    virtual int slot12_00533410();   // +0x30
    virtual int slot13_00533410();   // +0x34
    virtual int slot14_00533410();   // +0x38
    virtual int slot15_00533410();   // +0x3c
    virtual int slot16_00533410();   // +0x40
    virtual int slot17_00533410();   // +0x44
    virtual int slot18_00533410();   // +0x48
    virtual int slot19_00533410();   // +0x4c
    virtual int slot20_00533410();   // +0x50
    virtual int slot21_00533410();   // +0x54
    virtual int slot22_00533410();   // +0x58
    virtual int slot23_00533410();   // +0x5c
    virtual int slot24_00533410();   // +0x60
    virtual int SetDispatchState_00533410(int);   // +0x64
    virtual int GetDispatchState_00533410();   // +0x68
};
struct cISC4Automaton_VT_00533410 {        // interface of cSC4FireTruck, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00533410();   // +0x14
    virtual int AsOccupant_6_00533410();   // +0x18
    virtual int GetPosition_00533410(int);   // +0x1c
    virtual int SetPosition_00533410(int);   // +0x20
    virtual int SetVisible_00533410(int);   // +0x24
    virtual int SetDestination_00533410(int);   // +0x28
    virtual int GetDestination_00533410(int);   // +0x2c
    virtual int GetTransform_00533410(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00533410();   // +0x44
    virtual int GetDisabled_00533410();   // +0x48
    virtual int PlayAnim_00533410(int);   // +0x4c
    virtual int PlayAnim_20_00533410(int);   // +0x50
    virtual int PlayAnimByName_00533410(int);   // +0x54
    virtual int AttachAnim_00533410(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00533410();   // +0x5c
    virtual int SetCallNumber_00533410(int);   // +0x60
    virtual int SetDispatchState_00533410(int);   // +0x64
    virtual int GetDispatchState_00533410();   // +0x68
    virtual int GetDispatchInfoID_00533410();   // +0x6c
    virtual int SetDispatchInfoID_00533410(int);   // +0x70
    virtual int ReturnToSourceOccupant_00533410();   // +0x74
    virtual int SetAutomataFlag_00533410(int, int);   // +0x78
    virtual int CheckAutomataFlag_00533410(int);   // +0x7c
    virtual int GetOpacity_00533410();   // +0x80
    virtual int SetOpacity_00533410(int, int);   // +0x84
    virtual int GetCurrentSpeed_00533410();   // +0x88
    virtual int GetDefaultSpeed_00533410();   // +0x8c
    virtual int SetSpeed_00533410(int, int);   // +0x90
    virtual int GetMaxSpeed_00533410();   // +0x94
    virtual int GetActualSpeed_00533410();   // +0x98
    virtual int AddCallback_00533410(int);   // +0x9c
    virtual int RemoveCallback_00533410(int);   // +0xa0
    virtual int AddRegEffect_00533410(int, int);   // +0xa4
    virtual int FindRegEffect_00533410(int);   // +0xa8
    virtual int RemoveRegEffect_00533410(int);   // +0xac
    virtual int StartNamedEffects_00533410(int, int);   // +0xb0
    virtual int StopNamedEffects_00533410(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00533410(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00533410(int, int, int);   // +0xbc
    virtual int GetLeader_00533410();   // +0xc0
    virtual int SetLeader_00533410(int);   // +0xc4
    virtual int FindDrivingAutomaton_00533410();   // +0xc8
    virtual int SetState_00533410(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00533410(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00533410();   // +0xd4
    virtual int SetBehavior_00533410(int, int);   // +0xd8
    virtual int PushBehavior_00533410(int, int);   // +0xdc
    virtual int GetState_00533410();   // +0xe0
    virtual int FindState_00533410(int);   // +0xe4
    virtual int PrevState_00533410(int);   // +0xe8
    virtual int GetBehavior_00533410();   // +0xec
    virtual int HandlePlayerDriveCommand_00533410(int, int);   // +0xf0
    virtual int StartSFX_00533410(int);   // +0xf4
    virtual int StopSFX_00533410(int);   // +0xf8
    virtual int GetPriority_00533410();   // +0xfc
    virtual int SetPriority_00533410(int);   // +0x100
    virtual int HandleCollision_00533410(int, int);   // +0x104
    virtual int GetCollidePosition_00533410(int);   // +0x108
    virtual int GetAutomataGroup_00533410();   // +0x10c
    virtual int RegisterInGameDataRegistry_00533410();   // +0x110
    virtual int UnregisterInGameDataRegistry_00533410();   // +0x114
};
// ---- end generated types ----
//@@block 00533410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Nd_00533410 { Nd_00533410 *next; Nd_00533410 *prev; };
struct LS_00533410 { Nd_00533410 *head; void FUN_00413fe0(); };
struct V3_00533410 { float x, y, z; };
struct V3c_00533410 : V3_00533410 { __forceinline V3c_00533410(const float &a, const float &b, const float &c) { x = a; y = b; z = c; } };
struct X { V1 V1 virtual void f8(); V4 V4 V4 V1 virtual int f40(); };
struct Cnt { virtual void qi(unsigned, void *); V1 virtual void f8(); V4 V4 virtual X *f2c(); };
struct Ob_00533410 { virtual void qi(unsigned, void *); };
struct Tbl_00533410 { V4 V1 V1 V1 virtual Ob_00533410 *f1c(unsigned); };
struct Mgr_00533410 { V1 virtual void f4(); virtual void f8(); V16 V16 V1 virtual char f90(LS_00533410 *, V3_00533410 *, V3_00533410 *, int, int); V4 V4 V1 V1 V1 virtual void fc0(LS_00533410 *); };
struct Sim_00533410 { V16 V16 V1 V1 virtual Mgr_00533410 *f88(); V16 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V4 V1 V1 virtual Tbl_00533410 *f120(); };
struct Al_00533410 { V1 V1 V1 virtual Nd_00533410 *fc(unsigned); };
struct Fac_00533410 { V4 V1 virtual void f14(unsigned, unsigned, void *); };
struct AP_00533410 { Al_00533410 *p; void FUN_00411870(); };
extern Sim_00533410 *DAT_00b43cec_00533410;
extern float DAT_00b22818_00533410;
extern Al_00533410 *DAT_00b207e4_00533410;
Fac_00533410 *__cdecl FUN_008793ec_00533410();
struct S533_00533410 {
    V4 V1 V1 V1 virtual void f1c(V3_00533410 *);
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V64 V64 V1 virtual float f304_00533410();
    void F(int *a, int *b);
};
#pragma code_seg(".text$00533410")
void S533_00533410::F(int *a, int *b)
{
    Cnt *p;
    *a = 0;
    p = 0;
    Ob_00533410 *o = DAT_00b43cec_00533410->f120()->f1c(0x621cda33);
    if (o)
    {
        o->qi(0x49b43f57, &p);
        if (p)
        {
            X *x = p->f2c();
            if (x)
            {
                *a = x->f40();
                x->f8();
            }
            p->f8();
        }
    }
    *b = 0;
    V3c_00533410 pos(DAT_00b22818_00533410, DAT_00b22818_00533410, DAT_00b22818_00533410);
    LS_00533410 list;
    list.head = 0;
    if (!DAT_00b207e4_00533410)
    {
        AP_00533410 tmp;
        tmp.p = DAT_00b207e4_00533410;
        Fac_00533410 *f = FUN_008793ec_00533410();
        if (f)
        {
            f->f14(0x3ae4bea3, 0x3ae4beab, &tmp);
        }
        DAT_00b207e4_00533410 = tmp.p;
        tmp.FUN_00411870();
    }
    Nd_00533410 *n = DAT_00b207e4_00533410->fc(0xc);
    n->next = n;
    n->prev = n;
    list.head = n;
    float r = f304_00533410();
    f1c(&pos);
    V3_00533410 mn, mx;
    mn.x = pos.x - r;
    *(int *)&mn.y = 0xff7fffff;
    *(int *)&mx.y = 0x7f7fffff;
    mn.z = pos.z - r;
    mx.x = pos.x + r;
    mx.z = pos.z + r;
    Mgr_00533410 *m = DAT_00b43cec_00533410->f88();
    if (m)
    {
        m->f4();
    }
    int a_191 = *(int *)((char *)this + 0x2d8);
    if (m->f90(&list, &mn, &mx, a_191, -1))
    {
        Nd_00533410 *h = list.head;
        Nd_00533410 *c = h->next;
        int cnt = 0;
        while (c != h)
        {
            c = c->next;
            cnt++;
        }
        *b = cnt;
        m->fc0(&list);
    }
    m->f8();
    list.FUN_00413fe0();
}
#pragma code_seg()


