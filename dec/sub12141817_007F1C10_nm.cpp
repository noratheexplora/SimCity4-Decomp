typedef unsigned int uint;
#define V1(x) virtual void x();
#define V2(x) V1(x##a) V1(x##b)
#define V4(x) V2(x##c) V2(x##d)
#define V8(x) V4(x##e) V4(x##f)
#define V16(x) V8(x##g) V8(x##h)

struct Obj {
    static void* operator new(uint);
    V1(s00)
    virtual void AddRef();
    virtual void Release();
    V1(s0c)
    virtual bool v10(int);
    virtual void v14(int);
    virtual void v18();
    virtual void v1c();
};
struct ObjN {
    V1(s00) V1(s04) V1(s08) V2(s0c)
    virtual void v14();
};
struct Ref {
    Obj* p;
    Ref() : p(0) {}
    Ref(Obj* o);
    ~Ref() { if (p) p->Release(); }
    void** AsPP();
};
template <class T> struct Ref2T {
    T* p;
    Ref2T(T* o);
};
struct Ref2 {
    Obj* p;
    Ref2(Obj* o);
};
struct N4bd230 : Obj { char b[0x40]; N4bd230(); Obj* Make(); };
struct N4d7f00 : Obj { char b[0x7c]; N4d7f00(); Obj* Make(); };
struct N6620a0 : Obj { char b[0x54]; N6620a0(int kind); Obj* Make(int kind); };
struct N4b9070 : Obj { char b[0xd4]; N4b9070(); };
struct N4c4590 : Obj { char b[0x9c]; N4c4590(int kind, int n); Obj* Make(int kind, int n); };
struct N4ba7d0 : Obj { char b[0x8c]; N4ba7d0(int kind); Obj* Make(int kind); };
struct N4d76f0 : Obj { char b[0x2c]; N4d76f0(); Obj* Make(); };
struct N76ab30 : Obj { char b[0xc]; N76ab30(); void Init(); };
struct N791360 : Obj { char b[0x1c]; N791360(); void Init(); };
struct N4f2450 : Obj { char b[0x7c]; N4f2450(); void Init(); };

struct Wnd {
    V4(s00) V1(s10)
    virtual uint GetId();
    V4(s18) V2(s28)
    virtual bool v30();
};
struct Val {
    V8(s00) V1(s20)
    virtual char GetBool();
    V16(s28) V16(s68) V8(sa8) V4(sc8) V2(sd8) V8(se0) V4(s100) V4(s110) V1(s120)
    virtual int* v124();
};
struct Param {
    V4(s00) V1(s10)
    virtual Val* Get(int i);
};
struct P154 {
    V8(s00) V1(s20)
    virtual void v24();
    V2(s28)
    virtual void v30();
    V2(s34)
    virtual bool v3c();
    V8(s40) V4(s60)
    virtual void v70(int);
};
struct G58 {
    V16(s00) V4(s40) V2(s50)
    virtual bool v58();
};
struct G94 {
    V8(s00) V1(s20)
    virtual void v24(bool, bool);
    virtual void v28(bool, char);
    V1(s2c)
    virtual void v30(bool);
    V16(s34) V8(s74) V1(s94)
    virtual char* v98();
};
struct GdbcX {
    V4(s00) V1(s10)
    virtual void v14(int);
    virtual char v18();
    V16(s1c) V4(s5c) V2(s6c)
    virtual void v74(int);
};
struct Gdb8 {
    V8(s00) V1(s20)
    virtual void v24();
    virtual bool v28();
};
struct Msg {
    V1(s00)
    virtual void AddRef();
    virtual void Release();
    V2(s0c)
    virtual void SetType(uint);
    Msg();
    char b[0x28];
};
struct Gcc {
    V4(s00)
    virtual void v10(Msg*, int);
};
struct B1 {
    char b1[4];
    void m99bde4();
};
struct Vec {
    float x, y, z;
    Vec(float a, float b, float c) { x = a; y = b; z = c; }
};
struct G913X {
    V16(s00) V8(s40)
    virtual bool v60(int);
    V8(s64)
    virtual void v84();
    virtual void v88(B1*, int*, int*);
    V1(s8c)
    virtual int v90();
    virtual void v94(int);
};
struct F0 {
    void Spin(float a, float b);
    void Look(Vec* v);
};
struct F4 {
    V16(s00) V4(s40)
    virtual void v50();
    V16(s54) V8(s94) V4(sb4) V2(sc4) V1(scc) V8(sd0)
    virtual bool vf0(int, int, Vec*, int, int);
};
struct P18c {
    V16(s00) V16(s40) V4(s80) V1(s90)
    virtual bool v94(uint, uint, void**);
    V16(s98) V16(sd8) V1(s118)
    virtual int v11c();
};
struct G602 {
    V8(s00) V4(s20)
    virtual void v30(bool);
    virtual char v34();
    V2(s38)
    virtual void v40();
};
struct O7bd {
    V1(s00) V1(s04)
    virtual void Release();
    void m7bdc90(int);
    void m7b69e0();
};
struct Gcd8 { char b[0xf0a]; char flag; };

