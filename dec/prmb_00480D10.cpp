#define G494S(n) virtual void s##n();
#define G494S10(a) G494S(a##0) G494S(a##1) G494S(a##2) G494S(a##3) G494S(a##4) G494S(a##5) G494S(a##6) G494S(a##7) G494S(a##8) G494S(a##9)
typedef unsigned char G494u8;
typedef unsigned int G494u32;
extern const char G494_vt_a80810[];
extern const char G494_fmt_a8281c[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G494Win {
  G494S(00) G494S(01)
  virtual void Release();                  // +08
  G494S(03) G494S(04)
  virtual void F14();                      // +14
  virtual void F18(int, int);              // +18
  G494S(07)
  virtual int Get20();                     // +20
  virtual void Set24(int);                 // +24
  G494S(10) G494S(11) G494S(12) G494S(13) G494S(14) G494S(15) G494S(16) G494S(17) G494S(18) G494S(19)
  G494S10(2)
  virtual void F78(int, unsigned __int64 v);         // +78
  G494S(31) G494S(32) G494S(33) G494S(34) G494S(35)
  virtual bool GetChild(G494u32, G494u32, void *); // +90
  G494S(37) G494S(38) G494S(39) G494S(40)
  virtual void GetSel(void *, int *);      // +A4
  G494S(42) G494S(43)
  virtual void SetCheck(int, int, int);    // +B0
  G494S(45)
  virtual void FB8();                      // +B8
  G494S(47) G494S(48) G494S(49)
  G494S10(5) G494S10(6) G494S10(7) G494S10(8) G494S10(9) G494S10(a)
  G494S(b0) G494S(b1)
  virtual void SetCell(int, int, char *, int, int, int); // +1C0
};
struct G494Btn {
  G494S(00) G494S(01)
  virtual void Release();
  G494S(03) G494S(04) G494S(05) G494S(06) G494S(07) G494S(08)
  virtual void Set24(bool);
  virtual bool Get28();
};
struct G494BitRef {
  G494u32 *p; G494u32 mask;
  operator bool() const { return (*p & mask) != 0; }
};
struct G494BitIter { G494u32 *p; int off; };
struct G494BitVec {
  G494BitIter begin; G494BitIter end; G494u32 *cap;
  G494BitRef At(char i);
};
struct G494Data {
  G494S(00) G494S(01) G494S(02) G494S(03) G494S(04) G494S(05) G494S(06) G494S(07)
  virtual float F20();
  virtual float F24();
  virtual float F28();
  virtual G494u8 F2C();
  G494S(12) G494S(13)
  virtual int F38();
  char pad04[0x30];
  float f30, f34, f38;
  G494u8 b3c;
  char pad3d[7];
  G494BitVec bits44, bits58, bits6c;
  char pad80[0xa];
  G494u8 f8e;
};
struct G494Mgr {
  G494S(00) G494S(01) G494S(02) G494S(03) G494S(04) G494S(05)
  virtual void F18(G494Win *);
  G494S(07) G494S(08) G494S(09)
  virtual void F28(G494Win *, int);
};
struct G494Host {
  G494S(00) G494S(01) G494S(02) G494S(03) G494S(04) G494S(05) G494S(06) G494S(07) G494S(08) G494S(09)
  G494S10(1) G494S10(2)
  G494S(30) G494S(31) G494S(32) G494S(33) G494S(34) G494S(35) G494S(36)
  virtual void F94(void *);
  G494S(38) G494S(39) G494S(40)
  virtual int FA4(G494Win *);
};
struct G494SS {
  char *b; char *e; char *c;
  void Assign(char *, char *, G494u8 *);
};
struct G494A {
  const void *vp; G494SS s; int x;
  G494A() {
    s.b = 0; s.e = 0; s.c = 0;
    char *p = (char *)operator new(8);
    s.b = p; s.e = p; s.c = p + 8;
    *p = 0;
    vp = G494_vt_a80810; x = 0;
  }
  ~G494A() {
    char *p = s.b;
    vp = G494_vt_a80810;
    if (p != 0) operator delete(p);
  } int _pad_prm[2]; };
struct G494B {
  const void *vp; G494SS s; W_prmw<int> x;
  G494B() {
    char *p = (char *)operator new(8);
    s.b = p; s.e = p; s.c = p + 8;
    *p = 0;
    vp = G494_vt_a80810; x = 0;
  }
  ~G494B() { if (s.b != 0) operator delete(s.b); } int _pad_prm[8]; };
struct G494T {
  int pad; char *b; char *e; char *c;
  G494T(const char *);
};
extern "C" void G494_Format(G494A *, const char *, int);
extern "C" G494Win *G494_Load(void *key, void *g, G494u32 id);
extern "C" void G494_Fill(G494BitIter, G494BitIter, G494u8 *);
extern void *G494_g_b43dc8;
extern G494Mgr *G494_g_b43ce0;
struct G494Pair { W_prmw<int> a; int b; };
struct G494Dlg {
  void *vp; G494Host *host; char pad8[0x124]; G494u8 b12c; char pad12d[0x63]; G494Data *data;
  void Apply();
  bool Run();
};
inline const G494u8 &G494Max(const G494u8 &a, const G494u8 &b) { return a < b ? b : a; }
#define G494_ROW(LB, BITS, N, TXT) { \
    extern const char TXT[]; \
    G494_Format(&a, G494_fmt_a8281c, (N) + 1); \
    { G494T t(TXT); char *tb = t.b; b.s.Assign(tb, t.e, &tag); if (tb != 0) operator delete(tb); } \
    LB->SetCell(0, (N), a.s.b, a.s.e - a.s.b, 1, 0); \
    LB->SetCell(1, (N), b.s.b, b.s.e - b.s.b, 1, 0); \
    if (data->BITS.At((N) + 1)) LB->SetCheck(0, (N), 1); \
  }
