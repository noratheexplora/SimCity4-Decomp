//@@block 005C8B30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZMiscCommandSystemSupport_VT {        // vtable 00aa1ce4, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int FinalRelease();   // +0x14
    virtual int Init();   // +0x18
    virtual int Shutdown();   // +0x1c
};
// ---- end generated types ----
#define VP(x) virtual void x();
#define V2(p) VP(p##a) VP(p##b)
#define V3(p) V2(p##a) VP(p##b)
#define V4(p) V2(p##a) V2(p##b)
#define V5(p) V4(p##a) VP(p##b)
#define V10(p) V5(p##a) V5(p##b)
#define V20(p) V10(p##a) V10(p##b)

struct StrI { char *b; char *e; char *c; int x; void Erase(int at, int n); };
struct StrBase {
    void *vt; StrI i;
    int Size() const { return i.e - i.b; }
    void Append(const StrBase &o);       // 00408C20
    void Grow(unsigned n);               // 0040F1B0
    void Trim();                         // 0090E869
    void Lower();                        // 0090EAC5
    int Cmp(const char *o, int a, int b);// 0090F0DB
};
struct Str : StrBase { Str(); explicit Str(unsigned v); ~Str(); };
extern "C" void F_0090cf63(void *p);
struct Str2 : StrBase {
    Str2();
    ~Str2() { char *p = i.b; *(int *)&vt = 0xa80810; if (p) F_0090cf63(p); }
};
struct Flag { char v; };
struct Variant {
    Variant(const StrBase &s); Variant(unsigned v); Variant(int v);
    Variant(unsigned __int64 v); Variant(float v); Variant(double v); Variant(Flag v);
    ~Variant();
    int d[5];
};
struct IArg {
    V5(a) V4(b)
    virtual char GetBool();
    virtual void GetB(void *out);
    V10(c) V3(d)
    virtual unsigned U32();
    V2(e)
    virtual int Int();
    V10(f) VP(g)
    virtual double Dbl();
    V10(h) V5(i)
    virtual void GetStr(StrBase *out);
};
struct IArgs {
    V5(a)
    virtual IArg *Arg(int n);
    V5(b)
    virtual char Is(int n, const char *s, int f);
};
struct IRes {
    V5(a) V2(b)
    virtual void Set(int n, const Variant &v);
    V2(c)
    virtual void Status(int s);
};
struct ICmd {
    V4(a)
    virtual unsigned Id();
    V5(b)
    virtual IArgs *Args();
    V4(c)
    virtual IRes *Res();
};
struct ISim {
    V20(a) V5(b)
    virtual int V64();
    V20(c) V2(d)
    virtual int VC0();
    V2(e)
    virtual void VCC(StrBase *s);
    virtual void VD0(StrBase *s);
    virtual void VD4(StrBase *s, int n);
    virtual void VD8(StrBase *s, int n);
    virtual void VDC(StrBase *s);
    virtual void VE0(StrBase *s);
    VP(f)
    virtual void VE8(StrBase *s);
    virtual void VEC(StrBase *s);
    virtual void VF0(StrBase *s);
    virtual void VF4(StrBase *s);
    virtual void VF8(StrBase *s);
    VP(g)
    virtual void V100(StrBase *s);
    VP(h)
    virtual void V108(StrBase *s);
};
struct IAlloc { V3(a) virtual void *Alloc(int n); };
struct ISys {
    V5(a)
    virtual void Find(unsigned a, unsigned b, void *out);
    V20(b) V3(c)
    virtual void V74(int n);
};
struct AllocRef { IAlloc *v; AllocRef() : v(0) {} ~AllocRef(); };
struct IView { V20(a) V20(b) V5(c) V3(d) virtual void VC0(void *l); };
struct ListH {
    void *head;
    unsigned Size();                    // 00411D50
    ~ListH();                           // 00413FE0
};
struct Vec { void *a; void *b; void *c; Vec() : a(0), b(0), c(0) {} ~Vec(); };
struct IWork {
    VP(a) VP(b)
    virtual void Release();
    V3(c)
    void Run(void *l, int n);           // 005E9EE0
    void *Init(Vec *v);                 // 005EB850
};
struct WorkRef { IWork *v; void Assign(void *p); };
struct ICfg {
    V5(a) VP(b)
    virtual int V18(StrBase *a, StrBase *b, StrBase *c);
    virtual int V1C(StrBase *a, StrBase *b);
    V10(c) V3(d)
    virtual int V54();
    VP(e)
    virtual void V5C(int n, Flag f);
};
struct CfgRef { ICfg *v; CfgRef(); ~CfgRef(); };
struct IQ {
    VP(a) VP(b)
    virtual void Release();
    V10(c) V5(d) V2(e)
    virtual unsigned V50(unsigned *k);
    V5(f) V2(g)
    virtual void V70(unsigned *k, char *p, unsigned *x);
};
struct QRef {
    IQ *v; QRef() : v(0) {}
    void **Out();                       // 004F20A0
    ~QRef() { if (v) v->Release(); }
};
struct IQSrc { V20(a) V10(b) V2(c) virtual char Get(unsigned *k, void **out); };
struct IY { V20(a) V2(b) virtual char V58(StrBase *a, int *r); };
struct IR {
    V10(a) VP(b)
    virtual void V2C(unsigned id, StrBase *s, int n);
    V10(c) V2(d) VP(e)
    virtual void V5C(unsigned id, IArgs *a, StrBase *s);
};
struct IObs {
    V5(a)
    virtual void V14(void *o, unsigned k);
    virtual void V18(void *o, unsigned k);
};
struct Rng {
    int RangeI(int a, int b);           // 009136CA
    double RangeD(double a, double b);  // 00913761
};
struct IterRet { void *p; };
struct StrSet {
    void *head; int size; int pad;
    void *Find(const StrBase &s);                  // 00662840
    void Erase(const StrBase &s);                  // 005C65B0
    void Insert(IterRet *r, const StrBase &s);     // 004DFC60
};
struct Entry { StrSet a; StrSet b; Entry(); ~Entry(); };
struct Pair { unsigned k; Entry e; Pair(unsigned *pk, const Entry &v); ~Pair() {} };
struct Iter { char *p; Iter() {} Iter(const Iter &o) : p(o.p) {} };
struct Clk { void *a; void *b; void Run(void *x, void *y); };
struct Hdr { int a; int b; void *c; };
struct CmdMap {
    void *head; int pad[3];
    void Find(Iter *out, unsigned *k);             // 00497520
    void Insert(IterRet *r, Pair *p);              // 005C8A70
    void Erase(Iter it);                           // 005C7130
};
struct Hook {
    Hdr *h; int p[2]; char sub[4];
    void Run();                                    // 004DE720
};
struct HookSub { void Run(void *a, Hdr *h); };     // 005C7DE0
struct Date { int d[6]; Date(); unsigned A(); unsigned B(); unsigned C(); };
struct Clock { unsigned v; Clock(); unsigned Hour(); unsigned Min(); };
struct SysInfo { unsigned a; unsigned b; unsigned c; unsigned d; unsigned e; };
struct Cheat { unsigned Inline43d230(); float Inline4e0900(); };

