//@@block 0078DD80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win3 { virtual bool QI(unsigned, void**); V1 virtual void Release(); V16 V4 virtual void s23(); V4 V4 V4 V1 virtual bool s37(unsigned, unsigned, void**); V1 V1 V1 virtual int W(); virtual int H(); V4 V4 V4 V1 virtual void SetPos(int, int); };
struct Main3 { V16 V4 V1 V1 V1 virtual void s23(Win3*); virtual bool s24(int); V4 V4 V1 V1 V1 virtual int s36(); virtual void s37(int); V1 V1 V1 virtual int s41(Win3*); };
struct Wm3 { V1 V1 V1 virtual Win3* s3(); };
struct Fw3 { V4 V1 virtual bool s5(unsigned, unsigned, void**); };
struct Ce03 { V4 V1 V1 virtual void s6(Win3*); V1 V1 V1 virtual void s10(Win3*, int); };
struct Rel3 { V1 V1 virtual void Release(); };
struct A3 { V1 V1 virtual void Release(); V4 virtual void s7(Rel3*); };
struct T3 { V1 V1 virtual void Release(); V1 virtual void s4(int); };
struct B3 : Rel3 { int x; B3() : x(0) {} };
struct Key3 { unsigned a, b, c; };
extern Ce03* g3_b43ce0;
bool popup3_5f9090();
Main3* main3_913c46();
Fw3* fw3_8793ec();
extern "C" Win3* __cdecl create3_5f9390(Key3*, Win3*, unsigned);
struct SrvPtr3 {
    Wm3* p;
    __forceinline SrvPtr3() { p = 0; Fw3* f = fw3_8793ec(); if (f) f->s5(0xa417445e, 0x5a4, (void**)&p); }
    ~SrvPtr3();
};
struct Ref3A {
    A3* p;
    __forceinline Ref3A() : p(0) {}
    __forceinline ~Ref3A() { if (p) p->Release(); }
    __forceinline void** PP() { if (p) { A3* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct Ref3B {
    Rel3* p;
    __forceinline Ref3B() : p(0) {}
    Ref3B& operator=(Rel3*);
    __forceinline void Set0() { if (p != 0) { Rel3* t = p; p = 0; if (t) t->Release(); } }
};
struct Pause3 { char pad[4]; Pause3(int, int, int, int); ~Pause3(); };
#pragma code_seg(".text$0078DD80")
void GenericNotificationDialog3(int a1, int a2)
{
    if (!popup3_5f9090())
        return;
    Main3* m = main3_913c46();
    Win3* parent;
    Key3 k;
    k.b = 0x96a006b0;
    {
        SrvPtr3 wm;
        parent = wm.p->s3();
    }
    int saved = m->s36();
    k.a = 0;
    k.c = 0xca8cbf0f;
    Win3* dlg = create3_5f9390(&k, parent, 0xaa8def97);
    Ref3A A;
    Ref3B B;
    if (dlg)
    {
        Rel3* b;
        {
            Pause3 pause(0, 0, 1, 1);
            dlg->s23();
            dlg->SetPos((parent->W() - dlg->W()) / 2, (parent->H() - dlg->H()) / 3);
            if (dlg->QI(0x5386d516, A.PP()))
            {
                B = new B3;
                b = B.p;
                A.p->s7(b);
            }
            else
                b = B.p;
            T3* t;
            if (dlg->s37(0xca8cc4b6, 0x212cdc1f, (void**)&t))
            {
                t->s4(a1);
                t->Release();
            }
            if (dlg->s37(0x4a8cc4a9, 0x212cdc1f, (void**)&t))
            {
                t->s4(a2);
                t->Release();
            }
            g3_b43ce0->s10(dlg, 1);
            m->s41(dlg);
            g3_b43ce0->s6(dlg);
            A.p->s7(0);
            if (b)
            {
                Rel3* old = b;
                b = 0;
                if (old)
                    old->Release();
            }
            m->s23(dlg);
            if (m->s24(saved))
                m->s37(saved);
            dlg->Release();
        }
        if (b)
            b->Release();
    }
}
#pragma code_seg()






// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft destroyed the pause object before m->s23/s24/dlg->Release (wrong scope)
// improves: 0078DD80
