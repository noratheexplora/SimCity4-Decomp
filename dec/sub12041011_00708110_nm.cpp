//@@block 00708110
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect { int x0, y0, x1, y1; };
struct Lot {
  V4 V4 V1 virtual struct Ty9* s9();      /* 0x24 */
  V4 virtual void s14(Rect*);             /* 0x38 */
  V1 V1 V1 virtual float s18();           /* 0x48 */
  V1 V1 virtual void s21(int*, int*);     /* 0x54 */
  virtual void s22(unsigned char*, unsigned char*); /* 0x58 */
  virtual int s23();                      /* 0x5c */
  V4 virtual char s28();                  /* 0x70 */
  virtual char s29(int);                  /* 0x74 */
  V1 V1 V1 virtual int s33();             /* 0x84 */
  V1 V1 V1 virtual char s37();            /* 0x94 */
  virtual char s38();                     /* 0x98 */
  V1 virtual unsigned s40();              /* 0xa0 */
  V1 V1 virtual char s43();               /* 0xac */
  V1 V1 virtual int s46(int);             /* 0xb8 */
};
struct Ty9 { V4 V4 V1 V1 V1 virtual unsigned char s11(); };
struct BT {
  V4 V1 V1 V1 virtual void s7(int*, int*);
  virtual float s8();
  virtual float s9();
  V1 virtual unsigned char s11();
};
struct Cfg { int x; int p[1]; unsigned char lo; unsigned char hi; char q[13]; };
struct I1c { V16 V16 V4 V1 V1 V1 virtual int* s39(int); };
struct I20 { V4 V1 V1 virtual unsigned char s6(int, int); };
struct I2c { V16 V4 virtual int s20(int, int, int, int, int, int, int); };
struct I38b { V4 V1 V1 V1 virtual char s7(int, int); };
struct I38 { V4 V4 V4 V1 virtual I38b* s13(); };
struct I3c { V4 V4 V4 virtual int s12(int, int); };
struct I80 { V4 V1 V1 V1 virtual int s7(); V1 virtual void s9(Cfg*); };
struct Cand { int kind; Lot* lot; int a; int b; int nw; unsigned unsigned bool c0; unsigned char c1; };
struct LNode { LNode* a; LNode* parent; LNode* left; LNode* right; Lot* key; int val; };
struct TNode { TNode* a; TNode* parent; TNode* left; TNode* right; BT* key; };
struct SNode { SNode* a; SNode* parent; SNode* left; SNode* right; Lot* key; };
struct Map { LNode* head; int* FUN_00497a00(Lot**); };
struct S24 { char p0[0x14]; int c14; int c18; char p1[0x28 - 0x1c]; int c28; char p2[0x6c - 0x2c]; int c6c; };
struct Stats { char p0[0x24]; S24* s; char p1[0x60 - 0x28]; int* arr; };
struct CVec {
  Cand** b; Cand** e; Cand** c;
  short FUN_0051ca60(Cand**, Cand**, char*, int, int);
  __forceinline void push(Cand* val, Cand** v, char* tmp) {
    Cand** p = e;
    if (p != c) {
      if (p) *p = val;
      e++;
    } else {
      FUN_0051ca60(p, v, tmp, 1, 1);
    }
  }
};
char __cdecl FUN_00695390(int, int);
char __cdecl FUN_00695340(int, int);
Cand* __cdecl FUN_00707d90();
void __cdecl FUN_00707320(Cand*);
__forceinline LNode* NextL(LNode* x) {
  LNode* y = x->right;
  if (y) {
    x = y;
    y = x->left;
    while (y) { x = y; y = x->left; }
  } else {
    y = x->parent;
    while (x == y->right) { x = y; y = y->parent; }
    if (x->right != y) x = y;
  }
  return x;
}
__forceinline TNode* NextT(TNode* x) {
  TNode* y = x->right;
  if (y) {
    x = y;
    y = x->left;
    while (y) { x = y; y = x->left; }
  } else {
    y = x->parent;
    while (x == y->right) { x = y; y = y->parent; }
    if (x->right != y) x = y;
  }
  return x;
}
struct TD {
  char p0[0x1c]; I1c* i1c; I20* i20; char p1[0x2c - 0x24]; I2c* i2c; char p2[0x38 - 0x30]; I38* i38; I3c* i3c;
  char p3[0x6c - 0x40]; W_prmw<char> b6c; char p4[0x80 - 0x6d]; I80* i80; char p5[0x8c - 0x84]; int x8c;
  char p6[0x98 - 0x90]; unsigned x98; int x9c; char p7[0xcc - 0xa0]; SNode* lots; char p8[0xd8 - 0xd0]; TNode* types;
  char p9[0xe4 - 0xdc]; CVec found; char p10[0xf8 - 0xf0]; int xf8; char p11[0x108 - 0xfc]; char b108; char p12[3];
  Map results; char p13[0x170 - 0x110]; Stats* stats;
  void FUN_00705040(Cand*);
  long FUN_00706500(BT*, Cand*, int);
  int Eval();
};
__forceinline SNode* NextS(SNode* x) { return (SNode*)NextL((LNode*)x); }
#pragma code_seg(".text$00708110")
int TD::Eval()
{
    int *a_819;
    SNode* it = lots->left;
    Lot *lot;
    BT *bt;
    int best = 0;
    Cand *cand;
    LNode *c_206;
    unsigned char b12;
    Lot *c_912;
    if (it != lots)
    {
        do
        {
            LNode* head = results.head;
            LNode* y = head;
            {
                LNode* x = c_206;
                Lot* c_1303 = lot;
                lot = it->key;
                int r;
                int a, b;
                if (x)
                {
                    do
                    {
                        c_912 = *(Lot* *)&x->key;
                        Lot* c_1052 = lot;
                        if (c_912 >= c_1052)
                        {
                            y = x;
                            x = x->left;
                        }
                        else
                        {
                            x = x->right;
                        }
                    }
                    while (x);
                }
                LNode* c_1262 = head;
                LNode* c_982 = c_1262;
                if (y == c_982 || lot < y->key)
                {
                    y = c_982;
                }
                LNode* c_1218 = results.head;
                if (y != c_1218)
                {
                    r = y->val;
                }
                else
                {
                    Cfg cfg;
                    Rect rc;
                    int* s;
                    Lot* key = lot;
                    r = 0x1b;
                    lot->s21(&a, &b);
                    i80->s9(&cfg);
                    {
                        int v;
                        I3c* c_1243 = i3c;
                        if (!FUN_00695390(cfg.x, (int)(char)c_1243->s12(a, b)))
                        {
                            r = 6;
                        }
                        else
                        {
                            if (!(lot->s37()) || lot->s40() >= 0xb4)
                            {
                                if ((cfg.lo || cfg.hi) && (v = i20->s6(a, b), v < cfg.lo || v > cfg.hi))
                                {
                                    xf8 = v;
                                    r = 0x16;
                                }
                                else
                                {
                                    unsigned st = lot->s33();
                                    if (st == 2 || st >= 5)
                                    {
                                        r = 4;
                                    }
                                    else
                                    {
                                        lot->s14(&rc);
                                        switch (i2c->s20(rc.x0, rc.y0, rc.x1 - rc.x0 + 1, rc.y1 - rc.y0 + 1, 0, 0, 0))
                                        {
                                            case 1:
                                            r = 4;
                                            break;
                                            case 0:
                                            r = 0;
                                            break;
                                            default:
                                            r = 0;
                                            break;
                                            case 2:
                                            r = 6;
                                            break;
                                            case 3:
                                            r = 3;
                                            break;
                                            case 7:
                                            case 8:
                                            if (lot->s38())
                                            {
                                                int z = lot->s46(0);
                                                if (!z)
                                                {
                                                    r = 4;
                                                    break;
                                                }
                                                s = i1c->s39(z);
                                                int s0 = s[0];
                                                if (s0 != 5 && s0 != 7 || x9c != 6)
                                                {
                                                    int m = x98, n = s[1];
                                                    if (!b6c && m != n)
                                                    {
                                                        r = 0x10;
                                                        break;
                                                    }
                                                    m = x98;
                                                    n = s[1];
                                                    if ((m < n || s0 != x9c) && (m <= n))
                                                    {
                                                        r = 0x10;
                                                        break;
                                                    }
                                                    if (lot->s43())
                                                    {
                                                        r = 0x12;
                                                        break;
                                                    }
                                                    Ty9* q = lot->s9();
                                                    if (q)
                                                    {
                                                        char okc;
                                                        {
                                                            unsigned char lv = q->s11();
                                                            okc = s[1] == x98 ? x8c > (int)lv : x8c >= (int)lv;
                                                        }
                                                        if (okc == 0)
                                                        {
                                                            r = 0x11;
                                                            break;
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    r = 0xf;
                                                    break;
                                                }
                                            }
                                            {
                                                I80* c_1120 = i80;
                                                int mode = c_1120->s7();
                                                char ok2;
                                                if (mode != 1)
                                                {
                                                    if (mode > 5 && mode <= 8)
                                                    {
                                                        ok2 = lot->s29(mode);
                                                    }
                                                    else
                                                    {
                                                        ok2 = lot->s28();
                                                    }
                                                }
                                                else
                                                {
                                                    I38* c_864 = i38;
                                                    ok2 = c_864->s13()->s7(a, b);
                                                }
                                                if (!ok2)
                                                {
                                                    r = 0x15;
                                                }
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            else
                            {
                                r = 0x13;
                            }
                        }
                    }
                    Lot** a_96 = &key;
                    Lot** c_1278 = a_96;
                    *results.FUN_00497a00(c_1278) = r;
                    stats->arr[r]++;
                }
                if (!(lot->s33() == 3 || r == 6))
                {
                    b108 = 1;
                }
                {
                    int px, py;
                    int* a_1286 = &px;
                    lot->s21(a_1286, &py);
                    if (0x1b != r)
                    {
                        if (r > best)
                        {
                            best = r;
                        }
                    }
                    else
                    {
                        unsigned char b13;
                        {
                            char tmpc;
                            Cand* cr;
                            unsigned char c_1059 = b12;
                            unsigned char* a_1198 = &b13;
                            lot->s22(&b12, a_1198);
                            float area = lot->s18();
                            TNode* tn = types->left;
                            TNode* c_1001 = types;
                            if (c_1001 != tn)
                            {
                                do
                                {
                                    bt = tn->key;
                                    int u, v;
                                    a_819 = &v;
                                    {
                                        int* a_1106 = &u;
                                        bt->s7(a_1106, a_819);
                                    }
                                    if (u != (int)b12 || v != (int)b13)
                                    {
                                        stats->s->c14++;
                                        if (best < 5)
                                        {
                                            best = 5;
                                        }
                                    }
                                    else
                                    {
                                        int stage = bt->s11();
                                        if (FUN_00695340(stage, i3c->s12(px, py)))
                                        {
                                            float mn = bt->s9();
                                            {
                                                float mx = bt->s8();
                                                if (mn <= area && area <= mx)
                                                {
                                                    cr = FUN_00707d90();
                                                    cr->kind = 2;
                                                    Lot* *ps_lot = &cr->lot;
                                                    *ps_lot = lot;
                                                    Cand * c_887 = cand;
                                                    cand = cr;
                                                    Lot* c_157 = lot;
                                                    c_157->s21(&cr->a, &cr->b);
                                                    {
                                                        unsigned char c_376 = cr->c0;
                                                        (c_376) = b12;
                                                    }
                                                    cr->c1 = b13;
                                                    cr->nw = lot->s23();
                                                    FUN_00705040(cr);
                                                    {
                                                        int rr = FUN_00706500(bt, cr, 0);
                                                        if (rr > best)
                                                        {
                                                            best = rr;
                                                        }
                                                        if (0x1b == rr)
                                                        {
                                                            goto found_;
                                                        }
                                                    }
                                                    FUN_00707320(cr);
                                                }
                                                else
                                                {
                                                    stats->s->c28++;
                                                    if (best < 10)
                                                    {
                                                        best = 10;
                                                    }
                                                }
                                            }
                                        }
                                        else
                                        {
                                            stats->s->c18++;
                                            if (best < 6)
                                            {
                                                best = 6;
                                            }
                                        }
                                    }
                                    {
                                        TNode* c_54 = tn;
                                        tn = NextT(c_54);
                                    }
                                }
                                while (tn != types);
                                goto after;
                                found_:
                                Cand *cand_s1;
                                found.push(cr, &cand_s1, &tmpc);
                                stats->s->c6c++;
                                after:
                                ;
                            }
                        }
                    }
                }
            }
            it = NextS(it);
            c_206 = head->parent;
        }
        while (it != lots);
        return best;
    }
    return best;
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// improves: 00708110