#define G494_BITLOOP(BITS) \
    tag = 0; \
    G494_Fill(data->BITS.begin, data->BITS.end, &tag); \
    for (i = 0; i < n; i++) { \
      G494BitVec &v = data->BITS; \
      int idx = buf[i].b + 1 + v.begin.off; \
      G494u32 *w = v.begin.p + idx / 32; \
      int r = idx % 32; \
      if (r < 0) { r += 32; w--; } \
      *w |= 1 << r; \
    }
template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00480D10")
bool G494Dlg::Run()
{
    unsigned result = false;
    G494u32 key[3];
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = 0xe9263d4d;
    G494Win *win = G494_Load(key, G494_g_b43dc8, 0xe9264b49);
    if (win != 0)
    {
        G494Win *p7c, *p78, *p70, *p74, *p6c, *p14, *p44, *p18;
        p74 = 0;
        p70 = 0;
        p78 = 0;
        p44 = 0;
        p7c = 0;
        p14 = 0;
        p18 = 0;
        p6c = 0;
        G494Btn *btns[4];
        btns[0] = 0;
        btns[1] = 0;
        btns[2] = 0;
        btns[3] = 0;
        G494u8 tag;
        {
            int i;
            int n;
            if (win->GetChild(0x294053db, 0x8810, &p7c))
            {
                p7c->Set24(data->F38());
            }
            if (win->GetChild(0x294053da, 0x612ce0c3, &p78))
            {
                p78->Set24((int)data->F28());
                p78->F18(0x4000, 0);
            }
            if (win->GetChild(0xe9b98665, 0x612ce0c3, &p70))
            {
                p70->Set24((int)data->F20());
                p70->F18(0x4000, 0);
            }
            if (win->GetChild(0xe9b98666, 0x612ce0c3, &p74))
            {
                p74->Set24((int)data->F24());
                p74->F18(0x4000, 0);
            }
            if (win->GetChild(0xc9b981c9, 0x612ce0c3, &p6c))
            {
                p6c->Set24(data->F2C());
                p6c->F18(0x4000, 0);
            }
            if (win->GetChild(0x49405340, 0xdaa6b9be, &p14))
            {
                G494A a;
                G494B b;
                p14->F78(2, 0x20);
                p14->FB8();
                G494_ROW(p14, bits44, 0, G494_s_a8dfe4)
    G494_ROW(p14, bits44, 1, G494_s_a8dfc8)
    G494_ROW(p14, bits44, 2, G494_s_a8dfac)
    G494_ROW(p14, bits44, 3, G494_s_a8df94)
    G494_ROW(p14, bits44, 4, G494_s_a8df78)
    G494_ROW(p14, bits44, 5, G494_s_a8df60)
    G494_ROW(p14, bits44, 6, G494_s_a8df4c)
    G494_ROW(p14, bits44, 7, G494_s_a8df38)
    G494_ROW(p14, bits44, 8, G494_s_a8df24)
    G494_ROW(p14, bits44, 9, G494_s_a8df18)
    G494_ROW(p14, bits44, 10, G494_s_a8df10)
    G494_ROW(p14, bits44, 11, G494_s_a8df08)
    G494_ROW(p14, bits44, 12, G494_s_a8defc)
    G494_ROW(p14, bits44, 13, G494_s_a8def0)
    G494_ROW(p14, bits44, 14, G494_s_a8dedc)
            }
            if (win->GetChild(0x49405342, 0xdaa6b9be, &p44))
            {
                G494A a;
                G494B b;
                p44->FB8();
                G494_ROW(p44, bits58, 0, G494_s_a8ded0)
    G494_ROW(p44, bits58, 1, G494_s_a8dec0)
    G494_ROW(p44, bits58, 2, G494_s_a8deb4)
            p44->F78(2, 0x20);
            }
            if (win->GetChild(0x49405343, 0xdaa6b9be, &p18))
            {
                G494A a;
                p18->F78(2, 0x20);
                G494B b;
                G494_ROW(p18, bits6c, 0, G494_s_a8dea8)
    G494_ROW(p18, bits6c, 1, G494_s_a8de9c)
    G494_ROW(p18, bits6c, 2, G494_s_a8de94)
    G494_ROW(p18, bits6c, 3, G494_s_a8de8c)
    G494_ROW(p18, bits6c, 4, G494_s_a8de80)
    G494_ROW(p18, bits6c, 5, G494_s_a8de74)
    G494_ROW(p18, bits6c, 6, G494_s_a8de64)
    G494_ROW(p18, bits6c, 7, G494_s_a8de58)
                p18->FB8();
            }
            for (i = 0; i < 4; i++)
            {
                if (win->GetChild(0xca4a929a + i, 0x8810, &btns[i]))
                {
                    btns[i]->Set24((data->f8e & (1 << i)) != 0);
                }
            }
            G494Mgr * c_43 = G494_g_b43ce0;
            c_43->F28(win, 1);
            {
                G494Pair buf[0x20];
                c_43->F18(win);
                host->F94(this);
                G494Win * c_38 = win;
                if (0x42b7c356 == (host->FA4(c_38)))
                {
                    result = true;
                    p14->GetSel(buf, &n);
                    n = 0x20;
                    G494_BITLOOP(bits44)
      n = 0x20;
                    p44->GetSel(buf, &n);
                    G494_BITLOOP(bits58)
      n = 0x20;
                    int n_s1;
                    p18->GetSel(buf, &n_s1);
                    G494_BITLOOP(bits6c)
      if (p78 != 0) data->f38 = (float)p78->Get20();
                    if (p70 != 0)
                    {
                        *W_addr(data->f30) = (float)p70->Get20();
                    }
                    if (p6c != 0)
                    {
                        data->b3c = (G494u8)p6c->Get20();
                        G494u8 *pm = &data->b3c;
                        tag = 1;
                        G494u8 c_21 = tag;
                        *pm = G494Max(c_21, *pm);
                    }
                    if (p74 != 0)
                    {
                        data->f34 = (float)p74->Get20();
                    }
                    data->f8e = 0;
                    for (i = 0; i < 4; i++)
                    {
                        if (btns[i] != 0 && btns[i]->Get28())
                        {
                            data->f8e |= (G494u8)(1 << i);
                        }
                    }
                    b12c = 1;
                    Apply();
                }
            }
        }
        if (p7c)
        {
            p7c->Release();
            p7c = 0;
        }
        Rel_prm(p78);
        Rel_prm(p70);
        if (p74 != 0)
        {
            Rel_prm(p74);
        }
        if (p6c != 0)
        {
            Rel_prm(p6c);
        }
        if (p14 != 0)
        {
            p14->Release();
            p14 = 0;
        }
        if (p44 != 0)
        {
            Rel_prm(p44);
        }
        if (p18 != 0)
        {
            p18->Release();
            p18 = 0;
        }
        win->F14();
        win->Release();
    }
    return result;
}
#pragma code_seg()
