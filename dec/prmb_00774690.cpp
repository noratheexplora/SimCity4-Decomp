// frm1 NM 00774690: frame before/after/orig 0x48/0x44/0x44; diff 25 -> 17; rules junk_all+arr-4_buf
//@@block 00774690
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
struct SC4Str;
struct SC4Win {
  V1
  virtual void AddRef();
  virtual void Release();
  V16 V16
  virtual SC4Win* GetChild(unsigned int id);
  V16 V16
  virtual void SetVis(int a, int b);
  V4 V1
  virtual void SetCaption(SC4Str* s);
};
struct SC4Root { V4 V4 V1 V1 V1 virtual SC4Win* GetWin(); };
struct SC4Svc { V1 V1 V1 virtual SC4Root* GetRoot(); };
struct SC4StrImpl {
  char* begin;
  char* end;
  char* cap;
  void Init(const char* b, const char* e, const char* a);
};
struct SC4Str {
  void* vptr;
  SC4StrImpl s;
  int extra;
};
extern char SC4StrVt[];
void SC4Itoa(unsigned int v, char* buf, int radix);
void* SC4New(unsigned int n);
void SC4Xlen(const char* s);
char* SC4Move(char* d, const char* s, unsigned int n);
void SC4Del(void* p);
extern const char SC4BasicString[];
struct cSC4PickSimWinProc {
  void* pad0[4];
  SC4Svc* m10;
  char pad14[0x40 - 0x14];
  unsigned int m40;
  unsigned int m44;
  unsigned int m48;
  void SetScrollButtons();
};
#define SC4ASSIGN(q) { SC4Win* n_ = (q); if (n_ != p) { SC4Win* o_ = p; if (n_) n_->AddRef(); p = n_; if (o_) o_->Release(); } }
#define SC4STEP(id, a) SC4ASSIGN(root->GetChild(id)); p->SetVis(1, a);
#pragma code_seg(".text$00774690")
void cSC4PickSimWinProc::SetScrollButtons()
{
    SC4Win* root = m10->GetRoot()->GetWin();
    SC4Win* p = 0;
    SC4Win* n0 = root->GetChild(0x12345100);
    if (n0)
    {
        n0->AddRef();
        p = n0;
    }
    p->SetVis(1, 0);
    SC4Win* c_3 = root;
    SC4STEP(0x12345101, 0)
  SC4STEP(0x12345102, 0)
  SC4STEP(0x12345103, 0)
  SC4STEP(0x12345104, 0)
  SC4STEP(0x12345105, 0)
  SC4STEP(0x12345000, 1)
  SC4STEP(0x12345001, 1)
  SC4STEP(0x12345002, 1)
  SC4STEP(0x12345003, 1)
  SC4STEP(0x12345004, 1)
  SC4STEP(0x12345005, 1)
  for (unsigned int i = 0; i < 6; i++) {
    unsigned int id = i + 0x12345000;
    SC4ASSIGN(c_3->GetChild(id));
    if (p) {
      char buf[4];
      SC4Itoa(m44 + i + 1, buf, 10);
      SC4Str s;
      s.s.begin = 0;
      s.s.end = 0;
      s.s.cap = 0;
      const char* e = buf + strlen(buf);
      unsigned int len = e - buf;
      unsigned int cnt = len + 1;
      char* d;
      if (cnt <= 0xffffffffu && cnt > 0) {
        d = (char*)SC4New(cnt);
        s.s.begin = d;
        s.s.end = d;
        s.s.cap = d + cnt;
      } else {
        SC4Xlen(SC4BasicString);
        d = s.s.begin;
      }
      if (e != buf) {
        d = SC4Move(d, buf, len) + len;
      }
      s.s.end = d;
      *d = 0;
      s.vptr = SC4StrVt;
      s.extra = 0;
      p->SetCaption(&s);
      char* b = s.s.begin;
      s.vptr = SC4StrVt;
      if (b) SC4Del(b);
    }
    if (m48 == m44 + i) {
      unsigned int id1 = i + 0x12345100;
      SC4ASSIGN(c_3->GetChild(id1));
      p->SetVis(1, 1);
      SC4ASSIGN(c_3->GetChild(id));
      p->SetVis(1, 0);
      SC4ASSIGN(c_3->GetChild(id1));
      if (p) {
        char buf2[4];
        char al;
        SC4Itoa(m44 + i + 1, buf2, 10);
        SC4Str s2;
        s2.s.begin = 0;
        s2.s.end = 0;
        s2.s.cap = 0;
        s2.s.Init(buf2, buf2 + strlen(buf2), &al);
        s2.vptr = SC4StrVt;
        s2.extra = 0;
        p->SetCaption(&s2);
        char* b2 = s2.s.begin;
        s2.vptr = SC4StrVt;
        if (b2) SC4Del(b2);
      }
    }
  }
  if (m44) {
    SC4ASSIGN(c_3->GetChild(0x2a243dfa));
    p->SetVis(1, 1);
  } else {
    SC4ASSIGN(c_3->GetChild(0x2a243dfa));
    p->SetVis(1, 0);
  }
  if ((m44 + 5) * 0x15 < m40) {
    SC4ASSIGN(c_3->GetChild(0xca243e04));
    p->SetVis(1, 1);
  } else {
    SC4ASSIGN(c_3->GetChild(0xca243e04));
    p->SetVis(1, 0);
  }
  if (m40 <= 0x69) {
    SC4STEP(0x12345005, 0)
    SC4STEP(0x12345105, 0)
  }
  if (m40 <= 0x54) {
    SC4STEP(0x12345004, 0)
    SC4STEP(0x12345104, 0)
  }
  if (m40 <= 0x3f) {
    SC4STEP(0x12345003, 0)
    SC4STEP(0x12345103, 0)
  }
  if (m40 <= 0x2a) {
    SC4STEP(0x12345002, 0)
    SC4STEP(0x12345102, 0)
  }
  if (m40 <= 0x15) {
    SC4STEP(0x12345001, 0)
    SC4STEP(0x12345101, 0)
  }
  p->Release();
}
#pragma code_seg()
