//@@block 00554040
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ55_00554040 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void GetPos(float *); V1 V1 virtual void GetRect(int *); };
struct Chk55_00554040 { V4 V4 V1 V1 virtual bool F28(void *, Occ55_00554040 *, float *); };
struct App55_00554040 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Chk55_00554040 *Fbc(); };
struct Acc55_00554040 {
    int x, z, f8, fc_00554040, f10, f14, f18_00554040, f1c_00554040, f20, f24, f28; Occ55_00554040 *occ_00554040; bool flag; int f34;
    __forceinline Acc55_00554040() : x(0), z(0), f8(0), fc_00554040(0), f10(0), f14(0), f18_00554040(0), f1c_00554040(0), f20(0), f24(0), f28(0), occ_00554040(0), flag(0), f34(0) {}
    Acc55_00554040(const Acc55_00554040 &);
    __forceinline void SetOcc(Occ55_00554040 *o) { Occ55_00554040 *old = occ_00554040; if (o != old) { o->AddRef(); occ_00554040 = o; if (old) old->Release(); } }
    static __forceinline void *operator new(unsigned, void *p) { return p; }
    static __forceinline void operator delete(void *, void *) {}
};
struct Nd55_00554040 { Nd55_00554040 *next; Nd55_00554040 *prev; Acc55_00554040 v; };
struct Mgr55_00554040 { Nd55_00554040 *head; void UpdateAreas(Acc55_00554040 *); };
extern App55_00554040 *DAT_00b43cec_00554040;
extern char DAT_00b22940_00554040[];
void *__cdecl FUN_0090cf54_00554040(unsigned);
#pragma code_seg(".text$00554040")
Acc55_00554040 *__fastcall FUN_00554040_00554040(Mgr55_00554040 *s, int, Occ55_00554040 *occ_00554040, int a2, int a3)
{
    Nd55_00554040 *h = s->head;
    Acc55_00554040 tmp;
    Nd55_00554040 *n = (Nd55_00554040 *)FUN_0090cf54_00554040(0x40);
    if (&n->v)
    {
        new (&n->v) Acc55_00554040(tmp);
    }
    Nd55_00554040 *pv = h->prev;
    n->next = h;
    n->prev = pv;
    pv->next = n;
    h->prev = n;
    Acc55_00554040 *a;
    a = &s->head->prev->v;
    a->f34 = a3;
    int r[4];
    occ_00554040->GetRect(r);
    a->x = (r[0] + r[2]) / 2;
    a->z = (r[3] + r[1]) / 2;
    a->f8 = a2;
    s->UpdateAreas(a);
    Chk55_00554040 *ck = DAT_00b43cec_00554040->Fbc();
    float pos[3];
    occ_00554040->GetPos(pos);
    bool *ps_flag = &a->flag;
    *ps_flag = ck->F28(DAT_00b22940_00554040, occ_00554040, pos);
    a->SetOcc(occ_00554040);
    return a;
}
#pragma code_seg()
