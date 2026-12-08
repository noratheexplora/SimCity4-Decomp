// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SimFireCrew_00a9b380_VT {        // vtable 00a9b380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4SimFireCrew_00a9b3e4_VT {        // vtable 00a9b3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SimFireCrew_00a9b400_VT {        // vtable 00a9b400, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00549000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct RefBase549 { virtual char QI(unsigned id, void* out); virtual void AddRef(); virtual void Release(); };
struct ObjA549 : RefBase549 { V1 V1 virtual int IsActive(); V4 V1 V1 virtual void Adjust(int); };
struct ObjB549 : RefBase549 { V1 V1 virtual void Adjust(int); virtual char IsActive(); };
struct Occ549 : RefBase549 { V4 V1 virtual void GetPos(float* out); };
struct Node549 { Node549* next; Node549* prev; Occ549* val; };
struct List549 { Node549* head; void FUN_00413fe0(); };
struct Mgr549 : RefBase549 { V16 V16 V1 virtual char Find(List549* l, float* mn, float* mx, int type, int flag); V4 V4 V1 V1 V1 virtual void Clear(List549* l); };
struct Sim549 { V16 V16 V1 V1 virtual Mgr549* GetMgr(); };
struct Alloc549 { V1 V1 V1 virtual Node549* Alloc(int n); };
struct Tmp549 { Alloc549* p; unsigned char FUN_00411870(); };
struct Factory549 { V4 V1 virtual void Get(unsigned a, unsigned b, Tmp549* out); };
struct Cam549 { V64 V64 V4 V4 V4 V1 V1 V1 virtual float* GetPos(); };
struct Best549 { Occ549* p; short FUN_005447b0(Occ549* o); };
extern float DAT_00b228f0;
extern float DAT_00b21cdc;
extern Alloc549* DAT_00b207e4;
extern Sim549* DAT_00b43cec;
Factory549* FUN_008793ec();
struct Vec549 { float x, y, z; };
template<class T> __forceinline void Reset549(T*& p) { if (p) { T* q = p; p = 0; q->Release(); } }
struct Self549 {
  V4 V1 V1 V1 virtual void GetPos(float* out);
  char pad4[0x26c];
  Cam549* cam;
  int pad274;
  unsigned char mode;
  char pad279[0x17];
  ObjA549* a;
  ObjB549* b;
  int type298;
  int type29c;
  int count;
  __forceinline void ClearA() {
    int v = 2;
    if (mode == 2) v = 1;
    if (a) a->Adjust(-v);
    Reset549(a);
    if (a) a->Adjust(v);
  }
  __forceinline void ClearB() {
    int v = 2;
    if (mode == 2) v = 1;
    if (b) b->Adjust(-v);
    Reset549(b);
    if (b) b->Adjust(v);
  }
  void FUN_00547b50(ObjB549* p, int f);
  void FUN_00547ad0(ObjA549* p, int f);
  char FUN_00549000(float* pPos);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00549000")
char Self549::FUN_00549000(float* pPos)
{
    bool hasPos = pPos != 0;
    char result = 0;
    if (a && !a->IsActive())
    {
        ClearA();
    }
    if (b && !b->IsActive())
    {
        ClearB();
    }
    if (a == 0 && b == 0)
    {
        Vec549 pos, occPos, dir, to, d, mn, mx;
        DAT_00b228f0 = DAT_00b228f0;
        *W_addr(pos.x) = DAT_00b228f0;
        pos.y = DAT_00b228f0;
        *W_addr(pos.z) = DAT_00b228f0;
        occPos.z = DAT_00b228f0;
        occPos.x = DAT_00b228f0;
        occPos.y = DAT_00b228f0;
        Best549 best;
        best.p = 0;
        List549 list;
        list.head = 0;
        if (DAT_00b207e4 == 0)
        {
            Tmp549 t;
            Alloc549* c_147 = *(Alloc549* *)&t.p;
            t.p = 0;
            Factory549* fac = FUN_008793ec();
            {
                Tmp549 t_s1;
                if (fac)
                {
                    fac->Get(0x3ae4bea3, 0x3ae4beab, &t_s1);
                }
                DAT_00b207e4 = t_s1.p;
                t_s1.FUN_00411870();
            }
        }
        Node549* node = DAT_00b207e4->Alloc(12);
        ((node->next)) = node;
        node->prev = node;
        node = node;
        list.head = node;
        float r = DAT_00b21cdc;
        if (hasPos)
        {
            pos.x = pPos[0];
            pos.y = pPos[1];
            pos.z = pPos[2];
        }
        else
        {
            GetPos(&pos.x);
        }
        mn.x = pos.x - r;
        mn.y = -3.4028235e38;
        mx.y = 3.4028235e38f;
        mn.z = pos.z - r;
        mx.x = pos.x + r;
        mx.z = pos.z + r;
        float* cp = cam->GetPos();
        *W_addr(d.x) = cp[0] - pos.x;
        float dy0 = cp[1] - pos.y;
        d.z = cp[2] - pos.z;
        ObjA549* pA = 0;
        ObjB549* pB = 0;
        float inv = 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + dy0 * dy0);
        *W_addr(dir.x) = d.x * inv;
        *W_addr(dir.y) = dy0 * inv;
        dir.z = d.z * inv;
        {
            Mgr549* mgr = DAT_00b43cec->GetMgr();
            if (mgr)
            {
                mgr->AddRef();
            }
            {
                float bestLen = 3.4028235e38f;
                if (mgr->Find(&list, &mn.x, &mx.x, type298, -1))
                {
                    for (Node549* it = list.head->next; it != list.head; it = it->next)
                    {
                        Occ549* occ = it->val;
                        char ok = false;
                        Reset549(pA);
                        if (occ->QI(0x69d25c60, &pA) && pA->IsActive())
                        {
                            ok = true;
                        }
                        Reset549(pA);
                        if (ok)
                        {
                            occ->GetPos(&occPos.x);
                            float dx = occPos.x - pos.x;
                            to.y = occPos.y - pos.y;
                            {
                                float dz = occPos.z - pos.z;
                                float len = (float)sqrt(dx * dx + dz * dz + to.y * to.y);
                                if (len < bestLen)
                                {
                                    float il = 1.0f / len;
                                    to.x = dx * il;
                                    float tz = dz * il;
                                    if (hasPos || dir.x * to.x + dir.z * tz + dir.y * to.y > 0.0f)
                                    {
                                        result = 1;
                                        bestLen = len;
                                        best.FUN_005447b0(occ);
                                    }
                                    to.y = to.y * il;
                                }
                            }
                        }
                    }
                    List549*  a_8 = &list;
                    mgr->Clear(a_8);
                    if (best.p)
                    {
                        goto found;
                    }
                }
                if (mgr->Find(&list, &mn.x, &mx.x, type29c, -1))
                {
                    Node549* it = list.head->next;
                    if (it != list.head)
                    {
                        do
                        {
                            Occ549* occ = it->val;
                            bool ok = false;
                            Reset549(pB);
                            if (occ->QI(0xabf98cb3, &pB) && pB->IsActive())
                            {
                                ok = true;
                            }
                            Reset549(pB);
                            if (ok)
                            {
                                occ->GetPos(&occPos.x);
                                float dx = occPos.x - pos.x;
                                to.y = occPos.y - pos.y;
                                float dz = occPos.z - pos.z;
                                float len = (float)sqrt(dz * dz + to.y * to.y + dx * dx);
                                if (len < bestLen)
                                {
                                    to.x = dx * (1.0f / len);
                                    to.y = to.y * (1.0f / len);
                                    float tz = dz * (1.0 / len);
                                    if (hasPos || dir.x * to.x + dir.z * tz + dir.y * to.y > 0.0f)
                                    {
                                        Occ549* old = best.p;
                                        result = 1;
                                        if (occ != old)
                                        {
                                            occ->AddRef();
                                            best.p = occ;
                                            if (old)
                                            {
                                                old->Release();
                                            }
                                        }
                                        bestLen = len;
                                    }
                                }
                            }
                            Node549* it_ip35 = it->next;
                        }
                        while (it != list.head);
                    }
                    Mgr549* c_344 = mgr;
                    Mgr549* c_342 = c_344;
                    c_342->Clear(&list);
                    if (best.p == 0)
                    {
                        goto none;
                    }
                }
                else
                {
                    goto none;
                }
            }
            found:
            Reset549(pB);
            if (best.p->QI(0xabf98cb3, &pB))
            {
                ClearA();
                FUN_00547b50(pB, hasPos);
            }
            else
            {
                Reset549(pA);
                if (best.p->QI(0x69d25c60, &pA))
                {
                    ClearB();
                    FUN_00547ad0(pA, hasPos);
                }
                else
                {
                    ClearB();
                    ClearA();
                }
            }
            goto done;
            none:
            ClearA();
            ClearB();
            done:
            if (a || b)
            {
                count++;
            }
            mgr->Release();
        }
        if (pB)
        {
            pB->Release();
        }
        if (pA != 0)
        {
            pA->Release();
        }
        list.FUN_00413fe0();
        if (best.p)
        {
            best.p->Release();
            return result;
        }
        return result;
    }
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00549000
// cleaner: volatile removed (automatic)
