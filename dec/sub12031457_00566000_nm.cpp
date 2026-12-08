//@@block 00566000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" double fabs(double);
#pragma intrinsic(fabs)

extern "C" void* __cdecl new587(unsigned n);
extern "C" void __cdecl del587(void* p);
extern char vt587[];
extern float g587_init;
extern const float g587_none;

struct Vec587 {
    float x, y, z; int _pad_prm[1]; };

struct StrA587 {
    void* vp;
    char* b;
    char* e;
    char* c;
    int rc;
    int pad;
    StrA587();
    ~StrA587();
};
struct StrB587 {
    void* vp;
    char* b;
    char* e;
    char* c;
    long rc;
    StrB587();
    __forceinline ~StrB587() {
        vp = vt587;
        if (b) del587(b);
    } int _pad_prm[3]; };
extern "C" void __stdcall sprintf587(void* s, const char* fmt, ...);
extern "C" void __cdecl money587(__int64 v, void* s);

struct Win587 {
    V16 V16 V4
    virtual char child(unsigned id, unsigned iid, void** out);
    virtual char childR(unsigned id, unsigned iid, void** out);
};
struct Cap587 {
    V64 V4 V4 V1 V1
    virtual void setCaption(void* s);
};
struct Gauge587 {
    V1 V1
    virtual void Release();
    V4 V1
    virtual void setMin(float v);
    V1
    virtual void setMax(float v);
    V1
    virtual void setVal(float v);
};
struct Text587 {
    V1 V1
    virtual void Release();
    virtual Cap587* asWin();
};
struct Ind587 {
    V1 V1
    virtual void Release();
    V1 V1
    virtual void f5(int a, unsigned char b);
    V1 V1 V1
    virtual void f9(unsigned char a);
};
template <class T> struct AR587 {
    T* p;
    __forceinline AR587() { p = 0; }
    __forceinline ~AR587() { if (p) p->Release(); }
    __forceinline void** pp() {
        if (p) {
            T* t = p;
            p = 0;
            t->Release();
        }
        return (void**)&p;
    }
};
struct Obj5_587 {
    V16 V4 V1 V1
    virtual char f22(unsigned f);
};
struct Veh587 {
    char _0[0x2c];
    float m2c, m30, m34;
    char _1[0x9c - 0x38];
    float m9c;
    char _2[0x114 - 0xa0];
    unsigned m114;
    char _3[0x144 - 0x118];
    int m144;
    char _4[0x178 - 0x148];
    int m178;
    char _5[0x1ff - 0x17c];
    unsigned char m1ff;
    char _6[0x238 - 0x200];
    float m238, m23c, m240, m244, m248, m24c, m250, m254, m258, m25c, m260, m264, m268;
};
struct Cam587 {
    V4 V1
    virtual Obj5_587* f5();
    V1
    virtual void getPos(Vec587* v);
    V1 V1 V1
    virtual void getRot(Vec587* v);
    V16 V1 V1 V1
    virtual char f31(unsigned f);
    V1 V1
    virtual float speed();
    V16 V4 V1 V1
    virtual Veh587* occ(int n);
};
struct Terr587 {
    V4 V4 V1 V1 V1
    virtual char inBounds(float x, float z);
    V1
    virtual float alt(float x, float z);
    V4 V4 V4 V1 V1 V1
    virtual float sea();
};
struct Budget587 {
    V4 V1 V1
    virtual __int64 funds();
};
struct BudgetS587 {
    V4 V1 V1
    virtual Budget587* f6();
};
struct Sim587 {
    V16 V16 V16 V4
    virtual Budget587* budget();
    V16 V16 V4 V4 V1 V1
    virtual void cell(float x, float z, int* a, int* b);
};
struct Grid587 {
    V16 V1 V1
    virtual float alt(int a, int b);
};
struct Aems587 {
    V4 V1 V1 V1
    virtual void f7(float v);
    virtual void f8(float v);
};
extern "C" Aems587* __cdecl aems587();
extern Terr587* g587_terr;
extern Sim587* g587_sim;
extern Grid587* g587_grid;
struct Timer587 {
    unsigned char running();
    void elapsed(float* out);
};
struct M1c587 {
    V16 V16 V16 V4 V4 V1 V1
    virtual void f58();
};
struct Ctl587 {
    V4 V4
    virtual void setId(unsigned id);
    V16 V1 V1
    virtual void stop();
    char _0[0xc];
    unsigned m10;
    char _1[0x1c - 0x14];
    M1c587* m1c;
    char _2[0x30 - 0x20];
    Cam587* m30;
    char _3[0x40 - 0x34];
    float m40;
    unsigned char m44;
    char _4[0x48 - 0x45];
    Timer587 m48;
    char _5[0xa4 - 0x49];
    Win587* ma4;
    void Update();
};

