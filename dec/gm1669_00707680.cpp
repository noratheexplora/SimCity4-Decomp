//@@block 00707680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1  V1
#define V16 V1 V1 V1 V4 V4
#define V64 V1 V1 V1 V1 V4 V1 V1 V16 V16 V16
extern void* FUN_0090cf54(unsigned);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct P41 { int* v; P41(int* x) : v(x) {} };
struct IntVec { int* b; int* e; P41 c; IntVec() : b(0), e(0), c(0) {} unsigned char resize(unsigned n, const int* v); };
struct TreeNode { char color; TreeNode* parent; TreeNode* left; TreeNode* right; };
struct Tree41 { TreeNode* head; int size; Tree41() { head = 0; TreeNode *n = (TreeNode*)FUN_0090cf54(0x14); head = n; size = 0; n->color = 0; head->parent = 0; head->left = head; head->right = head; } };
struct CandidateLot {
  long a0; int a4; int a8; int ac; int b0; W_prmw<char> c14; W_prmw<char> c15; Tree41 tr; int p20;
  int a24; long a28; int p2c; int p30; float f34; W_prmw<long> a38; W_prmw<int> a3c; int a40; W_prmw<unsigned> a44;
  char p48[0x24]; char b6c; IntVec v70; IntVec v7c; IntVec v88; IntVec v94; W_prmw<char> ba0;
  CandidateLot();
};
struct TdI { virtual int q(); virtual void AddRef(); virtual void Release(); };
struct TdTok { char d[0x14]; bool ctor(const char*); void dtor(); };
struct TdMsg { V16 V1 V1  V1 V1 V1 V1 V1 virtual void f19(void*, int, TdTok*, int); };
struct TractDev {
  void* p0; char base4[6]; W_prmw<char> inited; char p0d[7];
  TdI* m14; TdI* m18; TdI* m1c; TdI* m20; TdI* m24; TdI* m28; TdI* m2c; TdI* m30; TdI* m34; TdI* m38; TdI* m3c;
  char Init(); void ReadTunables();
};
extern char g_b4afc8;
extern TdI* g_b43cec; extern TdI* g_b43d68; extern TdI* g_b43d88; extern TdI* g_b43d20; extern TdI* g_b43d18;
extern TdI* g_b43d08; extern TdI* g_b43d94; extern TdI* g_b43da0; extern TdI* g_b43da8; extern TdI* g_b43d14;
extern TdI* g_b43ccc; extern TdMsg* g_b43d5c;
#pragma code_seg(".text$00707680")
CandidateLot::CandidateLot() : a0(0), a4(0), a8(-1), ac(-1), b0(-1), c14(0), c15(0), tr(),
    a24(-1), a28(-1), f34(-1.0f), a38(-1), a3c(-1), a40(-1), a44(-1), b6c(0), ba0(0)
{
    int t;
    t = 0;
    v70.resize(4, &t);
    t = 0;
    v7c.resize(4, &t);
    t = 0;
    v88.resize(4, &t);
    t = 0;
    v94.resize(4, &t);
}


#define ACQ(m, g) if (!m) { TdI* p = g; m = p; if (!p) goto fail; p->AddRef(); }
char TractDev::Init()
{
  TdTok t;
  if (!inited) {
    if (!g_b4afc8) g_b4afc8 = 1;
    ReadTunables();
    ACQ(m18, g_b43cec)
    ACQ(m1c, g_b43d68)
    ACQ(m20, g_b43d88)
    ACQ(m28, g_b43d20)
    ACQ(m24, g_b43d18)
    ACQ(m2c, g_b43d08)
    ACQ(m30, g_b43d94)
    ACQ(m34, g_b43da0)
    ACQ(m38, g_b43da8)
    ACQ(m3c, g_b43d14)
    TdMsg* d = g_b43d5c;
    if (!d) goto fail;
    t.ctor("cSC4TractDeveloper");
    d->f19(base4, 6, &t, 2);
    d->f19(base4, 7, &t, 2);
    if (!m14) {
      TdI* p = g_b43ccc;
      m14 = p;
      if (!p) {
        t.dtor();
fail:
        return 0;
      }
      p->AddRef();
    }
    t.dtor();
    inited = 1;
  }
  return 1;
}
#pragma code_seg()


