//@@block 0052DC40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char g_vtString[];
extern "C" void rz_free(void* p);
struct cRZString {
    void* vt; char* b; char* e; char* c; int r;
    cRZString(const char* s);
    __forceinline ~cRZString() { vt = g_vtString; if (b) rz_free(b); }
};
struct IU {
    virtual void QI();
    virtual void AddRef();
    virtual void Release();
};
struct App : IU {
    V16 V1 V1
    virtual char Slot21();
    V16
    virtual char* Slot38();
};
struct Notify : IU { V1 V1 virtual void Sub(void* a, unsigned id); };
struct Trig : IU {
    virtual void Add(unsigned id, const cRZString& s);
    V1 V1 V1
    virtual void Reg(void* a, int b);
};
struct Disp : IU { void ShowAll(int a, unsigned char b); };
struct Src1 : IU { V16 V1 V1 V1 virtual Disp* Get(); };
struct Src2 : IU { V64 V4 virtual IU* Get(); };
struct Svc : IU { V1 V1 virtual void Get(unsigned a, unsigned b, void* out); };
extern App* DAT_00b43c94;
extern Trig* DAT_00b43cac;
extern Notify* DAT_00b43ccc;
extern Src1* DAT_00b43d04;
extern IU* DAT_00b43d44;
extern IU* DAT_00b43d4c;
extern IU* DAT_00b43d48;
extern IU* DAT_00b43d50;
extern IU* DAT_00b43d08;
extern Src2* DAT_00b43cec;
extern IU* DAT_00b43ce8;
extern const char* DAT_00b09ac0;
Notify* FUN_00602600();
Svc* FUN_008793ec();
extern "C" void FUN_0068c180(void* t, const char* n, int a, int b, int c, void* p);
extern "C" void FUN_0058de80(void* f, const char* n, void* g, void* t, int a, void* u, void* p);
extern "C" void FUN_00524970(void* v, const char* n, void* f, void* t, int a, int b, void* p);
extern "C" void fn_524760(); extern "C" void fn_525550(); extern "C" void fn_5247e0();
extern "C" void fn_524830(); extern "C" void fn_524560(); extern "C" void fn_52db50();
extern "C" void fn_524880(); extern "C" void fn_524910();
struct ScriptP {
    void* p;
    __forceinline ScriptP() { p = 0; Svc* s = FUN_008793ec(); if (s) s->Get(0xebe0e860, 0xe898ed03, &p); }
    ~ScriptP();
};
struct SP {
    IU* p;
    __forceinline SP(IU* q) { p = q; if (q) q->AddRef(); }
    __forceinline ~SP() { if (p) p->Release(); }
};
template <class T> struct RP {
    T* p;
    __forceinline void Set(T* q) {
        T* old = p;
        if (q != old) {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
    }
};
struct SP0 { IU* p; };
struct Vec {
    IU** b; IU** e; IU** c;
    void grow(IU** pos, SP0* v, char* a, int n, int f);
    __forceinline void push(SP0& v, char* a) {
        IU** pos = e;
        if (pos != c) {
            if (pos) { IU* q = v.p; *pos = q; if (q) q->AddRef(); }
            e++;
        } else {
            grow(pos, &v, a, 1, 1);
        }
    }
};
struct WMap { short* idx(const int& k); };
#define PUSH(g) { IU* q = g; if (q) q->AddRef(); SP0 sp; sp.p = q; vec.push(sp, &al); if (q) q->Release(); }
#define REG(f, n) { ScriptP s; FUN_0058de80((void*)f, n, (void*)f, this, 0, this, s.p); }
#define REGV(o, n) { ScriptP s; FUN_00524970((char*)this + o, n, (void*)fn_524560, this, 2, 0, s.p); }
struct CSM {
    V16 V4 V4 V4    V1 V1 V1
    virtual void Slot31();
    char pad4[0x10];
    char inited;
    char pad15[0xf];
    RP<IU> f24;
    char pad28[0x9c8];
    char f9f0;
    char pad9f1[7];
    Vec vec;
    char pada04[0x1c];
    RP<IU> fa20;
    RP<IU> fa24;
    char pada28[4];
    RP<Disp> fa2c;
    char pada30[4];
    WMap fa34;
    char pada35[0xc4 - 1 + 0];
    IU* faf8;
    char Init();
};
#pragma code_seg(".text$0052DC40")
char CSM::Init()
{
    if (!inited)
    {
        char al;
        if (DAT_00b43c94->Slot21())
        {
            Trig* t = DAT_00b43cac;
            if (t)
            {
                t->Reg((char*)this + 4, 0);
                t->Add(0x8c4136db, cRZString(DAT_00b09ac0));
            }
        }
        {
            Notify* n = DAT_00b43ccc;
            if (n != 0)
            {
                void* p4 = (char*)this + 4;
                n->Sub(p4, 0x99ef1142);
                n->Sub(p4, 0x99ef1143);
                n->Sub(p4, 0xac1045ef);
                n->Sub(p4, 0x8a09fa64);
                n->Sub(p4, 0x6bb350e4);
                n->Sub(p4, 0xebb67ef7);
                n->Sub(p4, 0x8a09fa67);
                n->Sub(p4, 0x26d31ec1);
                n->Sub(p4, 0xcc0d905f);
                n->Sub(p4, 0x8a09fa65);
            }
        }
        if (DAT_00b43d04)
        {
            fa2c.Set(DAT_00b43d04->Get());
        }
        Notify *n_s1 = FUN_00602600();
        if (n_s1)
        {
            n_s1->Sub((char*)this + 4, 0xff);
        }
        PUSH(DAT_00b43d44)
        PUSH(DAT_00b43d4c)
        PUSH(DAT_00b43d48)
        PUSH(DAT_00b43d50)
        fa20.Set(DAT_00b43d08);
        fa24.Set(DAT_00b43cec->Get());
        f24.Set(DAT_00b43ce8);
        {
            ScriptP s;
            FUN_0068c180(this, "sitmgr", 0, 0, 0, s.p);
        }
        REG(fn_524760, "get_success_count")
        REG(fn_525550, "activate_situation")
        REG(fn_5247e0, "get_current_target")
        REG(fn_524830, "get_active_auto")
        REGV(0xa5c, "num_targets")
        REGV(0xa60, "cur_target_index")
        REG(fn_52db50, "get_target_name")
        REG(fn_524880, "show_CSI")
        REG(fn_524910, "num_targets_remaining")
        Slot31();
        if (fa2c.p)
        {
            fa2c.p->ShowAll(4, (unsigned char)f9f0);
        }
        if (DAT_00b43c94)
        {
            char* a = DAT_00b43c94->Slot38();
            if (a)
            {
                int* it = (int*)(a + 0x1334);
                if (*it)
                {
                    do
                    {
                        *fa34.idx(*it) = 1;
                        it++;
                    }
                    while (*it);
                }
            }
        }
        IU* x = faf8;
        if (x)
        {
            faf8 = 0;
            x->Release();
        }
        inited = 1;
        return 1;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// improves: 0052DC40