//@@block 00566000
#pragma code_seg(".text$00566000")
void Ctl587::Update()
{
    if ((((m30) && (!m30->f31(0x8000000)))) && ((!m30->f31(1))))
    {
        char* buf = (char*)new587(8);
        *buf = 0;
        Vec587 rot, pos0;
        pos0.x = g587_init = g587_init;
        pos0.y = g587_init;
        pos0.z = g587_init;
        rot.x = g587_init;
        rot.y = g587_init;
        rot.z = g587_init;
        m30->getPos(&pos0);
        Vec587* a_89 = &rot;
        m30->getRot(a_89);
        Veh587* e = m30->occ(0x10);
        if (e)
        {
            if (e->m9c == g587_none || e->m114 == 0)
            {
                m10 = 0xc16c4e1b;
                setId(0xc16c4e1b);
            }
            else
            {
                unsigned t = e->m114;
                m10 = t;
                setId(t);
            }
        }
        if (ma4)
        {
            AR587<Gauge587> g8;
            AR587<Ind587> i10;
            AR587<Text587> tC;
            if (e)
            {
                if (ma4->child(0xebcb9403, 0xbcbf1df, g8.pp()))
                {
                    float sp = m30->speed();
                    g8.p->setMin(0.0f);
                    g8.p->setMax(m40);
                    g8.p->setVal(sp);
                }
                Win587* w1 = ma4;
                if (w1->child(0x2bcb940b, 0xbcbf1df, g8.pp()))
                {
                    float lo;
                    lo = e->m30;
                    float hi = e->m34;
                    float v = e->m2c;
                    float r;
                    if (v < lo)
                    {
                        r = lo;
                    }
                    else
                    {
                        if (v > hi)
                        {
                            r = hi;
                        }
                        else
                        {
                            r = v;
                        }
                    }
                    g8.p->setMin(e->m30);
                    g8.p->setMax(e->m34);
                    g8.p->setVal(r);
                }
                Win587* w2 = ma4;
                if (w2->child(0x2bcbce68, 0xbcbf1df, g8.pp()))
                {
                    Vec587 pos;
                    m30->getPos(&pos);
                    Terr587* t = g587_terr;
                    char in = t->inBounds(pos.x, pos.z);
                    if (in)
                    {
                        t->alt(pos.x, pos.z);
                    }
                    else
                    {
                        t->sea();
                    }
                    float h;
                    if (m30->f5()->f22(0x4004))
                    {
                        if (in)
                        {
                            h = t->alt(pos.x, pos.z);
                        }
                        else
                        {
                            h = t->sea();
                        }
                    }
                    else
                    {
                        int cx, cz;
                        g587_sim->cell(pos.x, pos.z, &cx, &cz);
                        if (in)
                        {
                            h = g587_grid->alt(cx, cz);
                        }
                        else
                        {
                            h = t->sea();
                        }
                    }
                    float a = pos.y - h;
                    Win587* w3 = ma4;
                    if (w3->child(0xec0ea996, 0x212cdc1f, tC.pp()))
                    {
                        StrA587 s;
                        sprintf587(&s, "%.0f", (double)a);
                        tC.p->asWin()->setCaption(&s);
                    }
                    g8.p->setMin(0.0f);
                    g8.p->setMax(100.0f);
                    while (a > 100.0f)
                    {
                        a -= 100.0f;
                    }
                    g8.p->setVal(a);
                }
                Win587* w4 = ma4;
                if (w4->child(0x6bcbce73, 0xbcbf1df, g8.pp()))
                {
                    g8.p->setMin(-0.5235988f);
                    g8.p->setMax(0.5235988f);
                    g8.p->setVal(e->m238);
                }
                Win587* w5 = ma4;
                if (0 == !(w5->child(0x2bf98d69, 0xbcbf1df, g8.pp())))
                {
                    g8.p->setMin(e->m248);
                    g8.p->setMax(e->m24c);
                    g8.p->setVal(e->m250);
                }
                Win587* w6 = ma4;
                if (w6->child(0xebf98d37, 0xbcbf1df, g8.pp()))
                {
                    g8.p->setMin(e->m254);
                    g8.p->setMax(e->m258);
                    g8.p->setVal(e->m25c);
                }
                Win587* w7 = ma4;
                if (w7->child(0x6c0ae7b1, 0xbcbf1df, g8.pp()))
                {
                    g8.p->setMin(e->m23c);
                    g8.p->setMax(e->m240);
                    g8.p->setVal(e->m244);
                }
                Win587* w8 = ma4;
                if (w8->child(0x2c0c1c8c, 0xbcbf1df, g8.pp()))
                {
                    g8.p->setMin(e->m260);
                    g8.p->setMax(e->m264);
                    g8.p->setVal(e->m268);
                }
                Win587* w9 = ma4;
                if (w9->child(0xc16c9b9, 0x8810, i10.pp()))
                {
                    i10.p->f5(1, m44);
                }
                Win587* w10 = ma4;
                if (w10->child(0xac0ea9db, 0x212cdc1f, tC.pp()))
                {
                    StrB587 s;
                    __int64 a_16 = g587_sim->budget()->funds();
                    money587(a_16, &s);
                    tC.p->asWin()->setCaption(&s);
                }
                Win587* w11 = ma4;
                if (w11->childR(0x8c3923ae, 0x212cdc1f, tC.pp()))
                {
                    StrB587 s;
                    sprintf587(&s, "%d", e->m144 - e->m178);
                    tC.p->asWin()->setCaption(&s);
                    Win587* w12 = ma4;
                    if (w12->childR(0x6c3a0a6f, 0x8810, i10.pp()))
                    {
                        i10.p->f9(e->m1ff);
                    }
                }
            }
            m1c->f58();
        }
        if (!(!e))
        {
            float r1 = m40 > 0.0f ? (float)fabs(m30->speed()) / m40 : 0.0f;
            float r2;
            aems587()->f7(r1);
            if (e->m34 > 0.0f)
            {
                r2 = e->m34 <= e->m30 ? (float)fabs(e->m2c) / e->m34 : ((float)fabs(e->m2c) - e->m30) / (e->m34 - e->m30);
            }
            else
            {
                r2 = 0.0f;
            }
            aems587()->f8(r2);
        }
        del587(buf);
    }
    if (m48.running())
    {
        float t;
        m48.elapsed(&t);
        if (t >= 9000.0f)
        {
            stop();
        }
    }
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
// improves: 00566000
