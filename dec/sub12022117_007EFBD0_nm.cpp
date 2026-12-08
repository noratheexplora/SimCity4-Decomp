// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ToolTipManager_VT {        // vtable 00abcb60, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
};
// ---- end generated types ----
//@@block 007EFBD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IStr;
struct Str {
  void* vt; char* b; char* e; char* c; int x;
  Str();
  Str(const IStr &);
  Str(const Str &, unsigned pos = 0, unsigned n = (unsigned)-1);
  ~Str();
  Str SplitToken(const char *delim);
  unsigned Find(const char *, unsigned pos, bool cs) const;
};
struct Rect { int l, t, r, b; };
struct TipWin {
  V16 V4 V1 V1 V1 virtual void s23();
  V16 V16 V4 V4 V4 V1 virtual void s69(); virtual void s70(); virtual char s71();
};
struct TipWin2 { V64 V16 V4 V4 V4 virtual void s92(); };
struct Tip {
  V4 virtual void s4(int, int, int); V1 virtual void s6(const Str&); V1 virtual void s8(const Str&);
  V4 V1 V1 virtual void s15(int*); V1 virtual void s17(Rect*);
};
struct Tm { V4 V1 virtual void s5(int, int); V1 virtual void s7(); };
struct App { char _[0xf0a]; char f0a; };
extern App* g_b43cd8;

struct Crs2 { V16 V16 V1 virtual void s33(int*, int*); };
extern "C" void __cdecl FUN_007e6060(int);
extern "C" Crs2* __cdecl FUN_00913c46();
struct Msg { uint id; struct D { int _0, _4; IStr* text; }* d; };
struct TipMgr {
  void* vt; char _4[5]; char b9; char _a[2]; Tip* tip; long x10; int x14; char o18[4];
  char FUN_007EFBD0(Msg* m);
};
#define TW(t) ((TipWin*)((char*)(t) + 4))
#define TW2(t) ((TipWin2*)((char*)(t) + 4))
#pragma code_seg(".text$007EFBD0")
char TipMgr::FUN_007EFBD0(Msg* m)
{
    int x, y;
    int pt[2];
    Rect r1, r2;
        switch (m->id)
    {
        case 0x22c010d2:
        case 0x22c010d8:
        ((Tm*)o18)->s7();
        TW(tip)->s70();
        TW2(tip)->s92();
        b9 = 0;
        return 1;
        case 0x22c010d0:
        case 0x22c010d1:
        {
            IStr* text = m->d->text;
            if (text)
            {
                Str a(*text);
                Str b(a.SplitToken("|"), 0);
                if (g_b43cd8->f0a && a.b != a.e && b.b != b.e)
                {
                    tip->s6(b);
                    tip->s8(a);
                    tip->s4(x10, 8, 8);
                    r1.l = -0x1c; r1.t = -0x1c;
                    r1.r = 0x1c; r1.b = 0x1c;
                    tip->s17(&r1);
                }
                else
                {
                    Tip* tp = tip;
                    tp->s6(Str());
                    tip->s8(b.b == b.e ? a : b);
                    tip->s4(x14, 5, 3);
                    r2.l = -4; r2.t = -4;
                    r2.r = 0x14; r2.b = 0x14;
                    tip->s17(&r2);
                }
                if (b.Find("ESRB", 0, true) != -1)
                {
                    b9 = 1;
                    FUN_007e6060(0);
                    return 1;
                }
                Tm* o = (Tm*)o18;
                o->s7();
                o->s5(0, 0);
                b9 = 1;
            }
            return 1;
        }
        case 0xca56dd76:
        if (b9)
        {
            FUN_00913c46()->s33(&y, &x);
            pt[0] = y;
            pt[1] = x;
            tip->s15(pt);
            TW(tip)->s23();
            if (TW(tip)->s71() == 0)
            {
                TW(tip)->s69();
            }
        }
        return 1;
        default:
        return 0;
    }
}
#pragma code_seg()











// submitted: exp-c; model claude-opus-5-5
// improves: 007EFBD0
// cleaner: real Str class with ctors/dtor/SplitToken/Find instead of explicit FUN_ calls on raw storage
