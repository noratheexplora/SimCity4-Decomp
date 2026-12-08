// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsManager_00a9f198_VT {        // vtable 00a9f198, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int BeginCollection();   // +0xc
    virtual int EndCollection();   // +0x10
    virtual int AddEffectDescription(int, int);   // +0x14
    virtual int GetEffectDescription(int, int);   // +0x18
    virtual int AddParticleDescription(int, int);   // +0x1c
    virtual int GetParticleDescription(int, int);   // +0x20
    virtual int AddDynamicParticleDescription(int, int);   // +0x24
    virtual int GetDynamicParticleDescription(int, int);   // +0x28
    virtual int AddDecalDescription(int, int);   // +0x2c
    virtual int GetDecalDescription(int, int);   // +0x30
    virtual int AddShakeDescription(int, int);   // +0x34
    virtual int GetShakeDescription(int, int);   // +0x38
    virtual int AddLightDescription(int, int);   // +0x3c
    virtual int GetLightDescription(int, int);   // +0x40
    virtual int AddComponentDescription(int, int);   // +0x44
    virtual int GetComponentDescription(int, int, int);   // +0x48
    virtual int SetCameraParams(int);   // +0x4c
    virtual int AddEffectBinding(int, int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int UpdateEffectPriority(int, int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
};
struct cSC4EffectsManager_00a9f1f8_VT {        // vtable 00a9f1f8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4EffectsManager_00a9f250_VT {        // vtable 00a9f250, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSC4EffectsManager_00a9f264_VT {        // vtable 00a9f264, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
    virtual int slot11();   // +0x2c
};
struct cISC4EffectsDraw__vftable_1__VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
};
struct cISC4EffectsManager_VT {        // interface of cSC4EffectsManager, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
};
struct cISC4EffectsManagerDraw_VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update_SC4DrawContext__(int);   // +0xc
};
// ---- end generated types ----
//@@block 00590380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc { int a, b, c, d; int _pad_prm[6]; };
struct Occ { V1 V1 virtual void Release(); V4 V1 V1 V1 virtual void f28(float*, float*); virtual void f2c(Rc*); };
struct Node { Node* next; Node* prev; Occ* data; };
struct List { Node* head; void FUN_00413fe0(); };
struct Ctr { V4 V4 V1 V1 V1 virtual void f2c(int, Rc*); };
struct Alloc { V1 V1 V1 virtual Node* f0c(int); };
struct AllocPtr { Alloc* p; void FUN_00411870(); };
struct Svc { V4 V1 virtual void f14(int, int, AllocPtr*); };
Svc* FUN_008793ec();
char FUN_0058e260();
struct Pair { int a, b; };
struct OccMgr { V16 V16 V4 V4 V1 virtual void fa4(List*, Pair*, Pair*, int, int); };
extern Alloc* DAT_00b207e4;
extern OccMgr* DAT_00b43d0c;
struct Fx { void DoOccupantInserted(Occ* occ); void FUN_0058e720(Occ*);
  char p[0x1ae]; char b1ae; char p1af[0xbe9]; Ctr* ctr; };
#pragma code_seg(".text$00590380")
void Fx::DoOccupantInserted(Occ* occ)
{
    List l;
    Svc *s2;
    {
        AllocPtr tmp;
        if (ctr != 0 && b1ae == 0)
        {
            if (FUN_0058e260())
            {
                {
                    float s[3];
                    float t[3];
                    t[0] = 0.0f;
                    s[1] = 1.0f;
                    s[2] = 1.0f;
                    t[1] = 0.0f;
                    occ->f28(s, t);
                    s[0] = 1.0f;
                    t[2] = 0.0f;
                }
                {
                    Rc r;
                    r.a -= 2;
                    {
                        Rc r_s2;
                        occ->f2c(&r_s2);
                        r_s2.c = r_s2.c + 1 + 2;
                        r_s2.d = r_s2.d + 1 + 2;
                        r_s2.b -= 2;
                    }
                }
                Rc r_s1;
                ctr->f2c(1, &r_s1);
                r_s1.a -= 2;
                r_s1.b -= 2;
                r_s1.c += 2;
                r_s1.d += 2;
                Pair lo, hi;
                lo.a = r_s1.a;
                lo.b = r_s1.b;
                hi.a = r_s1.c;
                hi.b = r_s1.d;
                l.head = 0;
                Alloc* a0 = DAT_00b207e4;
                if (a0 == 0)
                {
                    tmp.p = a0;
                    s2 = FUN_008793ec();
                    if (s2)
                    {
                        s2->f14(0x3ae4bea3, 0x3ae4beab, &tmp);
                    }
                    DAT_00b207e4 = tmp.p;
                    tmp.FUN_00411870();
                }
                Node* n = DAT_00b207e4->f0c(0xc);
                n->next = n;
                Node* *ps_prev = &n->prev;
                *ps_prev = n;
                l.head = n;
                DAT_00b43d0c->fa4(&l, &lo, &hi, 0x278128a0, -1);
                Node* p = l.head->next;
                if (p != l.head)
                {
                    do
                    {
                        Occ* c_57 = p->data;
                        FUN_0058e720(c_57);
                        c_57->Release();
                        p = p->next;
                    }
                    while (l.head != p);
                }
                l.FUN_00413fe0();
            }
        }
    }
}
#pragma code_seg()
