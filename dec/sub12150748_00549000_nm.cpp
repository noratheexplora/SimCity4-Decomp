extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct RefBase549 { virtual char QueryInterface(unsigned id, void* out); virtual void AddRef(); virtual void Release(); };
struct ObjA549 : RefBase549 { virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual int IsActive(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Adjust(int); };
struct ObjB549 : RefBase549 { virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void Adjust(int); virtual char IsActive(); };
struct Occ549 : RefBase549 { virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void GetPos(float* out); };
struct Node549 { Node549* next; Node549* prev; Occ549* val; };
struct List549 { Node549* head; void FUN_00413fe0(); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Mgr549 : RefBase549 { V16 V16 V1 virtual char Find(List549* l, float* mn, float* mx, int type, int flag); V4 V4 V1 V1 V1 virtual void Clear(List549* l); };
struct Sim549 { V16 V16 V1 V1 virtual Mgr549* GetMgr(); };
struct Alloc549 { V1 V1 V1 virtual Node549* Alloc(int n); };
struct Tmp549 { Alloc549* p; unsigned char FUN_00411870(); };
struct Factory549 { V4 V1 virtual void Get(unsigned a, unsigned b, Tmp549* out); };
struct Cam549 { V64 V64 V4 V4 V4 V1 V1 V1 virtual float* GetPos(); };
struct Best549 { Occ549* p; Best549& Assign(Occ549* o); };
extern float DAT_00b228f0;
extern float DAT_00b21cdc;
extern Alloc549* DAT_00b207e4;
extern Sim549* DAT_00b43cec;
Factory549* FUN_008793ec();
struct Vec549 { float x, y, z;
  __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline float Dot(const Vec549& o) const { return x * o.x + y * o.y + z * o.z; }
};
__forceinline Vec549 Sub549(const Vec549& a, const Vec549& b) { Vec549 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
template<class T> __forceinline void Reset549(T*& p) { if (p) { T* q = p; p = 0; q->Release(); } }
struct Self549 {
  V4 V1 V1 V1 virtual void GetPos(float* out);
  char pad_0x04[0x26c];
  Cam549* cam;
  int pad_0x274;
  unsigned char mode;
  char pad_0x279[0x17];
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
  void FUN_00547b50(ObjB549* p, bool f);
  void FUN_00547ad0(ObjA549* p, bool f);
  bool FUN_00549000(float* pPos);
};
#pragma code_seg(".text$00549000")
bool Self549::FUN_00549000(float* pPos)
{
    bool hasPos = pPos != 0;
    bool result = false;
    Node549* it;
    float len;
    if (a && !a->IsActive())
        ClearA();
    if (b && !b->IsActive())
        ClearB();
    if (a || b)
        return true;

    Vec549 pos, occPos;
    pos.x = DAT_00b228f0; pos.y = DAT_00b228f0; pos.z = DAT_00b228f0;
    occPos.x = DAT_00b228f0; occPos.y = DAT_00b228f0; occPos.z = DAT_00b228f0;
    Best549 best;
    best.p = 0;
    List549 list;
    list.head = 0;
    if (DAT_00b207e4 == 0)
    {
        Tmp549 t;
        t.p = 0;
        Factory549* fac = FUN_008793ec();
        if (fac)
            fac->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    Node549* head = DAT_00b207e4->Alloc(12);
    head->next = head;
    head->prev = head;
    list.head = head;
    float bestLen = 3.4028235e38f;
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
    Vec549 mn, mx;
    mn.x = pos.x - r;
    mn.y = -3.4028235e38f;
    mx.y = 3.4028235e38f;
    mn.z = pos.z - r;
    mx.x = pos.x + r;
    mx.z = pos.z + r;
    float* cp = cam->GetPos();
    Vec549 cd;
    ObjB549* pB;
    ObjA549* pA;
    cd.x = cp[0] - pos.x;
    cd.y = cp[1] - pos.y;
    cd.z = cp[2] - pos.z;
        pA = 0; pB = 0;
    float cl = sqrt(cd.y * cd.y + (cd.x * cd.x + cd.z * cd.z));
    float inv = 1.0f / cl;
    Vec549 dir;
    dir.x = cd.x * inv;
    dir.y = cd.y * inv;
    dir.z = cd.z * inv;
    Mgr549* mgr = DAT_00b43cec->GetMgr();
    if (mgr)
        mgr->AddRef();
    Vec549 to;
    if (mgr->Find(&list, &mn.x, &mx.x, type298, -1))
    {
        for (it = list.head->next; it != list.head; it = it->next)
        {
            Occ549* occ = it->val;
            bool ok = false;
            Reset549(pA);
            if (occ->QueryInterface(0x69d25c60, &pA) && pA->IsActive())
                ok = true;
            Reset549(pA);
            if (ok)
            {
                occ->GetPos(&occPos.x);
                Vec549 d;
                d.x = occPos.x - pos.x;
                d.y = occPos.y - pos.y;
                d.z = occPos.z - pos.z;
                len = (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y);
                if (len < bestLen)
                {
                    float il = 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y);
                    to.x = d.x * il;
                    to.y = d.y * il;
                    to.z = d.z * il;
                    if (hasPos || dir.x * to.x + dir.z * to.z + dir.y * to.y > 0.0f)
                    {
                        result = true;
                        best.Assign(occ);
                        bestLen = len;
                    }
                }
            }
        }
        mgr->Clear(&list);
        if (best.p)
            goto found;
    }
    if (mgr->Find(&list, &mn.x, &mx.x, type29c, -1))
    {
        for (it = list.head->next; it != list.head; it = it->next)
        {
            Occ549* occ = it->val;
            bool ok = false;
            Reset549(pB);
            if (occ->QueryInterface(0xabf98cb3, &pB) && pB->IsActive())
                ok = true;
            Reset549(pB);
            if (ok)
            {
                occ->GetPos(&occPos.x);
                Vec549 d;
                d.x = occPos.x - pos.x;
                d.y = occPos.y - pos.y;
                d.z = occPos.z - pos.z;
                len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                if (len < bestLen)
                {
                    float il = 1.0f / (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                    to.x = d.x * il;
                    to.y = d.y * il;
                    to.z = d.z * il;
                    if (hasPos || dir.x * to.x + dir.z * to.z + dir.y * to.y > 0.0f)
                    {
                        Occ549* old = best.p;
                        result = true;
                        if (occ != old)
                        {
                            occ->AddRef();
                            best.p = occ;
                            if (old)
                                old->Release();
                        }
                        bestLen = len;
                    }
                }
            }
        }
        mgr->Clear(&list);
        if (best.p)
            goto found;
    }
    ClearA();
    ClearB();
    goto done;
found:
    Reset549(pB);
    if (best.p->QueryInterface(0xabf98cb3, &pB))
    {
        ClearA();
        FUN_00547b50(pB, hasPos);
    }
    else
    {
        Reset549(pA);
        if (best.p->QueryInterface(0x69d25c60, &pA))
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
done:
    if (a || b)
        count++;
    mgr->Release();
    if (pB)
        pB->Release();
    if (pA)
        pA->Release();
    list.FUN_00413fe0();
    if (best.p)
        best.p->Release();
    return result;
}
#pragma code_seg()





// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: second search loop never advanced its iterator (infinite loop); 1.0/len used double
// improves: 00549000