extern G58* DAT_00b43cec;
extern G94* DAT_00b43c94;
extern GdbcX* DAT_00b43dbc;
extern Gdb8* DAT_00b43db8;
extern Gcc* DAT_00b43ccc;
extern Gcd8* DAT_00b43cd8;
extern float DAT_00b4e43c;
G913X* FUN_00913c46();
G602* FUN_00602600();
bool FUN_00891ae4(int);
O7bd* FUN_007bdd60(int, int, B1*, int);
void FUN_007b7530(B1*, int);

struct B0 {
    V8(s00)
    virtual void v20(int);
    virtual void v24();
    virtual void v28();
    V4(s2c)
    virtual void v3c();
    virtual void v40();
    V4(s44) V2(s54) V1(s5c)
    virtual Wnd* v60();
    virtual void v64(Obj*, int);
    virtual void v68(int);
    virtual void v6c(int);
    V16(s70) V8(sb0) V2(sd0) V1(sd8)
    virtual void vdc(int);
    V2(se0) V1(se8)
    virtual void vec();
    virtual void vf0();
    char b0[8];
};
struct View : B0, B1 {
    char a[0xe0];
    F0* f0;
    F4* f4;
    char b[0x2c];
    char b124;
    char c[0xf];
    int m134, m138;
    char d[0x18];
    P154* p154;
    char e[0x34];
    P18c* p18c;
    char f[0x68];
    int m1f8, m1fc;
    char g[0x148];
    int m348, m34c;

    void m7e59b0();
    void m7e5fb0();
    void m7e6c60();
    void m7e6da0(int);
    void m7e6ee0();
    void m7e70c0(uint);
    void m7e9150();
    void m7e9fa0(uint, uint, int);
    void m7f0840(int);
    bool OnCommand(uint msg, Param* p2, int p3);
};

#define NEWWIN(T, MODE, ARGS) { Ref2 r(new T ARGS); Obj* q = r.p; v64(q, MODE); if (q) q->Release(); }

