//@@block 00701190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R981d { int a, b, c, d; };
struct P981d { int x, y; };
struct Src981d { V4 V4 V4 V1 V1 virtual void GetRect(R981d *r); };
struct Map981d { V64 V16 V16 virtual void ToCell(int x, int y, int *cx, int *cy); };
struct I1_981d { virtual void v0(); virtual int AddRef(); virtual int Release(); };
struct I2_981d { virtual void w0(); };
struct FBase981d : I1_981d, I2_981d { int m8; FBase981d(); };
struct Filt981d : FBase981d {
    R981d rc; int m1c;
    Filt981d() { m1c = 0; }
    virtual int AddRef();
    virtual void w0();
};
struct Sim981d { V16 V16 V4 V4 virtual void Find(int a, P981d *p0, P981d *p1, Filt981d *f, int n); };
extern Sim981d *DAT_00b43d0c;
struct Tool981d { char p0[0x2c]; Map981d *map; void Do(Src981d *src, int a2, int a3); };
#pragma code_seg(".text$00701190")
void Tool981d::Do(Src981d *src, int a2, int a3)
{
    R981d r;
    src->GetRect(&r);
    R981d q;
    map->ToCell(r.a, r.b, &q.a, &q.b);
    map->ToCell(r.c + 1, r.d + 1, &q.c, &q.d);
    Filt981d *f = new Filt981d;
    if (f) f->AddRef();
    f->rc = q;
    f->m1c = a3;
    P981d p0, p1;
    p0.x = r.a; p0.y = r.b;
    p1.x = r.c; p1.y = r.d;
    DAT_00b43d0c->Find(a2, &p0, &p1, f, -1);
    f->Release();
}
#pragma code_seg()



