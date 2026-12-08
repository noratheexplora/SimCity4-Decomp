// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4ViewInputControlZone_00a92c94_VT {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyUp(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004DB240
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void *, const void *, unsigned);
struct Inner { char *b, *e, *c; void assign(char *, char *, char *); int _pad_prm[1]; };
struct RStr { void **vt; Inner in; long f;  };
struct SLStr : RStr { void Ctor(unsigned, unsigned, int); char *CStr();  };
extern void *vt_a80810[];
extern void *vt_a86364[];
extern int tbl_a92b80[];
extern int tbl_a92c00[];
extern "C" void *FUN_0090cf54(unsigned);
extern "C" unsigned FUN_0090cf63(void *);
extern "C" void FUN_0090f574(RStr *, const char *, ...);
extern "C" void FUN_005e5620(void *);
struct Map {
  void **vt; unsigned w; unsigned h; int x; unsigned **rows;
  void Ctor(int, int, char *);
};
struct Cell {
  int x0, y0, x1, y1;
  Map m;
  __forceinline bool Contains(int x, int y) {
    unsigned dx = x - x0, dy = y - y0;
    if (dx < m.w && dy < m.h)
      return (m.rows[dx][dy >> 5] & (1 << (dy & 31))) != 0;
    return false;
  }
};
struct Coord { int x, y; };
struct Occ { V4 V4 V1 V4 V1 virtual void Fx(); };
struct Sub { V1 V1 V1 virtual struct Sub2 *F0c(); };
struct Sub2 { V16 V1 virtual void F44(int, int); };
struct Ent {
  V16 V16 V16 V4 V4 V4 V4 V4 V4 V4 V1 V1 /* placeholder base, not used */
};
struct Ent2 {
  V16 V16 V4 V4 V4 V1 V1
  virtual int Fb8(int);  /*46*/
  V1
  virtual Sub *Fc0();    /*48*/
};
struct TNode { int c; TNode *parent; TNode *left; TNode *right; Ent2 *val; };
struct A30 {
  V4 V4 V1 V1
  virtual char F2c(Cell *, int, int, int, int, int, int, int *, int *, TNode **); /*11*/
  V1 V1 V1
  virtual void F38(int, void *);  /*14*/
  virtual char F3c(int);          /*15*/
};
struct A38 { V4 V4 V1 V1 V1 virtual void F2c(int, int, int, int, int); };
struct A2C {
  V4 V1
  virtual void F14(Coord *, void *, int, int, int, int, int); /*5*/
  V1
  virtual void F1c(int *, int, int); /*7*/
  V1
  virtual void F24(); /*9*/
};
struct G43 { V4 V1 virtual void F14(Cell *, int, int, int); };
extern G43 *g_b43db0;
struct A1C {
  V16 V16 V4 V4
  virtual void Fa0(unsigned, int, int, void *, int); /*40*/
  virtual void Fa4(unsigned); /*41*/
  virtual void Fa8(int, int); /*42*/
  virtual void Fac(int);      /*43*/
  virtual void Fb0(int);      /*44*/
};
struct TS_004DB240 {
  char p0[0x1e];
  A1C *a1c;
  char p1[0xc];
  A2C *a2c;
  A30 *a30;
  char p2[4];
  A38 *a38;
  unsigned a3c;
  char p3[4];
  int a44, a48, a4c, a50;
  char p4[4];
  Cell *a58;
  int a5c, a60, a64, a68;
  char p5[8];
  void *base70;      /* 70: base subobject, string body follows */
  Inner str;         /* 74 */
  int pad80;
  TNode *a84;
  void ClearHighlights();
  void GetFailureReasonString(int, RStr *);
  unsigned char FUN_004db240();
};
#pragma code_seg(".text$004DB240")
unsigned char TS_004DB240::FUN_004db240()
{
    Ent2 *e;
    Sub *l;
    char b10_s1;
    __declspec(align(8)) Cell cm;
    bool b10;
    char result;
    bool b24;
    int cnt = 0;
    int vec[3];
    int c3c, c40, c44;
    {
        RStr s;
        Cell *sel;
        if (this->a44 < this->a4c)
        {
            this->a5c = this->a44;
            this->a64 = this->a4c;
        }
        else
        {
            this->a64 = this->a44;
            this->a5c = this->a4c;
        }
        if (this->a48 < this->a50)
        {
            this->a60 = this->a48;
            this->a68 = this->a50;
            this->ClearHighlights();
            cm.x1 = this->a64;
            c40 = 0;
            c44 = 0;
        }
        else
        {
            this->a60 = this->a50;
            this->ClearHighlights();
            cm.x1 = this->a64;
            this->a68 = this->a48;
            c40 = 0;
            c44 = 0;
        }
        cm.y1 = this->a68;
        c3c = 0;
        b10 = 1;
        sel = this->a58;
        cm.x0 = this->a5c;
        cm.y0 = this->a60;
        {
            cm.m.Ctor(cm.x1 - cm.x0 + 1, cm.y1 - cm.y0 + 1, &b10_s1);
            if (!sel)
            {
                sel = &cm;
            }
            result = this->a30->F2c(sel, this->a3c, 0, 0, 1, b24, this->a3c != 0, &c40, &c3c, &this->a84);
            b10_s1 = 0;
            b24 = this->a58 != 0;
            {
                TNode *it = this->a84->left;
                TNode * c_429 = this->a84;
                if (it != c_429)
                {
                    do
                    {
                        e = it->val;
                        l = e->Fc0();
                        if (l)
                        {
                            l->F0c()->F44(5, 0);
                            cnt++;
                        }
                        else
                        {
                            if (e->Fb8(0))
                            {
                                b10_s1 = 1;
                            }
                        }
                        {
                            TNode *x = it;
                            TNode *r = it->right;
                            if (r)
                            {
                                x = r;
                                r = x->left;
                                if (r)
                                {
                                    do
                                    {
                                        x = r;
                                        r = x->left;
                                    }
                                    while (r);
                                }
                            }
                            else
                            {
                                TNode *y = it->parent;
                                while (it == y->right)
                                {
                                    x = y;
                                    y = y->parent;
                                    if (y->right != x)
                                    {
                                        break;
                                    }
                                }
                                if (x->right != y)
                                {
                                    x = y;
                                }
                            }
                            it = x;
                        }
                    }
                    while (it != c_429);
                    if (b10_s1 && !cnt)
                    {
                        cnt = 1;
                    }
                }
            }
        }
        if (result)
        {
            char b10_s1_s1;
            char b24_s1;
            vec[0] = 0;
            vec[1] = 0;
            vec[2] = 0;
            b24_s1 = this->a30->F3c(0);
            A38 *& pm_a38 = a38;
            if (pm_a38)
            {
                {
                    int t = tbl_a92b80[this->a3c];
                    if (t)
                    {
                        pm_a38->F2c(1, t, 0, 0, 0);
                    }
                }
            }
            this->a30->F38(this->a3c, vec);
            this->a2c->F24();
            this->a1c->Fac(c40);
            s.in.b = 0;
            s.in.e = 0;
            s.in.c = 0;
            s.in.b = (char *)FUN_0090cf54(8);
            s.in.e = s.in.b;
            s.in.c = s.in.b + 8;
            *s.in.b = 0;
            s.vt = vt_a80810;
            if (cnt)
            {
                SLStr t;
                Inner *p;
                t.Ctor(0xa419226, 0xca711a5e, 1);
                FUN_0090f574(&s, t.CStr(), cnt);
                p = (char *)this + 0x70 ? &this->str : 0;
                if (p->e - p->b != s.in.e - s.in.b || memcmp(p->b, s.in.b, p->e - p->b) != 0)
                {
                    this->a1c->Fa0(0xa9c87cf4, 0, 0, &s, 1);
                    if (&this->str != &s.in)
                    {
                        this->str.assign(s.in.b, s.in.e, &b10_s1_s1);
                    }
                }
                t.vt = vt_a80810;
                if (t.in.b)
                {
                    FUN_0090cf63(t.in.b);
                }
            }
            else
            {
                if (this->str.b != this->str.e)
                {
                    this->str.e = this->str.b;
                    *this->str.b = 0;
                }
                this->a1c->Fa4(0xa9c87cf4);
            }
            {
                Coord c;
                if (this->a3c == 0)
                {
                    if (this->a58)
                    {
                        if (c.y > this->a58->y1)
                        {
                            goto done;
                        }
                        do
                        {
                            c.x = this->a58->x0;
                            if (c.x <= this->a58->x1)
                            {
                                do
                                {
                                    if ((*(Cell * volatile*)&this->a58)->Contains(c.x, c.y))
                                    {
                                        this->a2c->F14(&c, vec, 0, 0, 4, b24_s1, 0);
                                    }
                                    c.x++;
                                }
                                while (c.x <= this->a58->x1);
                            }
                            c.y++;
                        }
                        while (c.y <= this->a58->y1);
                        c.y = this->a58->y0;
                        s.vt = vt_a80810;
                        goto end;
                        void ** volatile c_160 = *(void ** volatile*)&s.vt;
                    }
                    else
                    {
                        c.y = this->a60;
                        if (c.y <= this->a68)
                        {
                            goto end;
                        }
                        else
                        {
                            goto done;
                        }
                        do
                        {
                            if (c.x <= this->a64)
                            {
                                do
                                {
                                    this->a2c->F14(&c, vec, 0, 0, 4, b24_s1, 0);
                                    c.x++;
                                }
                                while (c.x <= this->a64);
                            }
                            c.y++;
                            c.x = this->a5c;
                        }
                        while (c.y <= this->a68);
                        s.vt = vt_a80810;
                    }
                }
                s.f = 0;
                if (this->a3c == 0xe)
                {
                    do
                    {
                        c.x = this->a5c;
                        if (c.x <= this->a64)
                        {
                            do
                            {
                                c.x++;
                                if (sel->Contains(c.x, c.y))
                                {
                                    this->a2c->F14(&c, vec, 0, 0, 4, b24_s1, 0);
                                }
                            }
                            while (c.x <= this->a64);
                        }
                        c.y++;
                    }
                    while (c.y <= this->a68);
                    s.vt = vt_a80810;
                    if (c.y > this->a68)
                    {
                        goto done;
                    }
                    c.y = this->a60;
                }
                else
                {
                    g_b43db0->F14(sel, this->a3c, 0, 0);
                }
            }
            done:
            s.vt = vt_a80810;
            goto end;
        }
        {
            char b10_s1_s1_s1;
            Inner *p;
            if (this->a38)
            {
                long t = tbl_a92c00[this->a3c];
                if (t)
                {
                    this->a38->F2c(1, t, 0, 0, 0);
                }
            }
            this->a2c->F1c(&this->a5c, 0, 1);
            s.in.b = (char *)FUN_0090cf54(8);
            s.in.e = s.in.b;
            s.in.c = s.in.b + 8;
            *s.in.b = 0;
            s.vt = vt_a80810;
            s.f = 0;
            this->GetFailureReasonString(c3c, &s);
            Inner c_46;
            c_46 = this->str;
            p = (char *)this + 0x70 ? &this->str : 0;
            if (p->e - p->b != s.in.e - s.in.b || memcmp(p->b, s.in.b, p->e - p->b) != 0)
            {
                if (&s.in != &this->str)
                {
                    this->str.assign(s.in.b, s.in.e, &b10_s1_s1_s1);
                }
                this->a1c->Fa0(0xa9c87cf4, 0, 0, (char *)this + 0x70, 1);
            }
        }
        if (this->a3c == 0 && c3c == 1)
        {
            this->a1c->Fa8(c40, 0);
        }
        else
        {
            this->a1c->Fb0(0);
        }
        end:
        if (s.in.b)
        {
            FUN_0090cf63(s.in.b);
        }
    }
    if (cm.m.rows)
    {
        for (unsigned i = 0; i < cm.m.w; i++)
        {
            FUN_005e5620(cm.m.rows[i]);
        }
        FUN_005e5620(cm.m.rows);
    }
    cm.m.vt = vt_a86364;
    return result;
}
#pragma code_seg()
