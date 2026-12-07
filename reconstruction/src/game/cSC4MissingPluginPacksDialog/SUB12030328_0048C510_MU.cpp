//@@block 0048C510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char PTR_FUN_00a80810_0048C510[];
void __cdecl FUN_0090cf63_0048C510(void*);
struct Str_0048C510 { void* vt; char* data; int p[3];
  void FUN_00603580(int, int, int);
  void FUN_00578390();
  __forceinline void Done() { vt = PTR_FUN_00a80810_0048C510; if (data) FUN_0090cf63_0048C510(data); }
};
void __cdecl FUN_0090f574_0048C510(Str_0048C510*, const char*, ...);
struct Str2_0048C510 { void* vt; char* data; int p[6];
  void FUN_00603580(int, int, int);
  __forceinline void Done() { vt = PTR_FUN_00a80810_0048C510; if (data) FUN_0090cf63_0048C510(data); }
};
struct List2_0048C510 { V4 V1 V1 V1 virtual void f1c(Str_0048C510*, int, int); };
struct Lbl_0048C510 { V1 V1 virtual void Release(); V4 virtual void f1c(int); };
struct Win { virtual bool QI(unsigned, void*); V1 virtual void Release();
  V16 V16 V1 V1 virtual bool f94(int, int, void*);
  V64 V4 V4 V4 V1 V1 virtual void f1d0(void*); };
struct Key { int a, b, c; };
Win* __cdecl FUN_005f9390_0048C510(Key*, void*, int);
struct HN_0048C510 { HN_0048C510* next; int v; };
struct It { HN_0048C510* n; void* t; HN_0048C510* FUN_0053dcf0(); };
struct Packs_0048C510 { void FUN_004b0390(It*); };
struct WinMgr_0048C510 { V4 V4 V1 V1 virtual void f28(Win*, int); };
struct WinMgrB_0048C510 { V4 V1 V1 virtual void f18(Win*); };
struct WM_0048C510 { V16 V4 V1 V1 V1 virtual void f5c(Win*); };
struct WMa_0048C510 { V16 V16 V4 V4 V1 virtual int fa4(Win*); };
WM_0048C510* FUN_00913c46_0048C510();
extern void* DAT_00b43cc0_0048C510;
extern void* DAT_00b43ce0_0048C510;
struct Dlg_0048C510 { bool DoDialog(Packs_0048C510* p); };
#pragma code_seg(".text$0048C510")
bool Dlg_0048C510::DoDialog(Packs_0048C510* packs)
{
    bool res = false;
    HN_0048C510 *n;
    if (DAT_00b43cc0_0048C510 == 0)
    {
        return false;
    }
    Key key;
    key.a = 0;
    key.b = (int)0x96a006b0;
    key.c = (int)0xea89b6c3;
    Win* w = FUN_005f9390_0048C510(&key, DAT_00b43cc0_0048C510, 0x2a5cfb2c);
    if (w)
    {
        w->f1d0(this);
        {
            Lbl_0048C510* t;
            if (w->QI(0x5386d516, &t))
            {
                t->f1c(0);
                t->Release();
            }
        }
        Lbl_0048C510* lp = 0;
        if (w->f94(0x6a89fb3a, 0x4132242b, &lp))
        {
            Str2_0048C510 s1; Str_0048C510 s2;
            s1.FUN_00603580(0x6a231eaa, 0x6a89c0d9, 1);
            s2.FUN_00578390();
            {
                It it;
                packs->FUN_004b0390(&it);
                n = it.n;
                if (n)
                {
                    do
                    {
                        FUN_0090f574_0048C510(&s2, "%s %d", s1.data, n->v);
                        ((List2_0048C510*)lp)->f1c(&s2, -2, 0);
                        n = n->next;
                        if (!n)
                        {
                            n = it.FUN_0053dcf0();
                        }
                        it.n = n;
                    }
                    while (n);
                }
            }
            s2.Done();
            s1.Done();
        }
        WM_0048C510* wm = FUN_00913c46_0048C510();
        ((WinMgr_0048C510*)DAT_00b43ce0_0048C510)->f28(w, 1);
        int r = ((WMa_0048C510*)wm)->fa4(w);
        ((WinMgrB_0048C510*)DAT_00b43ce0_0048C510)->f18(w);
        res = r == (int)0xaa89faf5;
        wm->f5c(w);
        w->Release();
        if (lp)
        {
            lp->Release();
        }
    }
    return res;
}
#pragma code_seg()


// submitted: wave16-a; model claude-opus-5-5
