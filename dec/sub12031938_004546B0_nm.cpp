struct L { L(int a, int b, int c, int d); ~L(); };
unsigned __cdecl Chk(unsigned a, unsigned b);
void *__cdecl New(unsigned n);
bool __cdecl Fx(int a);
#define D4(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define D16(x) D4(x##a) D4(x##b) D4(x##c) D4(x##d)
struct Ob {
    D16(pa) D16(pb) D16(pc) D16(pd) D16(pe) D16(pf)
    D4(qa) D4(qb)
    virtual void ra();
    virtual bool V105();
};
struct Q0 { virtual void q0(); int padq; };
struct O2 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void V5(unsigned id);
};
struct M { O2 *Ctor_009134D6(); };
struct Sv {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void V7(O2 *o, Q0 *q);
};
extern Sv *DAT_00b43ccc;
struct A0 { virtual void a0(); };
struct R {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void V4(int a, int b, int c);
    virtual void V5(int a, int b, int c);
    virtual void r6(); virtual void r7(); virtual void r8();
    virtual void V9(int a, bool b);
    char pad[0x50 - 4];
    Ob *o;
    bool F(bool a, bool b);
};
struct PP : A0, Q0, R { };
#pragma code_seg(".text$004546B0")

bool R::F(bool a, bool b)
{
    L l(0, 1, 1, 1);
    if (o != 0 && o->V105())
    {
        if (a && Chk(0x4a89b3f2, 0x2a96ed21) != 0xea57da59)
            return false;
    }
    else
    {
        bool run;
        if (a)
        {
            unsigned r = Chk(0xa55161d, 0xaa921f4f);
            if (r == 0x8a921f5b)
                run = true;
            else if (r == 0x8a921f65)
                run = false;
            else
                return false;
        }
        else
            run = b;
        if (run)
        {
            V4(100, 500, 5000);
            V5(100, 500, 5000);
            bool f = Fx(0x12);
            V9(0, f);
        }
    }
    Sv *svc = DAT_00b43ccc;
    void *m = New(0x2c);
    O2 *obj = m ? ((M *)m)->Ctor_009134D6() : 0;
    if (obj)
        obj->AddRef();
    obj->V5(0x29a89b05);
    svc->V7(obj, static_cast<PP *>(this));
    obj->Release();
    return true;
}
#pragma code_seg()

// submitted: wave20-a; model claude-opus-5-5
// fixes-bug: best draft declares the 0x891ae4 helper __stdcall char (original is __cdecl returning bool: caller pops, no setne) and stores its result into parameter b; original stores it in a dead slot as a fresh bool
// improves: 004546B0
