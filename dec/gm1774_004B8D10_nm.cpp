// NM 004B8D10: orig 436 B, ours 436 B; clean rewrite (draft had uninitialised Rect* and swapped stores); cell is int[3] (V95 takes [0],[2]); draft 17 -> 2 raw lines: only the lea of &cell for V36 is scheduled after push eax instead of before
//@@block 004B8D10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, y0, x1, y1; };
struct Occ {
    virtual char QI(unsigned, void**);
    V1
    virtual void Release();
    V4 V1
    virtual void Get(int*);
    V1 V1
    virtual void Set(Rect*);
};
struct IFoo { V1 V1 virtual void Release(); V4 V1 virtual void Get(int*, int*); };
struct Picker { V16 V16 V4 virtual char V36(int, int, int*, int); };
struct G43cf4 { V64 V16 V1 V1 V1 virtual int V83(); };
struct View { V64 V16 V4 V4 V4 V1 V1 V1 virtual void V95(int, int, int*, int*); };
struct XX { V1 V1 V1 virtual int V3(); };
struct Zone { V1 V1 virtual void Release(); virtual char V3(int); };
struct G43dc4 { V16 V1 V1 virtual void V18(Zone**); };
struct LotO {
    V4 V4 V4 V1 V1
    virtual void V14(Rect*);
    V16 V4 V4
    virtual char V39();
    V4 V4
    virtual XX* V48();
};
struct Grid { V4 V1 V1 virtual LotO* V6(int, int, int); };
extern G43cf4* g_b43cf4;
extern G43dc4* g_b43dc4;
struct Ctl {
    char p0[0x1c]; Picker* f1c; char p20[0xc]; View* f2c; char p30[8]; Grid* f38;
    char p3c[0x33]; Occ* f70;
    unsigned Pick(int, int, Occ**);
    char DoLotPick(int x, int z, Rect* out);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$004B8D10")
char Ctl::DoLotPick(int x, int z, Rect* out)
{
    if (!f1c)
        return false;
    if (f70) {
        Occ *t = f70;
        f70 = 0;
        t->Release();
    }
    Pick(x, z, &f70);
    int cell[3];
    if (f70)
        f70->Get(cell);
    else {
        G43cf4 *g = g_b43cf4;
        if (!f1c->V36(x, z, cell, g->V83()))
            return false;
    }
    int a, b;
    f2c->V95(cell[0], cell[2], &a, &b);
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
        if (f70->QI(0xa8c86142, (void **)&foo)) {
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
