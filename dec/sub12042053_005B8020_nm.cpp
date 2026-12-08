#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V5_838 { float x, y, z; V5_838(){} V5_838(const V5_838&o):x(o.x),y(o.y),z(o.z){} };
struct Box5_838 { V5_838 lo, hi; Box5_838(const V5_838 &a, const V5_838 &c) : lo(a), hi(c) {} };
struct Al5_838 { V1 V1 V1 virtual void *Alloc(unsigned); virtual void Free(void *); };
extern Al5_838 *DAT_00b207e4;
struct Unk5_838 { V4 V1 virtual bool QI(unsigned, unsigned, void *); };
Unk5_838 *RZGetFramework();
struct Hold5_838 { Al5_838 *p; void F(); };
struct Occ5_838;
struct LN5_838 { LN5_838 *next, *prev; Occ5_838 *v; };
struct List5_838 { LN5_838 *head; void Clear(); };
struct Rect5_838 { int x0, y0, x1, y1; };
struct Occ5_838 { V4 V1 V1 V1 virtual unsigned GetType(); V1 V1 V1 virtual void GetBounds(Rect5_838 *); };
struct OM5_838 { V16 V16 V4 virtual void Query(List5_838 *, V5_838 *, V5_838 *, int, int); V4 V4 V1 V1 V1 virtual void Done(List5_838 *); };
extern OM5_838 *DAT_00b43d0c;
struct Unkn5_838 { void *vt; int rc; void FUN_0090da1e(); };
struct ObjI5_838 { V1 virtual void AddRef(); virtual void Release(); };
extern char PTR_PTR_00a93628, PTR_FUN_00aa0e28, PTR_FUN_00aa0e40;
void *G20NewArray(unsigned);
void G84L_DelArr_005E5620(void *);
struct G136Sub_00442640_004422A0 {
    void *vt;
    unsigned w;
    unsigned h;
    unsigned words;
    unsigned **rows;
    G136Sub_00442640_004422A0 *Init_004422A0(unsigned w_, unsigned h_, const char *name);
};
struct FP5_838 { Rect5_838 r; G136Sub_00442640_004422A0 m; };
struct P5_838 { char flag; char pad[11]; V5_838 pos; };
__forceinline Al5_838 *Alloc5_838()
{
    if (!DAT_00b207e4) {
        Hold5_838 h;
        h.p = 0;
        Unk5_838 *u = RZGetFramework();
        if (u)
            u->QI(0x3ae4bea3, 0x3ae4beab, &h);
        DAT_00b207e4 = h.p;
        h.F();
    }
    return DAT_00b207e4;
}
struct Obj6_838 { void *vt; Unkn5_838 u;
  Obj6_838() { vt = &PTR_PTR_00a93628; u.FUN_0090da1e(); vt = &PTR_FUN_00aa0e28; u.vt = &PTR_FUN_00aa0e40; }
  void *operator new(unsigned n) { return G20NewArray(n); }
};
#pragma code_seg(".text$005B8020")
void __stdcall FUN_005b8020(P5_838 *p)
{
    Box5_838 b(p->pos, p->pos);
    b.lo.x -= 1.0f; b.lo.y -= 1.0f; b.lo.z -= 1.0f;
    b.hi.x += 1.0f; b.hi.y += 1.0f; b.hi.z += 1.0f;
    List5_838 L;
    L.head = 0;
    ObjI5_838 *hold;
    LN5_838 *h = (LN5_838 *)Alloc5_838()->Alloc(0xc);
    h->next = h;
    h->prev = h;
    L.head = h;
    DAT_00b43d0c->Query(&L, &b.lo, &b.hi, 0, -1);
    LN5_838 *end = L.head;
    LN5_838 *it = end->next;
    hold = (ObjI5_838 *)new Obj6_838;
    if (hold)
        hold->AddRef();
    for (; it != end; it = it->next)
    {
        Occ5_838 *oc = it->v;
        unsigned t = oc->GetType();
        if (t == 0x278128a0 || t == 0xa823821e)
        {
            Rect5_838 r;
            oc->GetBounds(&r);
            FP5_838 fp;
            char init = 1;
            fp.r = r;
            fp.m.Init_004422A0(r.x1 - r.x0 + 1, r.y1 - r.y0 + 1, &init);
            unsigned n;
            unsigned i;
            unsigned **d = fp.m.rows;
            p->flag = 0;
            if (d)
            {
                n = fp.m.w;
                for (i = 0; i < n; i++)
                    G84L_DelArr_005E5620(d[i]);
                G84L_DelArr_005E5620(d);
            }
            break;
        }
    }
    DAT_00b43d0c->Done(&L);
    if (hold)
        hold->Release();
    L.Clear();
    LN5_838 *hd = L.head;
    Alloc5_838()->Free(hd);
}
#pragma code_seg()
// submitted: draft4-c; model claude-opus-5-5
// improves: 005B8020
