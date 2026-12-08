// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlGameOfLife_VT {        // vtable 00a90458, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyDown_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004BC670
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IATM { V4 V1 virtual void Reg(void *, int); };
struct IViewG { V4 V4 V1 V1 virtual void Set10(int); };
struct ICityG { V1 virtual void AddRef(); V4 virtual float Size(); virtual int W(); virtual int H(); V16 V16 V16 V4 V4 V1 virtual IViewG *Get66(); };
struct IMgrG { V16 V16 virtual void Add(void *, int, int); };
struct MCV { V1 virtual void AddRef(); MCV *Ctor(); bool Init(); void SetIgnore(bool); int SetCellSize(float, float); void SetWater(bool); short SetColor(const void *); };
struct SimG { W_prmw<int> p0; W_prmw<int> f4; char p8[0x10]; void *cb; int cb2; void *cbThis; int Init(int, int, int); };
struct GOL {
    void *vt; bool inited; char p5[0x23]; char f28[4]; ICityG *f2c; float f30, f34; char p38[8];
    SimG sim; MCV *f64; char p68[0xc]; char f74[3];
    void BaseInit();
    void Refresh();
    bool Init();
};
extern ICityG *g_b43cf4;
extern IMgrG *g_b43dd0;
IATM *__stdcall ATM();
void *__cdecl OpNewG(unsigned);
extern char g_a90438[];
void __cdecl GolCB();
bool __cdecl LoadStrG(void *, unsigned, unsigned, int);
#pragma code_seg(".text$004BC670")
bool GOL::Init()
{
    MCV *v;
    {
        ICityG *c_319;
        {
            ICityG *c_356;
            {
                void *c_127;
                SimG *ps;
                {
                    ICityG *c2;
                    ICityG *c_65;
                    void *p;
                    float s;
                    if (inited == 0)
                    {
                        BaseInit();
                        ATM()->Reg(f28, 0xff);
                        if (!f2c)
                        {
                            ICityG *c = g_b43cf4;
                            ICityG * c_472 = f2c;
                            c_65 = c_472;
                            ICityG * c_25 = *(ICityG * volatile*)&f2c;
                            {
                                c_356 = c;
                                f2c = c_356;
                                c_356->AddRef();
                            }
                            {
                                ICityG * c_355 = *(ICityG * *)&f2c;
                                ICityG * c_183 = c_355;
                                s = c_183->Size();
                            }
                            f30 = s;
                            f34 = 1.0f / s;
                        }
                        if (0 == f64)
                        {
                            {
                                IMgrG *m;
                                m = g_b43dd0;
                                p = OpNewG(0x50);
                                c_127 = p;
                                v = c_127 ? ((MCV *)c_127)->Ctor() : 0;
                                MCV * c_438 = v;
                                f64 = c_438;
                                MCV * c_419 = v;
                                c_419->AddRef();
                                f64->Init();
                                f64->SetIgnore(true);
                                f64->SetCellSize(f30, f30);
                                f64->SetWater(true);
                                f64->SetColor(g_a90438);
                                m->Add(f64, 5, 1000);
                            }
                            f2c->Get66()->Set10(0);
                        }
                        ICityG * c_246 = f2c;
                        ICityG * c_502 = c2;
                        c2 = c_246;
                        sim.f4 = 0;
                        SimG * volatile c_209 = *(SimG * volatile*)&ps;
                        ps = &sim;
                        SimG * c_454 = ps;
                        SimG * c_106;
                        c_106 = c_454;
                        c_319 = c2;
                        c_106->Init(c_319->W(), c_319->H(), 1);
                        c_454->cb = (void *)GolCB;
                        c_454->cb2 = 0;
                        void * c_304 = c_454->cbThis;
                        c_454->cbThis = this;
                        Refresh();
                        LoadStrG(f74, 0x6a231eaa, 0x4a56b5fb, 0);
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()

