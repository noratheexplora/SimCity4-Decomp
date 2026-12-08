//@@block 00482DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
extern int g_vt80810;
void* Alloc(unsigned n);    // 90cf54
void Free(void* p);         // 90cf63
struct S {
  void* vt; char* b; char* e; char* cap; int x;
  __forceinline void Init() {
    b = 0; e = 0; cap = 0;
    char* p = (char*)Alloc(8);
    b = p; e = p; cap = p + 8;
    *p = 0;
    vt = &g_vt80810;
    x = 0;
  }
  __forceinline void Done() {
    vt = &g_vt80810;
    if (b) Free(b);
  }
};
void Sprintf(S* s, const char* f, ...);
unsigned* HasVal(unsigned* b, unsigned* e, unsigned* v, char* d);
char* Mov(void* d, const void* s, unsigned n);
unsigned HexA(const char* s);
struct Key { unsigned a, b, c; int _pad_prm[3]; };
struct VecU {
  unsigned* b; unsigned* e; unsigned* cap;
  void Ins(unsigned* pos, unsigned* v, char* d, int a, int n); int _pad_prm[1]; };
struct Lv {
  V1 virtual void Release();
  V4 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V4 V4 V1 V1 virtual void Setup(int a, int b, int c);  // pad below
};
struct LV2 {
  V16 V16 V4 V4 V1 V1 V1 V1 virtual void Sel(int c, int r, int on);
  V1 V1 virtual void Refresh();
  V4 V4 V4 V4 V16 V4 V1 V1 V1 virtual void GetSel(void* buf, int* n);
};
struct LV3 {
  V64 V16 V16 V4 V4 V4 virtual void GetText(int c, unsigned r, S* s);
  virtual void SetText(int c, int r, const char* p, int n, int a, int b);
  V16 V4 V4 V1 V1 V1 V1 virtual void Sort(int a, int b, int c, int d);
};
struct LV4 { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 V4 V1 V1 virtual void Setup(int a, int b, int c); };
struct LV5 {
  V16 V16 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual void GetSel(void* buf, int* n);
  V1 V1 V1 virtual void Sel(int c, int r, unsigned char on);
};
struct Mgr {
  V16 V4 V4 virtual void Flora(VecU* v);
  V1 virtual void Fam(VecU* v);
};
struct WinS {
  V1 V1 virtual void Release();
  V1 V1 virtual void Hide();
  V16 V16 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual bool Find(unsigned a, unsigned b, void** o);
  V64 V16 V16 V4 V4 V4 V1 V1 V1 V1 V1 virtual void SetTarget(void* p);
  virtual void ClrTarget(void* p);
};
struct Dlg { V16 V4 V4 V1 V1 virtual void Add(WinS* w, int a); V1 V1 V1 virtual void Del(WinS* w); };
struct Dlg2 { V16 V4 V1 V1 virtual void Del(WinS* w); V4 V1 V1 V1 V1 virtual void Add(WinS* w, int a); };
struct Eng {
  V16 V16 V4 V1 V1 V1 virtual void Hook(void* p);
  V1 V1 V1 virtual unsigned Run(WinS* w);
};
extern unsigned g_b43dc8;
extern Dlg2* g_b43ce0;
extern Mgr* g_b43d80;
WinS* CreateWin(Key* k, unsigned a, unsigned b);
struct Row { unsigned a, b; };
struct Ed {
  void* vt; Eng* m4;
  char Name(unsigned id, S* s);
  char DoSel(VecU* out, VecU* sel);
};
#define L1(x) ((LV4*)(x))
#define L3(x) ((LV3*)(x))
#define L5(x) ((LV5*)(x))
#pragma code_seg(".text$00482DC0")
char Ed::DoSel(VecU* out, VecU* sel)
{
    Row rows[0x20];
    VecU v;
    S s2;
    Key k;
    Mgr* mgr;
    void* lv;
    unsigned i, id, t;
    int n;
    char result = 0;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0x89404462;
    Key k_s1;
    WinS* win = CreateWin(&k_s1, g_b43dc8, 0x89264bfa);
    if (win)
    {
        S s1;
        if (win->Find(0x69433083, 0xdaa6b9be, &lv))
        {
            int row = 0;
            L1(lv)->Setup(2, 0x20, 0);
            L3(lv)->Sort(0, 0, 1, 0);
            Mgr* c_16 = *(Mgr* volatile*)&g_b43d80;
            mgr = c_16;
            v.b = 0;
            v.e = 0;
            if (v.b != v.e)
            {
                for (i = 0; i < (unsigned)(v.e - v.b); i++)
                {
                    id = v.b[i];
                    s1.Init();
                    s2.Init();
                    Name(id, &s2);
                    Sprintf(&s1, "0x%08x", id);
                    L3(lv)->SetText(0, row, s1.b, s1.e - s1.b, 1, 0);
                    L3(lv)->SetText(1, row, s2.b, s2.e - s2.b, 1, 0);
                    if (sel)
                    {
                        t = id;
                        unsigned* e = sel->e;
                        unsigned* a_18 = sel->b;
                        if (HasVal(a_18, e, &t, &result) != e)
                        {
                            L5(lv)->Sel(0, row, 1);
                        }
                    }
                    s1.Done();
                    row++;
                    s2.Done();
                }
            }
            v.cap = 0;
            VecU* a_64 = &v;
            mgr->Flora(a_64);
            unsigned* c_25 = *(unsigned* volatile*)&v;
            mgr->Fam(&v);
            L3(lv)->Sort(0, 0, 1, 0);
            win->SetTarget(this ? (char*)this + 0x128 : 0);
            if (v.b != v.e)
            {
                for (i = 0; i < (unsigned)(v.e - v.b); i++)
                {
                    t = v.b[i];
                    s1.Init();
                    char* p = (char*)Alloc(8);
                    char* e2 = Mov(p, "<Flora>", 7) + 7;
                    Sprintf(&s1, "0x%08x", t);
                    *e2 = 0;
                    L3(lv)->SetText(0, row, s1.b, s1.e - s1.b, 1, 0);
                    L3(lv)->SetText(1, row, p, e2 - p, 1, 0);
                    if (sel)
                    {
                        id = t;
                        unsigned* e = sel->e;
                        char* a_159 = &result;
                        if (HasVal(sel->b, e, &id, a_159) != e)
                        {
                            L5(lv)->Sel(0, row, 1);
                        }
                    }
                    row++;
                    if (p)
                    {
                        Free(p);
                    }
                    S c_43 = s1;
                    s1.Done();
                }
            }
            WinS* c_71 = win;
            g_b43ce0->Add(c_71, 1);
            int r = m4->Run(win);
            g_b43ce0->Del(win);
            m4->Hook(this);
            win->ClrTarget((char*)this + 0x128);
            if (r == 0x42b7c356)
            {
                n = 0x20;
                result = 1;
                L5(lv)->GetSel(rows, &n);
                for (int j = 0; j < n; j++)
                {
                    s1.Done();
                    s1.Init();
                    L3(lv)->GetText(0, rows[j].a, &s1);
                    t = HexA(s1.b);
                    if (t)
                    {
                        unsigned* pos = out->e;
                        if (pos != out->cap)
                        {
                            if (pos)
                            {
                                *pos = t;
                            }
                            out->e++;
                        }
                        else
                        {
                            out->Ins(pos, &t, &result, 1, 1);
                        }
                    }
                }
            }
            L1(lv)->Release();
            if (v.b)
            {
                Free(v.b);
            }
        }
        win->Hide();
        win->Release();
    }
    return result;
}
#pragma code_seg()
