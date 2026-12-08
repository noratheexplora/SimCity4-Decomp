//@@block 00551730
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Vec3 { float x, y, z; void Set(float a){x=a;y=a;z=a;} };
struct Rect { int x1, z1, x2, z2; };
struct Ident { int a, b; };
struct Clk { char d[4]; uint FUN_00431db0(); };
struct Auto {
  V4 V1 V1 V1 virtual void GetPos(Vec3*);
  V16 V4 V1 V1
  virtual void SetFlag(uint, int);
  V16 V16 V16 V1
  virtual void Route(Vec3*, int);
  V16 V16 V16 V4 V4 V4 V1
  virtual char CanStart(int);
  V16 V1
  virtual void Start();
  char pad[0x228];
  Clk clk;
};
struct Grid { V64 V16 V4 V4 V4 V1 virtual int Width(); virtual int Height(); };
struct Path {
  V1 V1 virtual void Release();
  V1 V1 virtual void Add(int);
  V1 V1 virtual void SetClock(Clk*);
  virtual void SetMode(int);
  V1 V1 V1
  virtual void SetMask(int, int);
  V4
  virtual void SetFlag(int);
  virtual void SetStart(Rect);
  virtual void SetEnd(Rect);
  V1 V1
  virtual int Find();
};
struct PathSys { V4 V1 V1 virtual void Get(Path**); };
extern Grid* DAT_00b43cec;
extern float DAT_00b2293c;
__forceinline int CellOf(float v) {
  float x = v * 0.0625f;
  float t = (x - 0.5f) + 12582912.0f;
  int i = *(int*)&t - 0x4b400000;
  int j = i + 1;
  *(int*)&t = j;
  if ((float)*(int*)&t == x) i = j;
  return i;
}
struct Mgr {
  V16 V1 V1 V1
  virtual char ToWorld(Ident*, Vec3*);
  virtual char ToRect(Ident*, Rect*);
  char pad[0xa84];
  PathSys* paths;
  int pad2;
  unsigned bit;
  char FUN_0054d150(Auto*);
  Auto* FUN_00551730(Auto* a, Ident* from, Ident* to, uint flag, uchar minT);
};
#pragma code_seg(".text$00551730")
Auto* Mgr::FUN_00551730(Auto* a, Ident* from, Ident* to, uint flag, uchar minT)
{
    Auto* result = 0;
    Rect r1;
    Vec3 pos;
    if (!a) return 0;
    if (!ToRect(from, &r1)) {
    a->GetPos(&pos);
    Grid* g = DAT_00b43cec;
    if (!g) return 0;
    int cx = CellOf(pos.x);
    r1.x2 = cx; r1.x1 = cx;
    int cz = CellOf(pos.z);
    r1.z2 = cz; r1.z1 = cz;
    if (cx < 0 || r1.x2 >= g->Width() || r1.z1 < 0 || r1.z2 >= g->Height()) return 0;
    }
    Rect r2;
    if (!ToRect(to, &r2)) return 0;
    Path* p = 0;
    paths->Get(&p);
    if (!p) return 0;
    if (!FUN_0054d150(a)) return 0;
    a->SetFlag(flag, 1);
    int mask = 1 << bit;
    p->SetStart(r1); p->SetMask(mask, 1); p->SetFlag(0); p->Add(1); p->Add(2); p->Add(0x10);
    p->SetMode(3); p->SetClock(&a->clk); p->SetEnd(r2); a->SetFlag(4, 0);
    if (p->Find() == 1 && a->clk.FUN_00431db0() >= minT && a->CanStart(0)) {
        a->SetFlag(0x40, 1); a->SetFlag(0x2000, 0); a->SetFlag(0x100, 0); a->SetFlag(0x200, 0); a->SetFlag(0x20, 0);
        a->Start();
        pos.Set(DAT_00b2293c);
        result = a;
        if (ToWorld(to, &pos)) { int x = 0; if (from->a == 0) x = from->b; a->Route(&pos, x); }
    }
    p->Release();
    return result;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// fixes-bug: best draft passed 'to' instead of 'from' to the Route() argument (asm reads [esp+0x4c] = from)
// improves: 00551730