extern ISim *DAT_00b43c94;
extern Cheat *DAT_00b43cbc;
extern void *DAT_00b43cec;
extern IView *DAT_00b43d0c;
extern IAlloc *DAT_00b207e4;
extern IQSrc *DAT_00b43ca8;
extern IY *DAT_00b43cac;
extern char s_00a91b44[], s_00aa1e20[], s_00aa1e18[], s_00aa1e10[], s_00aa1e04[], s_00aa1df4[];
extern char s_00aa1ddc[], s_00aa1dd4[], s_00aa1dd0[], s_00aa1dc8[], s_00a86ec0[], s_00aa1dbc[];
extern char s_00aa1db4[], s_00aa1dac[], s_00aa1da0[], s_00aa1d94[], s_00a9428c[], s_00a869a4[];
extern char s_00aa1d8c[], s_00a869dc[], s_00a869c0[], s_00aa1d84[], s_00aa1d7c[], s_00aa1d78[];
extern char s_00aa1d70[], s_00aa1d64[], s_00aa1d54[], s_00aa1d48[], s_00aa1d40[], s_00aa1d3c[];
extern char s_00aa1d34[], s_00aa1d2c[], s_00aa1d24[], s_00aa1d18[], s_00aa1d14[], s_00aa1d10[];
extern char s_00aa1d0c[], s_00aa1d08[], s_00aa1d04[];

