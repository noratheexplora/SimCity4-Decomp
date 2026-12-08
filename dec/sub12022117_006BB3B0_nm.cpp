//@@block 006BB3B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect { int l, t, r, b; unsigned p10; unsigned w; unsigned h; int p1c; unsigned** bits;
  __forceinline bool Contains(int x, int z) {
    unsigned dx = x - l;
    unsigned dz = z - t;
    if (dx < w && dz < h) return (bits[dx][dz >> 5] & (1 << (dz & 0x1f))) != 0;
    return false;
  }
};
struct SpiralIterator { int p0[4]; int l, t, r, b; char e; char f; char p22[6]; char g; char p29[3]; int k;
  SpiralIterator() { l = (int)0x80000000; t = (int)0x80000000; r = 0x7fffffff; b = 0x7fffffff; e = 1; k = 0; FUN_0043fe10(0, 0); }
  void SetBounds(const Rect &q) { int a = q.l, c = q.r, d = q.t, e2 = q.b; l = a; t = d; r = c; b = e2; if (c < a) r = a; if (e2 < d) b = d; if (g != 1) f = 1; }
  unsigned char FUN_0043fe10(int, int);
  char FUN_00440850(int*, int*);
};
struct Zot { V1 virtual void AddRef(); virtual void Release(); V4 V4 V1 virtual void f30(int); };
struct Terrain { V16 V1 V1 V1 virtual float f4c(float, float); };
struct Grid { V64 V16 V16 V1 virtual void f184(int, int, float*, float*); };
struct ZotMgr { V16 V4 V4 V1 V1 virtual Zot* f68(int, float*, int); };
struct Cfg { char p[0x10]; W_prmw<int> f10; };
extern Terrain* DAT_00b43cf4;
extern ZotMgr* DAT_00b43d10;
extern Cfg* DAT_00b43dd8;
struct Zone { int p0[3]; Rect* rect; char p10[0x34]; Zot* zot; char p48[0x14]; Grid* grid;
  void AddZot(); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006BB3B0")
void Zone::AddZot()
{
    int x;
    float v[3];
    if (zot == 0)
    {
        Rect* r = rect;
        int cx = (r->l + r->r) / 2;
        int cz = (r->t + r->b) / 2;
        x = cx;
        int z = cz;
        SpiralIterator it;
        it.SetBounds(*r);
        it.FUN_0043fe10(cx, cz);
        while (!r->Contains(cx, cz))
        {
            if (!it.FUN_00440850(&x, &z))
            {
                cx = (r->r + r->l) / 2;
                cz = (r->t + r->b) / 2;
                break;
            }
            cz = z;
            cx = x;
        }
        grid->f184(cx, cz, &v[0], &v[2]);
        v[1] = DAT_00b43cf4->f4c(v[0], v[2]) + 3.0f;
        Zot* n = DAT_00b43d10->f68(0x107a0000, v, DAT_00b43dd8->f10);
        Zot* o = zot;
        if (n != o)
        {
            if (n)
                n->AddRef();
            zot = n;
            if (o)
                o->Release();
        }
        zot->f30(3);
    }
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// fixes-bug: best draft copies x/z into cx/cz BEFORE calling the spiral iterator's Next, so each Contains test runs on the previous position (one-step lag) and the last position is never tested; the original reloads cx/cz after a successful Next
// improves: 006BB3B0
