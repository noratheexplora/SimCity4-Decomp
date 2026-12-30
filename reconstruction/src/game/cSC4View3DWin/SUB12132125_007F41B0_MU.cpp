//@@block 007F41B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
#define M(T, o) (*(T *)((char *)this + (o)))
extern char DAT_00a80810[], DAT_00a88084[], DAT_00a8806c[], DAT_00a85b40[], DAT_00a85b41_007F41B0[];
void *RZSTLAlloc(unsigned);
void RZSTLFree(void *);
extern "C" void FUN_00602590_007F41B0();
template <class T> struct W_prmw_007F41B0 { T v; W_prmw_007F41B0() {} W_prmw_007F41B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007F41B0 &operator=(T x) { v = x; return *this; } };
struct Obj_007F41B0 {
    V1 virtual void AddRef(); virtual void Release(); virtual int f3(); V1 V1 virtual void f6(Obj_007F41B0 *); virtual void f7(int);
    V4 virtual void f12(int, int); V1 V1 virtual void f15(Obj_007F41B0 *); V1 virtual void f17(Obj_007F41B0 *);
    Obj_007F41B0 *c7ff930_007F41B0(); Obj_007F41B0 *c7cc990_007F41B0(); Obj_007F41B0 *c7c9b10_007F41B0(); Obj_007F41B0 *c448e30_007F41B0(); Obj_007F41B0 *c491ad0_007F41B0();
    char FUN_00648f00(); void SetViewportSize(int, int); void Init(float *, Obj_007F41B0 *); void Init2();
};
struct Filter_007F41B0 : Obj_007F41B0 { long vt2; int p8; char c, d, e; void ctor(); };
struct Gz_007F41B0 { V1 V1 V1 virtual char Get(uint, uint, void *); };
extern "C" Gz_007F41B0 *FUN_0090ddf1_007F41B0();
struct Win { V16 V16 V4 V4 V1 virtual int W(); virtual int H(); };
struct G0_007F41B0 { virtual char Get(uint, Obj_007F41B0 **); };
struct RZStr_007F41B0;
struct G1_007F41B0 { V4 V4 V4 virtual void f12(RZStr_007F41B0 *); };
extern G0_007F41B0 *DAT_00b43c9c_007F41B0;
extern G1_007F41B0 *DAT_00b43cec_007F41B0;
struct Str_007F41B0 {
    char *b, *e, *c;
    void init(Str_007F41B0 *, int, int, char *);
    bool app1(char *, char *, char *);
    void app2(char *, char *, char *);
};
struct RZStr_007F41B0 { void *vt; Str_007F41B0 s; int n; };
struct SL_007F41B0 { void *vt; Str_007F41B0 s; int n; int m; SL_007F41B0 *ctor(uint, uint, int); int _pad_prm[2]; };
struct Prog_007F41B0 { void SetCaption(int, void *); };
extern "C" void FUN_005f9a20_007F41B0(int, RZStr_007F41B0 *);
#define NEWSTR_007F41B0(v) { v.s.b = 0; v.s.e = 0; v.s.c = 0; char *p = (char *)RZSTLAlloc(8); \
    v.s.b = p; v.s.e = p; v.s.c = p + 8; *p = 0; }
#define ENSURE2_007F41B0(off, id1, id2, sz, CT) { \
    Obj_007F41B0 **slot = &off; \
    if ((!*slot ? (flag = 1, 1) : (flag = 1, 0)) && !FUN_0090ddf1_007F41B0()->Get(id1, id2, slot)) { \
        void *m = operator new(sz); \
        Obj_007F41B0 *o; \
        if (m) o = ((Obj_007F41B0 *)m)->CT(); else o = 0; \
        *slot = o; \
        o->AddRef(); \
    } }
#define ENSURE_007F41B0(off, id1, id2, sz, CT) { \
    Obj_007F41B0 **slot = &off; \
    if (!*slot && !FUN_0090ddf1_007F41B0()->Get(id1, id2, slot)) { \
        void *m = operator new(sz); \
        Obj_007F41B0 *o; \
        if (m) o = ((Obj_007F41B0 *)m)->CT(); else o = 0; \
        *slot = o; \
        o->AddRef(); \
    } }