char F_00949ade();
char F_005fa810(StrBase *s, bool b);
void F_0091a847(StrBase *a, StrBase *b);
char F_005f9000();
char F_005f9090();
void F_005f90b0(Flag f);
void F_005fa520(StrBase *s, int v);
void F_005fa340(StrBase *s);
char F_005f9560(StrBase *s, unsigned a, unsigned b, unsigned c, unsigned d);
ISys *F_008793ec();
char F_005fa560(StrBase *a, StrBase *b);
char F_005fab10(StrBase *a, StrBase *b);
void F_0090f574(StrBase *o, const char *fmt, ...);
char F_005c6e80(StrBase *a, StrBase *b, int z, Flag f);
void F_005c8830(Vec *v, IArgs *a, int n);
void F_005c4c80(Vec *v, StrBase *s);
void *F_005e55e0(unsigned n);
char F_00919e96(StrBase *s);
void F_005f98c0(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, int z);
void F_005f98f0(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, int z);
void F_005f89f0(StrBase *s);
void F_005f9140(unsigned a, int b);
void F_005f91c0(Flag a, Flag b, Flag c, Flag d, Flag e);
unsigned F_00949b47();
void F_005d4a20(SysInfo *i);
char F_00418a40(StrI *s, const char *o);
void F_0091a93d(StrBase *a, StrBase *b, bool f);
void F_0088ff19(unsigned __int64 *t);
double F_0088ff24();
double F_0088ff32();
double F_0088ff2b();
double F_0088ff40();

struct Mgr {
    char pad0[0x18];
    IR *m18;
    IObs *m1c;
    CmdMap map;
    Rng rng;
    bool Dispatch(ICmd *cmd);
};

inline const unsigned &Max_u(unsigned a, const unsigned &b) { return a < b ? b : a; }

