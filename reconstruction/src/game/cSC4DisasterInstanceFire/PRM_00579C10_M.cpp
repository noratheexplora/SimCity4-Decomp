//@@block 00579C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" void* FUN_009eeb70(void* d, const void* s, unsigned n);
struct TT579 {};
struct Vec579 {
  int* b; int* e; int* cap;
  int FUN_0051ca60(int* pos, const int* x, const TT579* t, int n, int atend);
  static __forceinline int* copy(int* first, int* last, int* out) {
    if (first == last) return out;
    unsigned n = (char*)last - (char*)first;
    return (int*)((char*)FUN_009eeb70(out, first, n) + n);
  }
  __forceinline void clear() {
    int* l = e;
    e = copy(l, e, b);
  }
  __forceinline void push_back(const int& x) {
    TT579 t;
    if (e != cap) {
      if (e) *e = x;
      e++;
    } else {
      FUN_0051ca60(e, &x, &t, 1, 1);
    }
  }
};
struct Ex579 { V1 V1 virtual void Release(); V4 virtual void* Props(); };
struct Key579 { unsigned t, g, i; };
struct Rm579 {
  V1
  virtual void AddRef();
  virtual void Release();
  virtual char Find(Key579* k, unsigned iid, Ex579** out, int a, int b);
};
struct Curve579 { int a[4]; char FUN_005f4700(Key579* k, unsigned id); };
extern "C" Rm579* DAT_00b43ca8;
extern "C" char FUN_005ff510(void* p, unsigned id, void* out);
extern "C" char FUN_005fd4f0(void* p, unsigned id, void* out);
extern "C" char FUN_005fd3c0(void* p, unsigned id, void* out);
struct Fire579 {
  char p0[0x58];
  Vec579 m58, m64, m70;
  int m7c;
  int m80;
  Curve579 m84, m94, ma4, mb4;
  char mc4;
  void FUN_00579c10();
};
#pragma code_seg(".text$00579C10")
void Fire579::FUN_00579c10()
{
    m80 = 1000;
    Rm579* rm = DAT_00b43ca8;
    if (rm)
    {
        rm->AddRef();
    }
    Key579 k;
    Ex579* ex;
    k.t = 0x6534284a;
    k.g = 0x29b6c670;
    k.i = 0xc9b6b73d;
    if (rm->Find(&k, 0xa52160f5, &ex, 0, 0))
    {
        void* props = ex->Props();
        FUN_005ff510(props, 0xa9b6ecd4, &m64);
        FUN_005ff510(props, 0xa9b6ecd3, &m58);
        FUN_005ff510(props, 0xa9b6ecd5, &m70);
        FUN_005fd4f0(props, 0xa9b6ecd6, &m7c);
        FUN_005fd3c0(props, 0xca821b8c, &mc4);
        m84.FUN_005f4700(&k, 0xa9b6ecd7);
        m94.FUN_005f4700(&k, 0xa9b6ecd8);
        ma4.FUN_005f4700(&k, 0xa9b6ecd9);
        mb4.FUN_005f4700(&k, 0xa9b6ecda);
        ex->Release();
    }
    else
    {
        m64.clear();
        m64.push_back(10);
        m64.push_back(10);
        m64.push_back(10);
        m64.push_back(10);
        m64.push_back(10);
        m58.clear();
        m58.push_back(10);
        m58.push_back(10);
        m58.push_back(10);
        m58.push_back(10);
        m58.push_back(10);
        m70.clear();
        m70.push_back(0);
        m70.push_back(3);
        m70.push_back(5);
        m70.push_back(7);
        m70.push_back(9);
        m7c = 0;
        mc4 = 4;
    }
    Vec579* v = &m58;
    unsigned sum = v->b[0];
    int* c_77 = v->b;
    c_77[0] = sum;
    sum += v->b[1];
    v->b[1] = sum;
    sum += v->b[2];
    v->b[2] = sum;
    sum += v->b[3];
    v->b[3] = sum;
    v->b[4] += sum;
    rm->Release();
}
#pragma code_seg()