struct View3D_007F41B0 {
    char pad_0xad0[0xe5]; bool flag; char pad_0xad1[2]; Obj_007F41B0 *m_e8, *m_ec, *m_f0, *m_f4, *m_f8;
    void AddBackground_007F41B0(); bool Progress_007F41B0(); void ReadTunables_007F41B0(); int AddGUI_007F41B0();
    void DoPreCityInit();
};
template <class T> inline T *W_addr_007F41B0(T &r) { return &r; }
#pragma code_seg(".text$007F41B0")
void View3D_007F41B0::DoPreCityInit()
{
    Str_007F41B0 c_907;
    unsigned width;
    Win *w;
    void *c_451;
    Obj_007F41B0 **c_191;
    G0_007F41B0 *c_858;
    char *fr;
    Filter_007F41B0 *c_71;
    {
        RZStr_007F41B0 tmp;
        void *c_43;
        long a_138;
        {
            Filter_007F41B0 *c_477;
            Filter_007F41B0 *f;
            {
                RZStr_007F41B0 c_162;
                {
                    unsigned height;
                    {
                        Obj_007F41B0 *p;
                        {
                            void *c_196;
                            w = &M(Win, 0xc);
                            {
                                char al;
                                {
                                    SL_007F41B0 sl;
                                    {
                                        Str_007F41B0 c_119;
                                        {
                                            width = w->W();
                                            height = w->H();
                                            {
                                                void *c_142;
                                                {
                                                    {
                                                        {
                                                            float v[3];
                                                            ENSURE2_007F41B0(m_ec, 0xe9c6262a, 0xe9c6262a, 0x1a8, c7ff930_007F41B0);
                                                            m_ec->FUN_00648f00();
                                                            ENSURE_007F41B0(m_f0, 0xc9c628ec, 0xc9c628ec, 0x160, c7cc990_007F41B0);
                                                            m_f0->SetViewportSize(width, height);
                                                            v[0] = 512.0;
                                                            v[1] = 0.0;
                                                            v[2] = 512.0f;
                                                            m_f0->Init(v, m_ec);
                                                        }
                                                        if (M(int, 0x320) == 0)
                                                        {
                                                            Filter_007F41B0 *m = (Filter_007F41B0 *)operator new(0x10);
                                                            if (m)
                                                            {
                                                                m->ctor();
                                                                *(void **)m = DAT_00a88084;
                                                                m->vt2 = (int)DAT_00a8806c;
                                                                m->c = 0;
                                                                m->d = 0;
                                                                m->e = 0;
                                                                f = m;
                                                            }
                                                            else
                                                            {
                                                                f = 0;
                                                            }
                                                            f->e = 1;
                                                            f->d = 1;
                                                            f->c = 1;
                                                            M(Filter_007F41B0 *, 0x320) = f;
                                                            f->AddRef();
                                                        }
                                                        ENSURE_007F41B0(m_f4, 0xe9c622d8, 0x681bd529, 0x2e8, c7c9b10_007F41B0);
                                                        p = 0;
                                                        c_858 = DAT_00b43c9c_007F41B0;
                                                        if (c_858->Get(0xc47b747c, &p))
                                                        {
                                                            long r = p->f3();
                                                            {
                                                                {
                                                                    {
                                                                        c_191 = ((&m_f4));
                                                                    }
                                                                    (*c_191)->f6(p);
                                                                    (*c_191)->f12(width, height);
                                                                    (*c_191)->f7(r);
                                                                    (*c_191)->f15(m_ec);
                                                                    (*c_191)->f17(m_f0);
                                                                    (*c_191)->f3();
                                                                }
                                                            }
                                                        }
                                                        if (!M(int, 0x150))
                                                        {
                                                            FUN_0090ddf1_007F41B0()->Get(0xa2ffb5d3, 0x2ffbb60, &M(int, 0x150));
                                                        }
                                                        AddBackground_007F41B0();
                                                        if (M(int, 0x404))
                                                        {
                                                            RZStr_007F41B0 s;
                                                            NEWSTR_007F41B0(s);
                                                            void * c_585 = c_142;
                                                            c_142 = s.vt;
                                                            s.vt = DAT_00a80810;
                                                            s.n = 0;
                                                            {
                                                                if (!M(char, 0x408))
                                                                {
                                                                    {
                                                                        DAT_00b43cec_007F41B0->f12(&s);
                                                                        {
                                                                            SL_007F41B0 *r = sl.ctor(0x6a231eaa, 0xaa765647, 1);
                                                                            {
                                                                                Str_007F41B0 *base;
                                                                                base = r != 0 ? &r->s : 0;
                                                                                c_119 = tmp.s;
                                                                                {
                                                                                    tmp.s.init(base, 0, -1, (&al));
                                                                                }
                                                                            }
                                                                        }
                                                                        tmp.vt = DAT_00a80810;
                                                                        tmp.n = 0;
                                                                        c_43 = sl.vt;
                                                                        {
                                                                            void * c_255;
                                                                            c_196 = c_255;
                                                                            c_255 = sl.vt;
                                                                        }
                                                                        void * c_361 = sl.vt;
                                                                        sl.vt = DAT_00a80810;
                                                                        if (sl.s.b)
                                                                        {
                                                                            RZSTLFree(sl.s.b);
                                                                        }
                                                                        Str_007F41B0 c_446 = tmp.s;
                                                                        tmp.s.app1(DAT_00a85b40, DAT_00a85b41_007F41B0, (&al));
                                                                        c_907 = tmp.s;
                                                                        tmp.s.app2(s.s.b, s.s.e, &al);
                                                                    }
                                                                    c_162 = tmp;
                                                                    M(Prog_007F41B0 *, 0x404)->SetCaption(0, &tmp);
                                                                    c_451 = tmp.vt;
                                                                    fr = tmp.s.b;
                                                                    tmp.vt = DAT_00a80810;
                                                                }
                                                                else
                                                                {
                                                                    {
                                                                        SL_007F41B0 *r = sl.ctor(0x6a231eaa, 0xaa76563a, 1);
                                                                        M(Prog_007F41B0 *, 0x404)->SetCaption(0, r);
                                                                    }
                                                                    fr = sl.s.b;
                                                                    void * c_409 = sl.vt;
                                                                    void * c_793 = sl.vt;
                                                                    sl.vt = DAT_00a80810;
                                                                }
                                                                if (fr)
                                                                {
                                                                    RZSTLFree(fr);
                                                                }
                                                            }
                                                            *(&s.vt) = DAT_00a80810;
                                                            if (0 != s.s.b)
                                                            {
                                                                RZSTLFree(s.s.b);
                                                            }
                                                        }
                                                        Progress_007F41B0();
                                                        ENSURE_007F41B0(m_e8, 0xa9c73857, 0x86ad10ed, 0x128, c448e30_007F41B0);
                                                        m_e8->f3();
                                                        Progress_007F41B0();
                                                        ENSURE_007F41B0(m_f8, 0xa9c741b3, 0xa9c741b3, 0x114, c491ad0_007F41B0);
                                                        m_f8->Init2();
                                                        FUN_00602590_007F41B0();
                                                        Progress_007F41B0();
                                                        ReadTunables_007F41B0();
                                                        {
                                                            RZStr_007F41B0 s;
                                                            NEWSTR_007F41B0(s);
                                                            s.vt = DAT_00a80810;
                                                            s.n = 0;
                                                            FUN_005f9a20_007F41B0(2, &s);
                                                            s.vt = DAT_00a80810;
                                                            if (s.s.b)
                                                            {
                                                                RZSTLFree(s.s.b);
                                                            }
                                                        }
                                                        AddGUI_007F41B0();
                                                        Progress_007F41B0();
                                                        if (p)
                                                        {
                                                            p->Release();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave6-a; model claude-opus-5-5
// submitted: noratheexplora