#pragma code_seg(".text$005C8B30")
bool Mgr::Dispatch(ICmd *cmd)
{
    unsigned id = cmd->Id();
    IArgs *args = cmd->Args();
    IRes *res = cmd->Res();
    IY *y;
    switch (id)
    {
        case 0x0bb17c64:
        {
            Str s;
            args->Arg(0)->GetStr(&s);
            if (!F_005fa810(&s, !args->Arg(1)->GetBool()))
            {
                res->Status(2);
            }
            return true;
        }
        case 0x0ba12d1b:
        if (F_00949ade())
        {
            return true;
        }
        res->Status(2);
        return true;
        case 0x0bb5c013:
        if (DAT_00b43c94)
        {
            int n = DAT_00b43c94->V64();
            res->Set(0, Variant(n));
            return true;
        }
        res->Set(0, Variant(0));
        return true;
        case 0x0bbc1580:
        {
            Str s;
            args->Arg(0)->GetStr(&s);
            if (!(s.Size()))
            {
                res->Status(2);
                return true;
            }
            else
            {
                StrBase * a_35 = &s;
                F_0091a847(a_35, &s);
                res->Status(0);
                return true;
            }
        }
        case 0x0bbef8a5:
        if (DAT_00b43cbc)
        {
            res->Set(0, Variant(DAT_00b43cbc->Inline4e0900()));
            return true;
        }
        res->Set(0, Variant(0.0f));
        return true;
        case 0x2bac2385:
        if (DAT_00b43cbc != 0)
        {
            res->Set(0, Variant(DAT_00b43cbc->Inline43d230()));
            return true;
        }
        res->Set(0, Variant(0.0f));
        return true;
        case 0x0bce8aa5:
        {
            Flag f;
            f.v = F_005f9000();
            res->Set(0, Variant(f));
            return true;
        }
        case 0x0bc24f90:
        {
            Str s;
            char b;
            args->Arg(0)->GetStr(&s);
            args->Arg(1)->GetB(&b);
            if (b)
            {
                F_005fa520(&s, DAT_00b43c94->VC0());
                return true;
            }
            F_005fa340(&s);
            return true;
        }
        case 0x2bb17574:
        {
            Str2 s;
            args->Arg(0)->GetStr(&s);
            res->Status(2);
            if (s.Size())
            {
                unsigned a = args->Arg(1)->U32();
                unsigned b = args->Arg(2)->U32();
                unsigned c = args->Arg(3)->U32();
                unsigned d = args->Arg(4)->U32();
                if (c && d)
                {
                    if (F_005f9560(&s, a, b, c, d))
                    {
                        res->Status(0);
                    }
                }
            }
            return true;
        }
        case 0x2bb40833:
        {
            ISys *x = F_008793ec();
            if (!x)
            {
                return true;
            }
            if (args->Is(0, s_00a91b44, 0))
            {
                x->V74(0);
                return true;
            }
            if (args->Is(0, s_00aa1e20, 0))
            {
                x->V74(1);
                return true;
            }
            x->V74(2);
            return true;
        }
        case 0x2bb17c4e:
        {
            Str a;
            Str b;
            res->Status(2);
            args->Arg(0)->GetStr(&a);
            args->Arg(1)->GetStr(&b);
            if (F_005fa560(&a, &b))
            {
                res->Status(0);
            }
            return true;
        }
        case 0x4bb17c4d:
        {
            Str a;
            args->Arg(0)->GetStr(&a);
            res->Status(2);
            Str b;
            if (F_005fab10(&a, &b))
            {
                res->Set(0, Variant(b));
                res->Status(0);
            }
            return true;
        }
        case 0x4bc4581c:
        return true;
        case 0x4c149310:
        {
            Str s;
            Str a;
            Str b;
            char f1 = args->Is(-2, s_00aa1e18, 0);
            char f2 = args->Is(-2, s_00aa1e10, 0);
            if (!f1)
            {
                if (f2)
                {
                    goto do_time;
                }
                f2 = 1;
            }
            {
                Date d;
                unsigned a_18 = d.A();
                F_0090f574(&a, s_00aa1e04, d.C(), d.B(), a_18);
                s.Append(a);
            }
            if (!f2)
            {
                goto do_out;
            }
            do_time:
            {
                Clock t;
                F_0090f574(&b, s_00aa1df4, t.Hour(), t.Min(), t.v % 60);
                if (s.i.b != s.i.e)
                {
                    if (s.i.e + 1 == s.i.c)
                    {
                        unsigned n = s.i.e - s.i.b;
                        s.Grow(Max_u(n, 1) + n);
                    }
                    s.i.e[1] = 0;
                    *s.i.e = ' ';
                    s.i.e++;
                }
                s.Append(b);
            }
            do_out:
            res->Set(0, Variant(s));
            return true;
        }
        case 0x6bce8ae6:
        {
            Flag f;
            f.v = args->Arg(0)->GetBool();
            F_005f90b0(f);
            return true;
        }
        case 0x6bbc0dad:
        {
            Str s;
            args->Arg(0)->GetStr(&s);
            char ok = 0;
            if (s.Size())
            {
                Str b;
                Flag f;
                args->Arg(1)->GetStr(&b);
                args->Arg(2)->GetB(&f);
                ok = F_005c6e80(&s, &b, 0, f);
            }
            if (ok)
            {
                return true;
            }
            res->Status(2);
            return true;
        }
        case 0x6bb9bbe3:
        {
            long n = args->Arg(0)->Int();
            Flag f;
            f.v = args->Arg(1)->GetBool();
            CfgRef p;
            if (!p.v || n == -1)
            {
                if ((n = p.v->V54()) == -1)
                {
                    return true;
                }
            }
            p.v->V5C(n, f);
            return true;
        }
        case 0x6bcecfce:
        {
            unsigned r = 0;
            char ok = 0;
            IView *view;
            if (DAT_00b43cec && (view = DAT_00b43d0c) != 0)
            {
                Vec v;
                ListH list;
                list.head = 0;
                if (!DAT_00b207e4)
                {
                    AllocRef t;
                    ISys *sys = F_008793ec();
                    DAT_00b207e4 = t.v;
                    if (sys != 0)
                    {
                        sys->Find(0x3ae4bea3, 0x3ae4beab, &t);
                    }
                }
                void **node = (void **)DAT_00b207e4->Alloc(0xc);
                node[0] = node;
                node[1] = node;
                list.head = node;
                WorkRef q;
                q.v = 0;
                F_005c8830(&v, args, 0);
                void *m = F_005e55e0(0x48);
                q.Assign(m ? ((IWork *)m)->Init(&v) : 0);
                {
                    IWork *w = q.v;
                    w->Run(&list, -1);
                    r = list.Size();
                    view->VC0(&list);
                    ok = 1;
                    if (w)
                    {
                        w->Release();
                    }
                }
            }
            res->Set(0, Variant(r));
            if (!ok)
            {
                res->Status(2);
            }
            break;
        }
        case 0x8ba12d18:
        return true;
        case 0x8bb14dcb:
        {
            double a = args->Arg(0)->Dbl();
            double b = args->Arg(1)->Dbl();
            if (b <= a)
            {
                b = a + 1.0f;
            }
            res->Set(0, Variant(rng.RangeD(a, b)));
            return true;
        }
        case 0x8bb14dd6:
        {
            int a = args->Arg(0)->Int();
            int b = args->Arg(1)->Int() + 1;
            if (b <= a)
            {
                b = a + 1;
            }
            int a_39 = rng.RangeI(a, b);
            res->Set(0, Variant(a_39));
            return true;
        }
        case 0x8bbd797f:
        return true;
        case 0xabac067c:
        {
            CfgRef p;
            res->Status(2);
            if (p.v)
            {
                Str s;
                if (F_00919e96(&s))
                {
                    Vec v;
                    Str t;
                    F_005c8830(&v, args, 1);
                    F_005c4c80(&v, &t);
                    if (p.v->V1C(&s, &t) != -1)
                    {
                        res->Status(0);
                    }
                }
                else
                {
                    IArg *a0 = args->Arg(0);
                    IArg *a1 = args->Arg(1);
                    unsigned k[3];
                    k[2] = (args->Arg(2))->U32();
                    k[1] = a1->U32();
                    k[0] = a0->U32();
                    QRef q;
                    if (DAT_00b43ca8->Get(k, q.Out()))
                    {
                        unsigned x = q.v->V50(k);
                        if (x)
                        {
                            Str a(x);
                            q.v->V70(k, a.i.b, &x);
                            Str b;
                            F_0090f574(&a, s_00aa1ddc, k[0], k[1], k[2]);
                            Vec w;
                            Str c;
                            F_005c8830(&w, args, 3);
                            F_005c4c80(&w, &c);
                            if (p.v->V18(&a, &b, &c) != -1)
                            {
                                res->Status(0);
                            }
                        }
                    }
                }
                args->Arg(0)->GetStr(&s);
            }
            return true;
        }
        case 0xabac4ee4:
        return true;
        case 0xabb17c74:
        {
            unsigned a = args->Arg(0)->U32();
            char f = args->Is(1, s_00aa1dd4, 0);
            unsigned b = args->Arg(2)->U32();
            unsigned c = args->Arg(3)->U32();
            unsigned d = args->Arg(4)->U32();
            unsigned e = args->Arg(5)->U32();
            if (f)
            {
                F_005f98c0(a, b, c, d, e, 0);
                return true;
            }
            F_005f98f0(a, b, c, d, e, 0);
            return true;
        }
        case 0xabac26b5:
        {
            y = DAT_00b43cac;
            res->Status(2);
            if (y != 0)
            {
                Str a;
                Str b;
                m18->V5C(0xabac26b5, args, &a);
                m18->V2C(0xabac26b5, &b, 0);
                a.i.Erase(0, b.i.e - b.i.b);
                a.Trim();
                int r = 0;
                if (y->V58(&a, &r) && r != 0)
                {
                    res->Status(0);
                    return true;
                }
                return true;
            }
            else
            {
                return true;
            }
        }
        case 0xabce8aa7:
        {
            Flag f;
            f.v = F_005f9090();
            res->Set(0, Variant(f));
            return true;
        }
        case 0xcbb14bdc:
        {
            ISim *g = DAT_00b43c94;
            Str s;
            if (args->Is(0, s_00aa1dd0, 0))
            {
                g->VCC(&s);
            }
            else
            {
                if (args->Is(0, s_00aa1dc8, 0))
                {
                    g->VD0(&s);
                }
                else
                {
                    if (args->Is(0, s_00a86ec0, 0))
                    {
                        g->VD4(&s, -1);
                    }
                    else
                    {
                        if (args->Is(0, s_00aa1dbc, 0))
                        {
                            g->VE8(&s);
                        }
                        else
                        {
                            if (args->Is(0, s_00aa1db4, 0))
                            {
                                g->VD8(&s, -1);
                            }
                            else
                            {
                                if (args->Is(0, s_00aa1dac, 0))
                                {
                                    g->VDC(&s);
                                }
                                else
                                {
                                    if (args->Is(0, s_00aa1da0, 0))
                                    {
                                        g->VEC(&s);
                                    }
                                    else
                                    {
                                        if (args->Is(0, s_00aa1d94, 0))
                                        {
                                            g->VE0(&s);
                                        }
                                        else
                                        {
                                            if (args->Is(0, s_00a9428c, 0))
                                            {
                                                g->VF0(&s);
                                            }
                                            else
                                            {
                                                if (args->Is(0, s_00a869a4, 0))
                                                {
                                                    g->VF4(&s);
                                                }
                                                else
                                                {
                                                    if (args->Is(0, s_00aa1d8c, 0))
                                                    {
                                                        g->VF8(&s);
                                                    }
                                                    else
                                                    {
                                                        if (args->Is(0, s_00a869dc, 0))
                                                        {
                                                            g->V108(&s);
                                                        }
                                                        else
                                                        {
                                                            if (args->Is(0, s_00a869c0, 0))
                                                            {
                                                                g->V100(&s);
                                                            }
                                                            else
                                                            {
                                                                if (args->Is(0, s_00aa1d84, 0))
                                                                {
                                                                    F_005f89f0(&s);
                                                                }
                                                                else
                                                                {
                                                                    res->Status(1);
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
            res->Set(0, Variant(s));
            return true;
        }
        case 0xcbb17c11:
        {
            if (args->Is(0, s_00aa1d7c, 0))
            {
                unsigned a_30 = args->Arg(1)->U32();
                F_005f9140(a_30, 0);
                return true;
            }
            IArg *a;
            if (args->Is(0, s_00aa1e10, 0))
            {
                a = args->Arg(1);
                F_005f9140(a->U32(), 1);
                return true;
            }
            a = args->Arg(0);
            F_005f9140(a->U32(), 1);
            return true;
        }
        case 0xcbb17c12:
        {
            Flag a, f1, f2, f3, f4;
            a.v = args->Arg(0)->GetBool();
            char all = args->Is(-2, s_00aa1d78, 0);
            f1.v = all || args->Is(-2, s_00aa1d70, 0);
            char *ps_v = &f2.v;
            *ps_v = all || args->Is(-2, s_00aa1d64, 0);
            f3.v = all || args->Is(-2, s_00aa1d54, 0);
            f4.v = all || args->Is(-2, s_00aa1d48, 0);
            F_005f91c0(a, f1, f2, f3, f4);
            return true;
        }
        case 0xcc363667:
        {
            Str2 s;
            args->Arg(0)->GetStr(&s);
            s.Lower();
            unsigned m = F_00949b47() >> 10;
            SysInfo i;
            F_005d4a20(&i);
            if (s.i.b == s.i.e)
            {
                res->Set(0, Variant(m));
                res->Set(1, Variant(i.c));
                res->Set(2, Variant(i.d));
                res->Set(3, Variant(i.a));
                res->Set(4, Variant(i.b));
                res->Set(5, Variant(i.e));
            }
            else
            {
                if (F_00418a40(&s.i, s_00aa1d40))
                {
                    res->Set(0, Variant(m));
                }
                else
                {
                    if (F_00418a40(&s.i, s_00aa1d3c))
                    {
                        res->Set(0, Variant(i.c));
                    }
                    else
                    {
                        if (F_00418a40(&s.i, s_00aa1d34))
                        {
                            res->Set(0, Variant(i.d));
                        }
                        else
                        {
                            if (F_00418a40(&s.i, s_00aa1d2c))
                            {
                                res->Set(0, Variant(i.a));
                            }
                            else
                            {
                                if (F_00418a40(&s.i, s_00aa1d24))
                                {
                                    res->Set(0, Variant(i.b));
                                }
                                else
                                {
                                    if (F_00418a40(&s.i, s_00aa1d18))
                                    {
                                        res->Set(0, Variant(i.e));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            break;
        }
        case 0xebbc158b:
        {
            return true;
            Str s;
            args->Arg(0)->GetStr(&s);
            if (s.Size())
            {
                F_0091a93d(&s, &s, !args->Arg(1)->GetBool());
                res->Status(0);
            }
            else
            {
                res->Status(2);
            }
        }
        case 0xebac13fa:
        {
            unsigned __int64 t;
            F_0088ff19(&t);
            Str2 s;
            args->Arg(0)->GetStr(&s);
            unsigned __int64 v;
            if (s.Cmp(s_00aa1d14, 0, 0) == 0)
            {
                v = (unsigned __int64)(F_0088ff24() * (double)t);
            }
            else
            {
                if (s.Cmp(s_00aa1d10, 0, 0) == 0)
                {
                    v = (unsigned __int64)(F_0088ff32() * (double)t);
                }
                else
                {
                    if (s.Cmp(s_00aa1d0c, 0, 0) == 0)
                    {
                        v = (unsigned __int64)(F_0088ff2b() * (double)t);
                    }
                    else
                    {
                        if (s.Cmp(s_00aa1d08, 0, 0) == 0)
                        {
                            v = (unsigned __int64)(F_0088ff40() * (double)t);
                        }
                        else
                        {
                            if (s.Cmp(s_00aa1d04, 0, 0) == 0)
                            {
                                v = (unsigned __int64)(F_0088ff24() * (double)t);
                            }
                            else
                            {
                                v = t;
                            }
                        }
                    }
                }
            }
            res->Set(0, Variant(v));
            return true;
        }
        case 0xcbac32f4:
        case 0xebac3957:
        {
            unsigned k = args->Arg(0)->U32();
            if (!k)
            {
                return true;
            }
            Str s;
            args->Arg(1)->GetStr(&s);
            unsigned k_s1;
            if (s.Size())
            {
                CmdMap *pm = &map;
                Iter it;
                pm->Find(&it, &k_s1);
                if (it.p == pm->head)
                {
                    bool r_10;
                    if (id == 0xcbac32f4)
                    {
                        Pair pr(&k_s1, Entry());
                        IterRet r;
                        pr.e.a.Insert(&r, s);
                        pm->Insert(&r, &pr);
                        m1c->V14(this, k_s1);
                        res->Status(1);
                        return r_10;
                        r_10 = true;
                    }
                    else
                    {
                        r_10 = true;
                    }
                    return r_10;
                    res->Status(0);
                }
                Entry *e = (Entry *)(it.p + 0x14);
                if (id == 0xcbac32f4)
                {
                    StrSet *o = &e->b;
                    if (o->Find(s) != o->head)
                    {
                        o->Erase(s);
                        res->Status(0);
                    }
                    else
                    {
                        if (e->a.Find(s) == e->a.head)
                        {
                            IterRet r;
                            e->a.Insert(&r, s);
                            res->Status(1);
                        }
                        else
                        {
                            res->Status(1);
                        }
                    }
                }
                else
                {
                    if (e->a.Find(s) != e->a.head)
                    {
                        e->a.Erase(s);
                    }
                    StrSet *o = &e->b;
                    if (o->Find(s) != o->head)
                    {
                        o->Erase(s);
                    }
                    res->Status(0);
                }
                if (e->a.size == 0)
                {
                    m1c->V18(this, k_s1);
                    if (e->b.size == 0)
                    {
                        pm->Erase(it);
                    }
                }
            }
            return true;
        }
        default:
        break;
    }
    {
        CmdMap *pm = &map;
        Iter it;
        pm->Find(&it, &id);
        if (it.p == pm->head)
        {
            return true;
        }
        Hook *h = (Hook *)(it.p + 0x14);
        Hdr *hd = h->h;
        ((HookSub *)h->sub)->Run(hd->c, hd);
        h->Run();
    }
    return true;
}
#pragma code_seg()
