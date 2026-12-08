//@@block 00444480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G994_Str { char d[0x14]; G994_Str(const char*); ~G994_Str(); int _pad_prm[3]; };
struct G994_R4 { int a, b, c, d; bool f43fde0(int, int); };
bool __stdcall G994_441a10(G994_R4*, int);
bool __stdcall G994_441b20(G994_R4*, G994_R4*);
struct G994_Step {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual G994_R4* Get5(); V1 V1
    virtual const char* S8(); virtual const char* S9(); V1 virtual int I11(); V1 V1 V1
    virtual void V15(); V1 V1 virtual int I18(); V1 virtual int Type();
    char pad[0xec]; bool bF0;
    bool Check(int, int);
};
struct G994_X25 { V16 V1 V1 V1 virtual void Get19(int, int*, int*); V1 virtual void Set21(int, int, int); };
struct G994_Obj10 {
    virtual bool QI(unsigned, void**); virtual void AddRef(); virtual void Release();
    V4 V1 virtual void Pos8(G994_R4*); V1 V1 virtual void Rect11(G994_R4*);
};
struct G994_TMsg {
    V4 virtual unsigned Type(); V4 virtual int I9(); virtual G994_Obj10* O10(); V1 V1 V1
    virtual int I14(); virtual int I15(); V1 V1 V1 virtual int I19(); V1 virtual void S21(int);
    V1 V1 V1 virtual G994_X25* X25(); V4 V1 V1 virtual void* W32();
};
struct G994_Q0 { virtual bool QI(unsigned, void**); virtual void AddRef(); virtual void Release(); };
struct G994_I1 {
    V1 V1 virtual void Release(); V4 V1 virtual bool Has8(unsigned); V4 V4 V4 V1 virtual bool B22(int);
    V16 V1 V4 V4 virtual bool B47(int, int); V4 V4 V1 V1 V1 virtual void Get59(int*, int*);
};
struct G994_IA { V1 V1 virtual void Release(); V1 V1 virtual void Get5(int*, int*); virtual bool B6(); };
struct G994_IB { V1 V1 virtual void Release(); V4 V1 virtual void Get8(int*, int*); V1 V1 virtual bool B13(); };
struct G994_IC { V1 V1 virtual void Release(); V1 virtual int I4(); };
struct G994_IW { V1 V1 virtual void Release(); V4 V4 V1 V1 V1 virtual void Rect14(G994_R4*); };
template<class T> struct G994_AR {
    T* p;
    G994_AR() : p(0) {}
    ~G994_AR() { if (p) p->Release(); }
    void** AsPPVoid();
    T* operator->() { return p; }
};
struct G994_WH { G994_Q0* p; G994_WH(void*); int _pad_prm[1]; };
struct G994_G16 { V16 virtual int I16(); };
struct G994_Cnt { V4 V4 V1 V1 virtual unsigned Count(); };
struct G994_GD3C { V4 V1 V1 V1 virtual G994_Cnt* Get(unsigned); };
struct G994_GCCC { V4 V1 V1 V1 virtual void Do(G994_TMsg*, void*); };
struct G994_Buf { int a[16];  };
struct G994_GD04 { V4 V4 V1 V1 virtual void Get(int, G994_Buf*); };
struct G994_GCEC { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Conv(int, int, int*, int*); };
struct G994_GD00 { V4 V1 V1 virtual void Show(int, void*, int, int, int, int, int, int, int, int, int); };
extern G994_G16* g994_b43da4;
extern G994_GD3C* g994_b43d3c;
extern G994_GCCC* g994_b43ccc;
extern G994_GD04* g994_b43d04;
extern G994_GCEC* g994_b43cec;
extern G994_GD00* g994_b43d00;
struct G994_CMB { virtual ~G994_CMB(); };
struct G994_CM : G994_CMB { virtual ~G994_CM() {} };
struct G994_Region { G994_R4 r; G994_CM m; G994_Region(G994_R4*, int); int _pad_prm[1]; };
struct G994_ARBuf { void* p; G994_ARBuf& operator=(G994_X25*); };
struct G994_B0 { V4 V1 V1 V1 virtual void Act7(); V1 virtual G994_Step* GetStep(); int b4, b8; };
struct G994_S { virtual bool DoMessage(G994_TMsg*); char s4[0x1c]; G994_ARBuf ar; char s24[0xa]; W_prmw<bool> flag; };
struct G994_Tut : G994_B0, G994_S {
    bool DoMessage(G994_TMsg*);
    void moveToNext(); void tick_self(int, int, int, int, int); void f442760(G994_X25*);
    void f442430(int, int, int, int); bool f441a10(G994_R4*, int); void setText(const G994_Str&); bool IsRightPos(int, int);
};
#pragma code_seg(".text$00444480")
bool G994_Tut::DoMessage(G994_TMsg* msg)
{
    unsigned type = msg->Type();
    G994_Step* step = GetStep();
    if (step)
    {
        step->AddRef();
        switch (type)
        {
            case 0x66956816:
            if (step->Type() == 0xd)
            {
                int n = g994_b43da4->I16();
                if (n > step->I18())
                {
                    moveToNext();
                }
            }
            break;
            case 0x4c05a5e6:
            switch (msg->I9())
            {
                case 1:
                if (flag && step->Type() == 0xc)
                {
                    bool has = false;
                    if (g994_b43d3c)
                    {
                        G994_Cnt* c = g994_b43d3c->Get(0x621cda33);
                        if (c)
                        {
                            has = c->Count() > 0;
                        }
                    }
                    if (!has)
                    {
                        flag = false;
                        moveToNext();
                    }
                    else
                    {
                        tick_self(1, 0, 0, 0, 0);
                    }
                }
                break;
                case 2:
                Act7();
                break;
                case 4:
                f442760(msg->X25());
                break;
                case 3:
                {
                    unsigned n = msg->I19();
                    if (n != 0)
                    {
                        msg->S21(n - 1);
                        g994_b43ccc->Do(msg, static_cast<G994_S*>(this));
                    }
                    else
                    {
                        int a = 0, b = 0;
                        {
                            G994_X25* x = msg->X25();
                            int c = msg->I14();
                            x->Get19(c, &a, &b);
                            x->Set21(c, 0x7fffffff, 200);
                            G994_ARBuf c_45 = ar;
                            ar = x;
                        }
                        f442430(a, b, a, b);
                    }
                    break;
                }
            }
            break;
            case 0x7699455:
            {
                int ob = msg->I15();
                int n = msg->I19();
                if (step->Type() == 1 && n > 0)
                {
                    G994_R4* a_214 = step->Get5();
                    if (f441a10(a_214, ob) && n == step->I18())
                    {
                        moveToNext();
                        return true;
                        G994_Step* c_6 = *(G994_Step* *)&step;
                        c_6->Release();
                    }
                    if (n != 15)
                    {
                        step->V15();
                        G994_Str s(step->S9());
                        setText(s);
                    }
                }
                step->Release();
                return true;
            }
            case 0x894671f6:
            if (flag)
            {
                int a = msg->I9();
                msg->I14();
                if (a == 1)
                {
                    if (step->Type() == 0xc)
                    {
                        moveToNext();
                    }
                    flag = false;
                }
            }
            break;
            case 0xe94671eb:
            {
                int a = msg->I9();
                int b = msg->I14();
                if (a == 1)
                {
                    G994_Buf buf;
                    g994_b43d04->Get(b, &buf);
                    int x = 0, y = 0;
                    g994_b43cec->Conv(buf.a[5], buf.a[7], &x, &y);
                    if (step->Get5()->f43fde0(x, y))
                    {
                        flag = true;
                        tick_self(1, 0, 0, 0, 0);
                        moveToNext();
                    }
                    else
                    {
                        step->V15();
                        G994_Str s(step->S9());
                        setText(s);
                    }
                }
                {
                    G994_Str s(step->S8());
                    setText(s);
                }
                break;
            }
            case 0xe8bda2e7:
            if (step->Type() == 5)
            {
                G994_WH w(msg->W32());
                {
                    G994_AR<G994_IW> r;
                    if (w.p->QI(0xe818fced, r.AsPPVoid()))
                    {
                        int t = msg->I14();
                        if (r.p && t == 6)
                        {
                            G994_R4 a = *step->Get5();
                            G994_R4 b;
                            r->Rect14(&b);
                            if (G994_441b20(&b, &a))
                            {
                                moveToNext();
                            }
                            else
                            {
                                G994_Str s(step->S9());
                                setText(s);
                            }
                        }
                    }
                }
                w.p->Release();
            }
            break;
            case 0x99ef1142:
            if (step->Type() == 2)
            {
                G994_Obj10* o = msg->O10();
                G994_I1* r = 0;
                if (o->QI(0xa821ef94, (void**)&r) && !r->Has8(0x80000000))
                {
                    int n = step->I18();
                    if (r->B22(n) && !r->Has8(0x200000))
                    {
                        int x, y;
                        x = 0;
                        r->Get59(&x, &y);
                        if ((step->bF0 ? (r->B47(1, n) && r->B47(3, n)) : (r->B47(0, n) && r->B47(2, n)))
                        && step->Check(x, y))
                        {
                            moveToNext();
                        }
                        else
                        {
                            G994_Str s(step->S9());
                            setText(s);
                        }
                        y = 0;
                    }
                }
                if (r != 0)
                {
                    r->Release();
                }
            }
            else
            {
                if (step->Type() == 0x11)
                {
                    {
                        G994_Obj10* o = msg->O10();
                        G994_AR<G994_IA> ra;
                        G994_AR<G994_IB> rb;
                        if (!(o->QI(0xc98f3b24, ra.AsPPVoid())) || ra->B6())
                        {
                            if (o->QI(0xa8c86142, rb.AsPPVoid()) && !rb->B13())
                            {
                                int x = 0, y = 0;
                                rb->Get8(&x, &y);
                                if (step->bF0)
                                {
                                    if (step->Check(x, y))
                                    {
                                        moveToNext();
                                    }
                                    else
                                    {
                                        G994_Str s(step->S9());
                                        setText(s);
                                    }
                                }
                                else
                                {
                                    if (step->Check(x, y))
                                    {
                                        moveToNext();
                                    }
                                    else
                                    {
                                        G994_Str s(step->S9());
                                        setText(s);
                                    }
                                }
                            }
                        }
                        else
                        {
                            int x = 0, y = 0;
                            ra->Get5(&x, &y);
                            if (step->bF0)
                            {
                                if (!(step->Check(x, y)))
                                {
                                    G994_Str s(step->S9());
                                    setText(s);
                                }
                                else
                                {
                                    moveToNext();
                                }
                            }
                            else
                            {
                                if (step->Check(x, y))
                                {
                                    moveToNext();
                                }
                                else
                                {
                                    G994_Str s(step->S9());
                                    setText(s);
                                }
                            }
                        }
                    }
                    step->Release();
                    return true;
                }
                else
                {
                    if (step->Type() == 3)
                    {
                        G994_Obj10* o = msg->O10();
                        int id = step->I11();
                        {
                            G994_AR<G994_IC> rc;
                            if (o->QI(0x87dda3a9, rc.AsPPVoid()) && rc->I4() == id)
                            {
                                G994_R4 p;
                                o->Pos8(&p);
                                if (IsRightPos(p.a, p.c))
                                {
                                    moveToNext();
                                }
                                else
                                {
                                    G994_R4 rr;
                                    o->Rect11(&rr);
                                    G994_R4 rr_s1;
                                    G994_Region reg(&rr_s1, 1);
                                    g994_b43d00->Show(1, &reg, 0, 1, 0, 0, 0, 0, 0, 0, 0);
                                    G994_Str s(step->S9());
                                    setText(s);
                                }
                            }
                        }
                    }
                }
            }
            break;
        }
        step->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00444480
// cleaner: volatile removed (automatic)
