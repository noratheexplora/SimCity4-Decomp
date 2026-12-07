//@@block 0066BB50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_0090cf54_0066BB50(unsigned n);
void FUN_0090cf63_0066BB50(void* p);
extern char VT_00a80810_0066BB50[];
struct StdStr_0066BB50 { char* b; char* e; char* c; };
struct RZStr_0066BB50 {
  void* vptr; StdStr_0066BB50 s; int x;
  __forceinline void Init() {
    s.b = 0; s.e = 0; s.c = 0;
    char* p = (char*)FUN_0090cf54_0066BB50(8);
    s.c = p + 8; s.b = p; s.e = p; *p = 0;
    vptr = VT_00a80810_0066BB50; x = 0;
  }
  __forceinline void Dtor() { vptr = VT_00a80810_0066BB50; if (s.b) FUN_0090cf63_0066BB50(s.b); }
};
struct Variant_0066BB50 { char _d[0x14]; void Ctor(); void Dtor(); };
void FUN_00674140_0066BB50(int v, Variant_0066BB50* var, RZStr_0066BB50* s);
struct IText_0066BB50 { V1 V1 virtual void Release(); V1 virtual void SetText(RZStr_0066BB50* s); };
struct IGraph_0066BB50 { V1 V1 virtual void Release(); V1 V1 virtual void A(int); virtual void B(int); V1 virtual void Clear(); V4 V4 V1 V1 V1 virtual void Add(float v, int a, int b); V4 V1 V1 virtual void Done(int); };
struct IWinX_0066BB50 { virtual char QI(unsigned id, void* out); };
struct IProp_0066BB50 { V4 V1 V1 V1 virtual void Get(Variant_0066BB50* v); };
struct KV_0066BB50 { short key; float val; };
struct MNode_0066BB50 { int color; MNode_0066BB50* parent; MNode_0066BB50* left; MNode_0066BB50* right; KV_0066BB50 v; };
__forceinline MNode_0066BB50* Inc(MNode_0066BB50* n)
{
  if (n->right != 0) {
    n = n->right;
    while (n->left != 0) n = n->left;
  } else {
    MNode_0066BB50* y = n->parent;
    while (n == y->right) { n = y; y = y->parent; }
    if (n->right != y) n = y;
  }
  return n;
}
struct CurveView_0066BB50 {
  V16 V16 V1 V1 virtual IWinX_0066BB50* Find(unsigned id);
  char _p4[0xd4];
  IProp_0066BB50 md8;
  char _pdc[0x20];
  int mfc;
  char _p100[4];
  MNode_0066BB50* m104;
  void updateCurveDisplay();
};
#pragma code_seg(".text$0066BB50")
void CurveView_0066BB50::updateCurveDisplay()
{
  IWinX_0066BB50* w = Find(0x26c10a3a);
  if (w) {
    RZStr_0066BB50 s;
    s.Init();
    Variant_0066BB50 v;
    v.Ctor();
    md8.Get(&v);
    FUN_00674140_0066BB50(mfc, &v, &s);
    IText_0066BB50* t;
    w->QI(0x212cdc1f, &t);
    t->SetText(&s);
    t->Release();
    v.Dtor();
    s.Dtor();
  }
  IWinX_0066BB50* w2 = Find(0x26c10a3d);
  if (w2) {
    IGraph_0066BB50* g;
    w2->QI(0x12cf2351, &g);
    g->Clear();
    g->A(1);
    g->B(0);
    MNode_0066BB50* prev = m104->left;
    MNode_0066BB50* it = prev;
    for (int i = 0; i <= 0xff; ++i) {
      float val;
      const KV_0066BB50* p = &prev->v;
      if (it->v.key == i) {
        prev = it;
        it = Inc(it);
        val = p->val;
      } else {
        val = (it->v.val - p->val) * (i - p->key) / (it->v.key - p->key) + p->val;
      }
      g->Add(val, 0, -1);
    }
    g->Done(0);
    g->Release();
  }
}
#pragma code_seg()



// submitted: wave18-a; model claude-opus-5-5
