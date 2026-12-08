//@@block 005E3070
typedef unsigned long u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect833f { int x0, z0, x1, z1; int _pad_prm[1]; };
struct V3_833f { float x, y, z; };
struct ILot833f {
    V4 V4 V4 virtual u32 GetFlags();     // slot 12
    virtual void SetFlags(u32 f);        // slot 13
    virtual void GetRect(Rect833f *r);   // slot 14
    V1 virtual float GetH();             // slot 16
    V4 virtual void GetCell(int *x, int *z);   // slot 21
};
struct IUnk833f { V1 virtual void AddRef(); virtual void Release(); };
struct IBox833f { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(V3_833f *p); };
struct Occ833f {
    V1 virtual void AddRef(); virtual void Release(); virtual void *Get(int i);
    virtual void SetSize(V3_833f *s); V1 virtual void SetLot(ILot833f *l);
    V1 virtual void SetEdges(u32 m); V1 virtual void SetEdgeArr(int *e); V1 virtual void SetType(u32 t);
    IBox833f box;
    Occ833f *Init();   // 0x005E2F40
};
struct ILM833f {
    V16 V4 virtual void Add(void *o);                       // slot 20
    virtual void Remove(IUnk833f *o, int a, int b);         // slot 21
    V4 V4 V1 V1 V1 virtual bool Find(IUnk833f **o, int x, int z, u32 id);   // slot 33
};
struct IWT833f { V16 V4 V4 V4 V1 virtual bool Check(Occ833f *o, u32 t); };   // slot 29
extern ILM833f *gLM833f;   // 0x00B43D0C
extern IWT833f *gWT833f;   // 0x00B43D68
bool __cdecl GetLotWallEdgeFlags833f(ILot833f *l, float h, Rect833f *r, int *e, float *top);   // 0x005E2CE0
void *__cdecl OccAlloc833f(u32 n);   // 0x005E2A50
u32 __cdecl GetRetainingWallType833f(ILot833f *l);   // 0x005E2ED0
#pragma code_seg(".text$005E3070")
bool __cdecl AddRetainingWallOccupant833f(ILot833f *lot, bool add)
{
    bool r = false;
    if (add)
    {
        if (lot->GetFlags() & 1)
        {
            Rect833f rc;
            lot->GetRect(&rc);
            float top = 0;
            float h = lot->GetH();
            int e[4];
            if (GetLotWallEdgeFlags833f(lot, h, &rc, e, (&top)))
            {
                ILM833f *lm = gLM833f;
                void *m = OccAlloc833f(0x6c);
                Occ833f *o = m ? ((Occ833f *)m)->Init() : 0;
                o->AddRef();
                u32 type = GetRetainingWallType833f(lot);
                if (type == 0 || gWT833f->Check(o, type))
                {
                    u32 a_13 = ((((u32)(e[3] != 0) * 2 | (u32)(e[2] != 0)) << 1 | (u32)(e[1] != 0)) << 1) | (u32)(e[0] != 0);
                    o->SetEdges(a_13);
                    V3_833f pos, size;
                    pos.x = (float)((rc.x1 + rc.x0 + 1) * 16) * 0.5f;
                    pos.y = h;
                    pos.z = (float)((rc.z1 + rc.z0 + 1) * 16) * 0.5f;
                    size.x = (float)((rc.x1 - rc.x0 + 1) * 16);
                    size.y = top - h;
                    size.z = (float)((rc.z1 - rc.z0 + 1) * 16);
                    o->box.SetPos(&pos);
                    V3_833f * a_2 = &size;
                    o->SetSize(a_2);
                    o->SetLot(lot);
                    o->SetEdgeArr(e);
                    o->SetType(type);
                    o->box.Commit();
                    lm->Add((o->Get(0)));
                    u32 a_167 = lot->GetFlags() | 4;
                    lot->SetFlags(a_167);
                }
                o->Release();
            }
        }
    }
    else
    {
        ILM833f *lm = gLM833f;
        IUnk833f *occ;
        int cx, cz;
        occ = 0;
        lot->GetCell(&cx, &cz);
        if (lm->Find(&occ, cx, cz, 0x895d1169) && occ)
        {
            lm->Remove(occ, 1, 0);
            occ->Release();
            r = true;
        }
        u32 a_18 = lot->GetFlags() & ~4u;
        lot->SetFlags(a_18);
    }
    return r;
}
#pragma code_seg()
