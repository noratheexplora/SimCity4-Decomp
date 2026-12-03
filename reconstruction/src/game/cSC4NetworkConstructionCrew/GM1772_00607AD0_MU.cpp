// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00607AD0 { T v; W_prmw_00607AD0() {} W_prmw_00607AD0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00607AD0 &operator=(T x) { v = x; return *this; } };
struct cSC4NetworkConstructionCrew_VT_00607AD0 {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit_00607AD0();   // +0x18
    virtual int StaticShutdown_00607AD0();   // +0x1c
};
// ---- end generated types ----
//@@block 00607AD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Occ879_00607AD0 {
    V1 virtual void AddRef(); virtual void Release();
    V4 V4 V1 virtual int f12();
    V16 V16 V1 V1 V1 virtual int f48();
};
struct Tmr879_00607AD0 { void Restart(); };
struct Crew879_00607AD0 {
    unsigned x0; int x4; Occ879_00607AD0* x8; int xc; char pad0[0x1c - 0x10]; int x1c; Tmr879_00607AD0 x20; char pad1[0x38 - 0x21];
    unsigned char x38; char pad2[0x5c - 0x39]; char x5c[8]; W_prmw_00607AD0<int> x64; char pad3[0x74 - 0x68]; char x74;
};
struct NCC879_00607AD0 {
    void* vt; W_prmw_00607AD0<unsigned> x4; char pad[0x18 - 8]; int x18;
    unsigned char Stop_00607AD0(Crew879_00607AD0*, int);
    bool GetNext_00607AD0(int*, Occ879_00607AD0* const*, Occ879_00607AD0**, bool*);
    int Particles_00607AD0(Occ879_00607AD0*);
    void Automata_00607AD0(Crew879_00607AD0*);
    void StartLead_00607AD0(Crew879_00607AD0*);
    void SetEnd_00607AD0(int*, Occ879_00607AD0*, void*, unsigned char);
    void Place_00607AD0(Occ879_00607AD0*, Occ879_00607AD0*, void*, unsigned char);
    void Destroy(void*);
    void Send_00607AD0(unsigned, int, int, int);
    bool MoveNext(Crew879_00607AD0* c);
    void SendA_00607AD0(Occ879_00607AD0 *const &o) { Send_00607AD0(0xa9f10e45, o->f48(), 0, o->f12()); }
};
#pragma code_seg(".text$00607AD0")
bool NCC879_00607AD0::MoveNext(Crew879_00607AD0* c)
{
    bool r = false;
    Occ879_00607AD0* const old = c->x8;
    Occ879_00607AD0* tmp = old;
    if (old)
        old->AddRef();
    Stop_00607AD0(c, 0);
    bool ok;
    {
    Occ879_00607AD0* next;
    bool flag;
    ok = GetNext_00607AD0(&c->x1c, &tmp, &next, &flag);
    if (ok)
    {
        if (c->x8)
            c->x8->Release();
        c->x8 = next;
        c->xc = Particles_00607AD0(next);
        Automata_00607AD0(c);
        c->x20.Restart();
        c->x0 = x4;
        StartLead_00607AD0(c);
        if (flag)
        {
            if (c->x64 != 0)
                SetEnd_00607AD0(&c->x1c, c->x8, c->x5c, c->x38);
            else
            {
                Place_00607AD0(old, c->x8, c->x5c, c->x38);
                c->x74 = 1;
            }
        }
        else
            Destroy(c->x5c);
    }
    }
    if (ok)
    {
        if (x18)
        {
            SendA_00607AD0(c->x8);
        }
        r = true;
    }
    else
    {
        long id = 0;
        if (old)
            id = old->f12();
        if (x18)
            Send_00607AD0(0x89f10866, 0, 0, id);
        Stop_00607AD0(c, 1);
        c->x4 = -1;
    }
    if (old)
        old->Release();
    return r;
}
#pragma code_seg()
