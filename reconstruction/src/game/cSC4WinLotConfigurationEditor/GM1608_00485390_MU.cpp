//@@block 00485390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
extern void* vt_a80810_00485390[];
extern void* vt_a8d260_00485390[];
extern void* vt_a8d000_00485390[];
extern "C" void* __cdecl FUN_0090cf54_00485390(uint);
extern "C" void __cdecl FUN_0090cf63_00485390(void*);
extern "C" void* __cdecl FUN_005e55e0_00485390(uint);
template <class T> struct W_prmw_00485390 { T v; W_prmw_00485390() {} W_prmw_00485390(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00485390 &operator=(T x) { v = x; return *this; } };
struct Str_00485390 {
  void* vt; char* b; char* e; char* c; int x;
  __forceinline void init() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_00485390(8); b = p; e = p; c = p + 8; *p = 0; vt = vt_a80810_00485390; x = 0; }
  __forceinline void fini() { char* p = b; vt = vt_a80810_00485390; if (p) FUN_0090cf63_00485390(p); }
  Str_00485390* FUN_0040ae00(char*);
  Str_00485390* FUN_00408480(const char*);
};
struct Rc_00485390 { V1 V1 virtual void Release(); };
struct Ident_00485390 {
  int a0, a4, a8, ac; Str_00485390 s; Rc_00485390* p24; Rc_00485390* p28;
  __forceinline void init() { a0 = 0; a4 = 0; a8 = 0; ac = 0; s.init(); p24 = 0; p28 = 0; }
  void FUN_0047e5f0(Ident_00485390*);
  unsigned FUN_0047f050(Ident_00485390*);
};
struct Sel_00485390 { int kind; int _4; char* path; int _c[2]; };
struct Win { V64 V16 V4 V4 V4 V4 V1 V1 V1 virtual void _d_00485390(); };
struct WinC_00485390 {
  V16 V16 V16 V4 V4 virtual void s56(int,int);
  V4 V4 V1 V1 V1 virtual void s68(int,int);
};
struct Dlg_00485390 {
  V1 virtual void s1(); virtual void s2(); virtual WinC_00485390* s3(); V1 virtual void s5(int);
  V4 V4 V1 V1 V1 virtual void s17(Str_00485390*); virtual char s18(Sel_00485390*);
  int FUN_009a57c4();
};
struct Mgr_00485390 { V4 V1 V1 virtual void s6(WinC_00485390*); V1 V1 V1 virtual void s10(WinC_00485390*,int); };
struct Host {
  V16 V4 V1 V1 V1 virtual void s23(WinC_00485390*);
  V4 V4 V4 V1 virtual void s37(void*);
  V1 V1 V1 virtual int s41(WinC_00485390*);
};
struct Cfg_00485390 { V1 V1 V1 virtual int s3(); W_prmw_00485390<int> _4_; W_prmw_00485390<long> f8; };
struct Reg_00485390 { V4 V4 virtual int s8(int); };
struct RegA_00485390 { V4 V1 V1 virtual void s6(Cfg_00485390*,int); V1 virtual int s8(int); };
struct Chooser_00485390 { void FUN_0047ebb0(); };
extern Mgr_00485390* g_b43ce0_00485390;
extern RegA_00485390* g_b43d18_00485390;
extern "C" char __cdecl FUN_0091a847_00485390(Str_00485390*, Str_00485390*);
extern "C" char __cdecl FUN_0047f200_00485390(Str_00485390*, Ident_00485390*);
struct Ed_00485390 {
  V64 V64 V16 V4 V4 V4 V1 virtual void s157_00485390(Str_00485390*);
  Host* h; char _8[0x154]; Chooser_00485390* ch; int _160; Ident_00485390 info; Cfg_00485390* cfg;
  void FUN_0047d610_00485390(Str_00485390*, int);
  char FUN_004852a0_00485390(int,int);
  char FUN_00485390(char a1, int a2, int a3);
};
#pragma code_seg(".text$00485390")
char Ed_00485390::FUN_00485390(char a1, int a2, int a3)
{
    Dlg_00485390 *c_670;
    Ident_00485390 *a_1313;
    WinC_00485390 *w;
    {
        Host *c_447;
        char ok;
        {
            Str_00485390 c_789;
            Str_00485390 c_577;
            {
                Dlg_00485390 *mem;
                {
                    Dlg_00485390 *c_42;
                    RegA_00485390 *reg;
                    {
                        {
                            {
                                ok = 0;
                                {
                                    Ident_00485390 ni;
                                    {
                                        Rc_00485390 *c_221;
                                        ni.init();
                                        {
                                            char r;
                                            Dlg_00485390* dlg;
                                            {
                                                mem = (Dlg_00485390*)FUN_005e55e0_00485390(0x364);
                                                {
                                                    c_670 = mem;
                                                    if (c_670 != 0)
                                                    {
                                                        c_670->FUN_009a57c4();
                                                        ((void**)c_670)[0] = vt_a8d260_00485390;
                                                        ((void**)c_670)[1] = vt_a8d000_00485390;
                                                        c_42 = dlg;
                                                        dlg = c_670;
                                                    }
                                                    else
                                                    {
                                                        {
                                                            {
                                                                Dlg_00485390* c_141 = dlg;
                                                            }
                                                        }
                                                        dlg = 0;
                                                    }
                                                }
                                            }
                                            {
                                                w = dlg->s3();
                                                {
                                                    dlg->s1();
                                                }
                                                {
                                                    WinC_00485390* c_495 = w;
                                                    c_495->s56(200, 200);
                                                    c_495->s68(0x100, 1);
                                                    dlg->s5(2);
                                                    {
                                                        Str_00485390 path;
                                                        path.init();
                                                        if (0 != info.a4)
                                                        {
                                                            FUN_0091a847_00485390(&info.s, &path);
                                                        }
                                                        else
                                                        {
                                                            s157_00485390(&path);
                                                        }
                                                        {
                                                            Dlg_00485390* c_1099 = dlg;
                                                            c_1099->s17(&path);
                                                            g_b43ce0_00485390->s10(c_495, 1);
                                                            if (h->s41(c_495))
                                                            {
                                                                Sel_00485390 sel;
                                                                {
                                                                    if (c_1099->s18(&sel))
                                                                    {
                                                                        if (2 == sel.kind)
                                                                        {
                                                                            {
                                                                                Str_00485390 t;
                                                                                Str_00485390 c_140 = t;
                                                                                t.FUN_0040ae00(sel.path);
                                                                                {
                                                                                    c_789 = t;
                                                                                    a_1313 = &ni;
                                                                                    r = FUN_0047f200_00485390((&t), a_1313);
                                                                                }
                                                                                Str_00485390 c_261 = t;
                                                                                t.fini();
                                                                            }
                                                                            if (r)
                                                                            {
                                                                                ok = 1;
                                                                            }
                                                                            else
                                                                            {
                                                                                Str_00485390 m;
                                                                                {
                                                                                    Str_00485390 c_1536 = c_577;
                                                                                    c_577 = m;
                                                                                }
                                                                                FUN_0047d610_00485390(m.FUN_00408480("The file you selected was somehow invalid."), 0);
                                                                                m.fini();
                                                                            }
                                                                        }
                                                                        else
                                                                        {
                                                                            Str_00485390 m;
                                                                            Str_00485390 c_314 = m;
                                                                            FUN_0047d610_00485390(m.FUN_00408480("You must select a file."), 0);
                                                                            m.fini();
                                                                        }
                                                                    }
                                                                    else
                                                                    {
                                                                        Str_00485390 m;
                                                                        FUN_0047d610_00485390(m.FUN_00408480("Unknown error in file selection."), 0);
                                                                        m.fini();
                                                                    }
                                                                }
                                                            }
                                                            {
                                                                g_b43ce0_00485390->s6(c_495);
                                                            }
                                                            {
                                                                c_447 = h;
                                                                c_447->s23(c_495);
                                                            }
                                                            c_1099->s2();
                                                        }
                                                        {
                                                            Host* c_598 = h;
                                                            c_598->s37(this);
                                                        }
                                                        if (ok)
                                                        {
                                                            Ident_00485390 bak;
                                                            Ident_00485390 c_1150 = bak;
                                                            bak.FUN_0047e5f0(&info);
                                                            {
                                                                Ident_00485390 c_112;
                                                                c_112 = info;
                                                            }
                                                            info.FUN_0047f050(&ni);
                                                            cfg->f8 = info.ac;
                                                            ok = FUN_004852a0_00485390(a2, a3);
                                                            if (ok)
                                                            {
                                                                {
                                                                    a2 = (int)(reg);
                                                                    reg = g_b43d18_00485390;
                                                                    if (!reg->s8(cfg->s3()))
                                                                    {
                                                                        RegA_00485390* c_1537 = reg;
                                                                        c_1537->s6(cfg, 1);
                                                                    }
                                                                }
                                                                if (ch != 0)
                                                                {
                                                                    {
                                                                        ch->FUN_0047ebb0();
                                                                    }
                                                                }
                                                                if (a1 == 0)
                                                                {
                                                                    if (bak.p24)
                                                                    {
                                                                        bak.p24->Release();
                                                                    }
                                                                    {
                                                                        Rc_00485390* c_1438 = bak.p28;
                                                                        c_221 = c_1438;
                                                                        if (!c_221)
                                                                        {
                                                                            goto done;
                                                                        }
                                                                        c_221->Release();
                                                                    }
                                                                    goto done;
                                                                }
                                                            }
                                                            Ident_00485390 c_1231 = info;
                                                            info.FUN_0047f050((&bak));
                                                            if (ni.p24)
                                                            {
                                                                {
                                                                    ni.p24->Release();
                                                                }
                                                                *(&ni.p24) = 0;
                                                            }
                                                            if (ni.p28)
                                                            {
                                                                {
                                                                    ni.p28->Release();
                                                                }
                                                                *(&ni.p28) = 0;
                                                            }
                                                            cfg->f8 = info.ac;
                                                            done:
                                                            {
                                                                if (bak.s.b != 0)
                                                                {
                                                                    FUN_0090cf63_00485390(bak.s.b);
                                                                }
                                                            }
                                                        }
                                                        path.fini();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    ni.s.fini();
                                }
                                return ok;
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


