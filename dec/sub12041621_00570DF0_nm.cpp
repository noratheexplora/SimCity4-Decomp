// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WatercraftManager_VT {        // vtable 00a9df10, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AutomataManager_VT {        // interface of cSC4WatercraftManager, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Activate(int);   // +0x14
    virtual int IsActive();   // +0x18
    virtual int AddAutomaton(int);   // +0x1c
    virtual int RemoveAutomaton(int, int);   // +0x20
    virtual int Pause();   // +0x24
    virtual int Resume();   // +0x28
    virtual int IsPaused();   // +0x2c
    virtual int GetAutomataCount();   // +0x30
    virtual int IsDrivingMode();   // +0x34
    virtual int GetMinZoom();   // +0x38
    virtual int CreateAutomaton_uint32_t__cS3DVector3_const___uint32_t__cGZPersistResourceKey_const___cIGZMessageTarget2___uint8_t__cS3DVector3_const__(int, int, int, int, int, int, int);   // +0x3c
    virtual int GetRandomCreationPoint(int, int, int, int, int, int, int);   // +0x40
    virtual int Dispatch(int, int, int, int, int);   // +0x44
    virtual int Dispatch_18(int, int, int, int, int, int, int);   // +0x48
    virtual int TranslateDispatchLocation(int, int);   // +0x4c
    virtual int TranslateDispatchLocation_20(int, int);   // +0x50
    virtual int ChaseAutomaton(int, int, int, int);   // +0x54
    virtual int ChaseAutomaton_22(int, int);   // +0x58
    virtual int SetMaxCount(int);   // +0x5c
    virtual int HandleTuningParametersChanged();   // +0x60
    virtual int ChooseRandomExemplar(int, int, int, int);   // +0x64
    virtual int ChooseRandomExemplarByFilter(int, int, int, int, int);   // +0x68
    virtual int ChooseExemplarByCrimeType(int, int, int);   // +0x6c
    virtual int GetExemplarData();   // +0x70
    virtual int GetExemplarDataMap();   // +0x74
    virtual int CanCreateGroup(int);   // +0x78
    virtual int TrackAutomataGroupInstances(int, int);   // +0x7c
    virtual int GetInstancesOfGroup(int, int);   // +0x80
    virtual int ReleaseAutomatonSet(int);   // +0x84
    virtual int SetCameraFollow(int);   // +0x88
    virtual int IsCameraFollowUpdating();   // +0x8c
    virtual int GetSourceBuildingCount(int);   // +0x90
    virtual int GetSourceBuildingCountForAutomataGroup(int);   // +0x94
};
// ---- end generated types ----
//@@block 00570DF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct D1_Vec3 { float x, y, z; };
extern float DAT_00b22a80;
extern int DAT_00b0a160;
int FUN_0090cf63(void*);
struct D1_Rel { V1 V1 virtual void Release(); };
struct D1_Info {
    D1_Info();
    D1_Info(const D1_Info&);
    D1_Rel* ref; void* buf; int i8, ic; char x10[0xc]; char x1c[0x18];
};
struct D1_Obj {
    virtual void o0(); virtual void AddRef(); virtual void Release();
    virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15();
    virtual void GetPts(void*, void*);
    virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual void o29(); virtual void o30(); virtual void o31(); virtual void o32(); virtual void o33(); virtual void o34(); virtual void o35(); virtual void o36(); virtual void o37(); virtual void o38(); virtual void o39(); virtual void o40(); virtual void o41(); virtual void o42(); virtual void o43(); virtual void o44(); virtual void o45(); virtual void o46(); virtual void o47(); virtual void o48(); virtual void o49(); virtual void o50(); virtual void o51();
    virtual void Move(int, int, float, int, int, int, int);
    virtual void o53(); virtual void o54(); virtual void o55(); virtual void o56(); virtual void o57(); virtual void o58();
    virtual int HasIt();
    void FUN_0056f670(D1_Info, D1_Info, int);
};
struct D1_Slot { bool FUN_005447b0(D1_Obj*); };
struct D1_Pos { V4 V4 virtual void GetPos(D1_Vec3*); };
struct D1_Stn { int i0, i4; D1_Slot slot; char pad[0x13]; D1_Pos* pos; };
struct D1_Pair {
    D1_Stn* a; D1_Stn* b;
    __forceinline D1_Pair(const D1_Pair& o) { b = o.b; a = o.a; }
};
struct D1_Ferry { D1_Obj* obj; int i4, i8; long c; char pad[0x28]; char flag; };
struct D1_City {
    V64 V16 V4 V4 V4 V1
    virtual int SizeX();
    virtual int SizeZ();
    virtual void ToCell(float, float, int*, int*);
};
extern D1_City* DAT_00b43cec;
struct D1_Mgr {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual D1_Obj* Create(int, D1_Vec3*, int, D1_Vec3*, int, int, int);
    char FUN_0056fd60(D1_Pair, D1_Ferry*, D1_Info*, D1_Info*);
    char FUN_00570df0(D1_Pair pr, D1_Stn* p3, int p4, D1_Ferry* p5);
};
#pragma code_seg(".text$00570DF0")
char D1_Mgr::FUN_00570df0(D1_Pair pr, D1_Stn* p3, int p4, D1_Ferry* p5)
{
    int b, a;
    D1_Vec3 pos;
    D1_Vec3 scl;
    int t;
    t = 0x4402;
    if (p5->c == 1)
    {
        t = 0x4400;
    }
    pos.x = DAT_00b22a80;
    pos.y = DAT_00b22a80;
    pos.z = DAT_00b22a80;
    D1_Pos* ps = pr.a->pos;
    if (ps != 0)
    {
        ps->GetPos(&pos);
        DAT_00b43cec->ToCell(pos.x, pos.z, &a, &b);
        if (a < DAT_00b0a160)
        {
            goto fail;
        }
        {
            int n = DAT_00b43cec->SizeX();
            if (a > n - DAT_00b0a160)
            {
                goto fail;
            }
            if (b < DAT_00b0a160)
            {
                goto fail;
            }
            n = DAT_00b43cec->SizeZ();
            if (b > n - DAT_00b0a160)
            {
                goto fail;
            }
        }
    }
    {
        D1_Vec3 rot;
        rot.x = 0.0f;
        rot.y = 0.0f;
        scl.x = 1.0f;
        rot.z = 0.0f;
        scl.y = 1.0f;
        scl.z = 1.0f;
        {
            D1_Obj* o = Create(t, &scl, 0x10002, &rot, 0, 0, 0);
            if (o != 0)
            {
                if (o->HasIt() != 0)
                {
                    float a_7 = -1.0f;
                    o->Move(0, 0, a_7, 0, 0, 0, 0);
                }
                D1_Obj* old = p5->obj;
                if (o != old)
                {
                    o->AddRef();
                    p5->obj = o;
                    if (old != 0)
                    {
                        old->Release();
                    }
                }
                D1_Info i1;
                D1_Info* a_14 = &i1;
                a_14 = a_14;
                {
                    D1_Info i2;
                    FUN_0056fd60(pr, p5, a_14, &i2);
                    {
                        D1_Obj* cur = p5->obj;
                        if (cur != 0)
                        {
                            if (p5->flag != 0)
                            {
                                cur->GetPts(i1.x10, i1.x1c);
                                p5->obj->FUN_0056f670(i1, i2, 1);
                                (pr.a)->slot.FUN_005447b0(o);
                            }
                            else
                            {
                                cur->GetPts(i2.x10, i2.x1c);
                                p5->obj->FUN_0056f670(i2, i1, 1);
                                if (p3 != 0)
                                {
                                    p3->slot.FUN_005447b0(o);
                                }
                            }
                        }
                    }
                    p5->flag = (p5->flag == 0);
                    if (i2.buf != 0)
                    {
                        FUN_0090cf63(i2.buf);
                    }
                    if (0 != i2.ref)
                    {
                        i2.ref->Release();
                    }
                }
                if (0 != i1.buf)
                {
                    FUN_0090cf63(i1.buf);
                }
                if (i1.ref != 0)
                {
                    i1.ref->Release();
                    return 1;
                }
                return 1;
            }
            else
            {
                goto fail;
            }
        }
    }
    fail:
    return 0;
}
#pragma code_seg()
// submitted: draft2-b; model claude-opus-5-5
// fixes-bug: best draft calls wrong vtable slots (Create at +0x34 not +0x3c, HasIt/Move swapped at +0x118/+0xec instead of +0xec/+0xd0) and releases the old object only when the new pointer is non-null (checks p5->obj after the store) instead of when old is non-null
// improves: 00570DF0
