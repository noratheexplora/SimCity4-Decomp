#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3 { float x, y, z; };
struct Rect { int x0, y0, x1, y1; };
struct Occ {
    virtual bool QueryInterface(unsigned riid, void **ppv);
    V1
    virtual void Release();
    V4 V1
    virtual void GetPosition(cS3DVector3 *position);
    V1 V1
    virtual void Set(Rect*);
};
struct IFoo { V1 V1 virtual void Release(); V4 V1 virtual void Get(int*, int*); };
struct Picker { V16 V16 V4 virtual bool PickTerrain(int x, int y, cS3DVector3 &position, bool); };   // slot 0x90
struct G43cf4 { V64 V16 V1 V1 V1 virtual bool vfn_0x14c(); };
struct View { V64 V16 V4 V4 V4 V1 V1 V1 virtual void PositionToCell(float x, float z, int &cellX, int &cellZ); };   // slot 0x17c
struct XX { V1 V1 V1 virtual int V3(); };
struct Zone { V1 V1 virtual void Release(); virtual bool V3(int); };
struct cISC4View3DWin { V16 V1 V1 virtual void V18(Zone**); };
struct LotO {
    V4 V4 V4 V1 V1
    virtual void V14(Rect*);
    V16 V4 V4
    virtual bool V39();
    V4 V4
    virtual XX* V48();
};
struct Grid { V4 V1 V1 virtual LotO* V6(int, int, int); };
extern G43cf4* g_b43cf4;
extern cISC4View3DWin* g_b43dc4;
struct Ctl {
    char pad_0x00[0x1c]; Picker* f1c; char pad_0x20[0xc]; View* f2c; char pad_0x30[8]; Grid* f38;
    char pad_0x3c[0x34]; Occ* f70;
    unsigned Pick(int, int, Occ**);
    bool DoLotPick(int x, int z, Rect* out);
};
#pragma code_seg(".text$004B8D10")
bool Ctl::DoLotPick(int x, int z, Rect* out)
{
    if (!f1c)
        return false;
    if (f70) {
        Occ *t = f70;
        f70 = 0;
        t->Release();
    }
    Pick(x, z, &f70);
    cS3DVector3 position;
    if (f70)
        f70->GetPosition(&position);
    else {
        // (loaded before the receiver f1c, so it is a local in the original)
        G43cf4 *view = g_b43cf4;
        if (!f1c->PickTerrain(x, z, position, view->vfn_0x14c()))
            return false;
    }
    int a, b;
    f2c->PositionToCell(position.x, position.z, a, b);
    LotO *lot = f38->V6(a, b, 0);
    Zone *zn = 0;
    g_b43dc4->V18(&zn);
    Zone *zp = zn;
    if (lot && lot->V39()) {
        XX *t = lot->V48();
        if (!t || !zp || zp->V3(t->V3())) {
            lot->V14(out);
            goto done;
        }
    }
    if (f70) {
        IFoo *foo;
        if (f70->QueryInterface(0xa8c86142, (void **)&foo)) {
            int p, q;
            foo->Get(&p, &q);
            out->x1 = p;
            out->x0 = p;
            out->y1 = q;
            out->y0 = q;
            foo->Release();
        } else
            f70->Set(out);
    } else {
        out->x1 = a;
        out->x0 = a;
        out->y1 = b;
        out->y0 = b;
    }
done:
    if (zn)
        zn->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
