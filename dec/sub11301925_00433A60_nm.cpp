// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00433A60
struct IRef { virtual void QI(); virtual void AddRef(); };
struct Slot {
    float fx, fz;
    int a, b;
    int c, d;
    unsigned char e, f;
    int g, h;
    __forceinline void Init() {
        int* q = &a;
        q[0] = -1;
        q[1] = -1;
        q[2] = -1;
        q[3] = -1;
        int A = a;
        int B = b;
        e = 1;
        f = 0;
        g = 0;
        fx = (float)(A << 4);
        h = 0;
        fz = (float)(B << 4);
    }
};
struct Pair { int i; Slot s; };
struct Str { int a, b, c; void Assign(const char*, const char*, void*);
    __forceinline void Ctor(const char* s, void* x) { a = 0; b = 0; c = 0; Assign(s, s, x); } };
struct It_00433A60 { int cur, first, last, node; __forceinline void Z() { cur=0; first=0; last=0; node=0; } };
struct Dq1 { It_00433A60 st, fi; int map, msz; void Init(int);
    __forceinline void Ctor() { st.Z(); fi.Z(); map=0; msz=0; Init(0); } };
struct Dq2 { It_00433A60 st, fi; int map, msz; void Init(int);
    __forceinline void Ctor() { st.Z(); fi.Z(); map=0; msz=0; Init(0); } };
struct MapHead { unsigned char b0; int p4; MapHead* l; MapHead* r; };
extern void* FUN_0090cf54(unsigned);
extern char DAT_00a81174[], DAT_00a80784[], DAT_00a857cc[], DAT_00a857bc[], DAT_00a857a4[], DAT_00a80810[];
extern const char DAT_00a80bf0[];
struct B0_00433A60 { B0_00433A60(); virtual void f0(); int pad4; };
struct __declspec(novtable) X8_00433A60 { virtual void x8(); };
struct __declspec(novtable) Xc_00433A60 { virtual void xc(); };
struct M8_00433A60 : X8_00433A60, Xc_00433A60 { M8_00433A60() {} virtual void x8(); virtual void xc(); };
struct Dispatch : B0_00433A60, M8_00433A60 {
    int pad10;
    int i14, i18, i1c;
    int pad20;
    W_prmw<int> i24;
    int pad28[3];
    int i34, i38, i3c, i40, i44, i48, i4c, i50, i54;
    int pad58;
    Pair p[4];
    int ifc, i100;
    void* vt104;
    Str s108;
    int i114, i118;
    IRef* r11c;
    int i120, i124;
    Dq1 dq128;
    MapHead* m150;
    int i154;
    int pad158;
    int i15c;
    Dq2 dq160;
    unsigned char b188;
    Dispatch(IRef*);
    virtual void f0(); virtual void x8(); virtual void xc();
};
#pragma code_seg(".text$00433A60")
Dispatch::Dispatch(IRef* r)
{
    i50 = 0xff;
    i34 = 0;
    i38 = 0;
    i48 = 0;
    i4c = 0;
    i54 = 0;
    i3c = -1;
    i40 = -1;
    i44 = -1;
    i14 = 10;
    i18 = 10;
    i1c = 5;
    i24 = 5;
    p[0].i = 0;
    p[0].s.Init();
    p[1].i = 0;
    p[1].s.Init();
    p[2].i = 0;
    p[2].s.Init();
    p[3].i = 0;
    p[3].s.Init();
    ifc = 0;
    i100 = 0;
    void* a_8 = &r;
    s108.Ctor(DAT_00a80bf0, a_8);
    vt104 = DAT_00a80810;
    i114 = 0;
    i118 = 0;
    r11c = r;
    if (r)
    {
        r->AddRef();
    }
    i120 = 0;
    i124 = 0;
    dq128.Ctor();
    m150 = 0;
    m150 = (MapHead*)FUN_0090cf54(0x24);
    i154 = 0;
    m150->b0 = 0;
    m150->p4 = 0;
    MapHead* m = m150;
    MapHead* c_9 = m;
    c_9->l = c_9;
    m = m150;
    m->r = m;
    i15c = -1;
    dq160.Ctor();
    b188 = 0;
}
#pragma code_seg()
// submitted: wave3-d; model claude-opus-5-5