#pragma code_seg(".text$007F1C10")
bool View::OnCommand(uint msg, Param* p2, int p3)
{
    switch (msg) {
    case 0x2a94826b:
    case 0x2a94826e:
    case 0x2a948272:
        m348 = 0; m34c = 0; m7e6c60();
        break;
    case 0x0b980587: { Ref2T<N4bd230> r(new N4bd230); Obj* q = r.p; v64(q, 2); if (q) q->Release(); } break;
    case 0x0b980581: { Ref2T<N4d7f00> r(new N4d7f00); Obj* q = r.p; v64(q, 2); if (q) q->Release(); } break;
    case 0x2a948275:
        m348 = m34c = 0; m7e6c60();
        break;
    case 0x2a9484da:
        if (m348 == 0 && m34c == 0) f0->Spin(3.14159274f, 1.0f);
        break;
    case 0x2a9484f2:
        if (m348 == 0 && m34c == 0) f0->Spin(4.71238899f, 1.0f);
        break;
    case 0x2a9484ff:
        if (m348 == 0 && m34c == 0) f0->Spin(0.0f, 1.0f);
        break;
    case 0x2a94850b:
        if (m348 == 0 && m34c == 0) f0->Spin(1.57079637f, 1.0f);
        break;
    case 0x2a94a04b: m7e5fb0(); break;
    case 0x2a94a5b6:
        if (DAT_00b43cec->v58()) m7e9150();
        break;
    case 0x2b79e72b:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (8))
        break;
    case 0x2bcbd5f1: v20(5); break;
    case 0x2bfe0bea: m7e9fa0(0x6a2b245f, 0x6bb942d7, 0); break;
    case 0x2bfe1095: m7e9fa0(0x6a2b245f, 0x0b96ae64, 0); break;
    case 0x2bfe11c9: m7e9fa0(0x6a2b245f, 0x4bafba9f, 0); break;
    case 0x4be098f7:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (10))
        break;
    case 0x4be098fd:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (12))
        break;
    case 0x6a935c34: {
        Ref r;
        if (p18c->v94(0x2988bc85, 0x8810, r.AsPP())) {
            if (r.p->v10(1)) r.p->v1c(); else r.p->v18();
        }
    } break;
    case 0x6a935ca4: {
        Ref r;
        if (p18c->v94(0xc988bc79, 0x8810, r.AsPP())) {
            if (r.p->v10(1)) r.p->v1c(); else r.p->v18();
        }
    } break;
    case 0x6a935cad:
        if (p154) {
            if (p154->v3c()) p154->v30(); else p154->v24();
        }
        break;
    case 0x6a935cb0:
        if (p154) {
            p154->v70(0);
            if (p154->v3c()) p154->v30();
            m7e59b0();
        }
        break;
    case 0x6a935cb2:
        if (p154) {
            p154->v70(1);
            if (p154->v3c()) p154->v30();
            m7e59b0();
        }
        break;
    case 0x6a935ca8: {
        Ref r;
        if (p18c->v94(0x4988bc6a, 0x8810, r.AsPP())) {
            if (r.p->v10(1)) r.p->v1c(); else r.p->v18();
        }
    } break;
    case 0x6a935cab: {
        Ref r;
        if (p18c->v94(0x8988bc94, 0x8810, r.AsPP())) {
            if (r.p->v10(1)) r.p->v1c(); else r.p->v18();
        }
    } break;
    case 0x6a935cb5:
        if (p154) {
            p154->v70(2);
            if (p154->v3c()) p154->v30();
            m7e59b0();
        }
        break;
    case 0x6a935cb7: v24(); break;
    case 0x6a935cba: v28(); break;
    case 0x6a935cbd: v20(0); break;
    case 0x6a935cbf: v20(1); break;
    case 0x6a935cc2: v20(2); break;
    case 0x6a935cc4: v20(3); break;
    case 0x6a935cc7: v20(4); break;
    case 0x6a935cc9: v3c(); break;
    case 0x6a935ccc: v40(); break;
    case 0x6a935cd8:
        if (m348 == 0 && m34c == 0) { m348 = -1; m7e6c60(); }
        break;
    case 0x6a935cdd:
        if (m348 == 0 && m34c == 0) { m34c = -1; m7e6c60(); }
        break;
    case 0x6a935ce0:
        if (m348 == 0 && m34c == 0) { m348 = 1; m7e6c60(); }
        break;
    case 0x6a935ce2:
        if (m348 == 0 && m34c == 0) { m34c = 1; m7e6c60(); }
        break;
    case 0x6a935ce5: {
        Vec v(DAT_00b4e43c, DAT_00b4e43c, DAT_00b4e43c);
        int x, y;
        G913X* g = FUN_00913c46();
        g->v88(this, &x, &y);
        if (f4->vf0(x, y, &v, 0, 1)) f0->Look(&v);
    } break;
    case 0x6a935ce8: {
        Gcc* g = DAT_00b43ccc;
        if (g) {
            Msg* m = new Msg;
            m->AddRef();
            m->SetType(0x277a9364);
            g->v10(m, 0);
            m->Release();
        }
    } break;
    case 0x6a935cf1:
        if (m134 != m138) v6c(0);
        else if (m1fc) vf0();
        else if (m1f8) vec();
        break;
    case 0x6a935cf7: m7e6da0(1); break;
    case 0x6a935d0b: m7e6da0(2); break;
    case 0x6a935d0e: m7e6da0(3); break;
    case 0x6a935d11: m7e6da0(4); break;
    case 0x6a935d17: m7e6da0(5); break;
    case 0x6a935d1a: m7e6da0(6); break;
    case 0x6a935d1d: m7e6da0(7); break;
    case 0x6a935d25: m7e6da0(8); break;
    case 0x6a935d28: m7e6da0(14); break;
    case 0x6a935cf3:
    case 0x6a935cf4:
    case 0x6a935d36:
        if (DAT_00b43cec->v58()) {
            Wnd* w = v60();
            if (w && !w->v30()) { v68(0); w = v60(); }
            switch (msg) {
            case 0x6a935cf3:
                if (!w || w->GetId() != 0xc7af928e) { Ref2 r(new N4c4590(0, 0x32)); Obj* q = r.p; v64(q, 0); if (q) q->Release(); }
                break;
            case 0x6a935cf4:
                if (!w || w->GetId() != 0xc7af928f) NEWWIN(N4c4590, 0, (1, 0x32))
                break;
            case 0x6a935d36:
                if (!w || w->GetId() != 0x46ddb5f1) { Ref2 r(new N4b9070); Obj* q = r.p; v64(q, 0); if (q) q->Release(); }
                break;
            }
        }
        break;
    case 0x6a935d2b: m7e6da0(9); break;
    case 0x6a935d2e: m7e6da0(0); break;
    case 0x6a935d39:
    case 0xca935dbd:
        if (DAT_00b43cec->v58()) NEWWIN(N4ba7d0, 2, (msg != 0xca935dbd))
        break;
    case 0x6a935dc0:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (0))
        break;
    case 0x6a935dc2:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (3))
        break;
    case 0x6a935dc5:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (2))
        break;
    case 0x6a935dda:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (1))
        break;
    case 0x6a935dee:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (4))
        break;
    case 0x6a935de3:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (7))
        break;
    case 0x6a935deb:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (5))
        break;
    case 0x6a935dc9: m7e9fa0(0x6a2b245f, 0x05000001, 0); break;
    case 0x6a935ddd: m7e9fa0(0x6a2b245f, 0x6a8a358f, 0); break;
    case 0x6a935ddf: m7e9fa0(0x6a2b245f, 0x6a3855d4, 0); break;
    case 0x6a935de6: m7e9fa0(0x6a2b245f, 0x05000002, 0); break;
    case 0x6a935df1: m7e9fa0(0x6a2b245f, 0x69de426b, 0); break;
    case 0x6a935df4: m7e9fa0(0x6a2b245f, 0x01000005, 0); break;
    case 0x6a935df7: m7e9fa0(0x6a2b245f, 0x01000003, 0); break;
    case 0x6a935dfa: m7e9fa0(0x6a2b245f, 0xa9dd1e4c, 0); break;
    case 0x6a935dfd: m7e9fa0(0x6a2b245f, 0x01000007, 0); break;
    case 0x6a935e0a: m7e9fa0(0x6a2b245f, 0x2a2735a0, 0); break;
    case 0x6a935e0d: m7e9fa0(0x6a2b245f, 0xea273867, 0); break;
    case 0x6a935e14: m7e9fa0(0x6a2b245f, 0x89dd094e, 0); break;
    case 0x6a935e11: m7e9fa0(0x6a2b245f, 0x4a2af441, 0); break;
    case 0x6a935e17: m7e9fa0(0x6a2b245f, 0x4a2829d1, 0); break;
    case 0x6a935e1e: {
        GdbcX* g = DAT_00b43dbc;
        char* c = DAT_00b43c94->v98();
        g->v74(1);
        g->v14(1);
        *c = g->v18();
        m7e6ee0();
    } break;
    case 0x6a935e21: {
        GdbcX* g = DAT_00b43dbc;
        char* c = DAT_00b43c94->v98();
        g->v74(1);
        g->v14(2);
        *c = g->v18();
        m7e6ee0();
    } break;
    case 0x6a935e27: m7e70c0(0xca35cb74); break;
    case 0x6a935e2a: {
        Ref2 r(new N76ab30);
        N76ab30* q = (N76ab30*)r.p;
        q->v14(0);
        q->Init();
        m99bde4();
        q->Release();
    } break;
    case 0x6a935e2d: {
        Ref2 r(new N791360);
        N791360* q = (N791360*)r.p;
        q->v14(0);
        q->Init();
        m99bde4();
        q->Release();
    } break;
    case 0x6a935e34: {
        Ref2 r(new N4f2450);
        N4f2450* q = (N4f2450*)r.p;
        ((ObjN*)q)->v14();
        q->Init();
        m99bde4();
        q->Release();
    } break;
    case 0x6a935e36:
    case 0x6a935e37: {
        char a = p2->Get(0)->GetBool();
        bool flag = msg == 0x6a935e37 || FUN_00891ae4(0x12);
        DAT_00b43c94->v24(a == 0, flag);
    } break;
    case 0x6a935e39:
        { char a = p2->Get(0)->GetBool(); DAT_00b43c94->v30(!a); }
        break;
    case 0x6a935e3c: {
        char a = p2->Get(0)->GetBool();
        char b = p2->Get(1)->GetBool();
        DAT_00b43c94->v28(a == 0, b);
    } break;
    case 0x6a935e3f:
        vdc(p18c->v11c());
        break;
    case 0x6a935e45: {
        O7bd* o = FUN_007bdd60(1, 1, this, 0);
        if (o) {
            G913X* g = FUN_00913c46();
            int x = g->v90();
            o->m7bdc90(0);
            o->m7b69e0();
            o->Release();
            if (g->v60(x)) g->v94(x);
        }
    } break;
    case 0x6a935e4b:
        FUN_007b7530(this, 0);
        break;
    case 0x6a9391a0:
        if (f4) f4->v50();
        break;
    case 0x6a9753ea:
        if (b124) {
            G602* g = FUN_00602600();
            if (g) g->v30(FUN_00602600()->v34() == 0);
        }
        break;
    case 0x6a9753ed:
        if (b124) {
            G602* g = FUN_00602600();
            if (g) g->v40();
        }
        break;
    case 0x6aa9fe51:
        DAT_00b43cd8->flag = DAT_00b43cd8->flag == 0;
        break;
    case 0x6b730f78:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (6))
        break;
    case 0x6b98058a: {
        Wnd* w = v60();
        if (w) {
            uint id = w->GetId();
            if (DAT_00b43db8->v28() && (id == 0x8b3ce416 || id == 0x8b4ce5a0 || id == 0xcbcc987e))
                v6c(0);
        }
        DAT_00b43db8->v24();
    } break;
    case 0x6be098fa:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (11))
        break;
    case 0x8be098f4:
        if (DAT_00b43cec->v58()) NEWWIN(N6620a0, 2, (9))
        break;
    case 0x8c0b0e46:
    case 0xec0b0e6a: {
        Obj* o = new N4ba7d0((msg == 0xec0b0e6a) + 5);
        if (o) o->AddRef();
        v64(o, 2);
        if (o) o->Release();
    } break;
    case 0xabcdee11: { Ref2T<N4d76f0> r(new N4d76f0); Obj* q = r.p; v64(q, 2); if (q) q->Release(); } break;
    case 0xcab22c64: m7f0840(1); break;
    case 0xec3e82f8: {
        int n = *p2->Get(0)->v124();
        if (n) m7e9fa0(0x6a2b245f, n, 0);
    } break;
    }
    return false;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007F1C10
