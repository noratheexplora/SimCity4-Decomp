// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlSignTool_VT_004D81D0 {        // vtable 00a92968, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004D81D0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004D81D0(int);   // +0x24
    virtual int SetWindow_004D81D0(int);   // +0x28
    virtual int OnMouseExit_004D81D0();   // +0x2c
    virtual int operator_new_004D81D0();   // +0x30
    virtual int OnCharacter_004D81D0(int);   // +0x34
    virtual int OnKeyDown_004D81D0(int, int);   // +0x38
    virtual int DoWinProcMessage_004D81D0(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004D81D0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004D81D0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004D81D0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004D81D0(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004D81D0();   // +0x58
    virtual int slot23_004D81D0();   // +0x5c
    virtual int slot24_004D81D0();   // +0x60
    virtual int AmCapturing_004D81D0();   // +0x64
    virtual int slot26_004D81D0(int);   // +0x68
    virtual int EndInput_004D81D0();   // +0x6c
    virtual int PlayResultSound_004D81D0(int);   // +0x70
    virtual int FinalRelease_004D81D0();   // +0x74
};
// ---- end generated types ----
//@@block 004D81D0
#define P4_004D81D0(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define P16_004D81D0(a) P4_004D81D0(a##0) P4_004D81D0(a##1) P4_004D81D0(a##2) P4_004D81D0(a##3)
template <class T> struct W_prmw_004D81D0 { T v; W_prmw_004D81D0() {} W_prmw_004D81D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004D81D0 &operator=(T x) { v = x; return *this; } };
struct Vec81_004D81D0 {
    float x, y, z;
    inline Vec81_004D81D0(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
};
struct IUnk81_004D81D0 {
    virtual bool QI(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
};
struct Prop81_004D81D0 : IUnk81_004D81D0 {
    virtual void f0c_004D81D0(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void GetPos(Vec81_004D81D0*);
    virtual void SetPos(const Vec81_004D81D0*);
};
struct Occ81_004D81D0 : IUnk81_004D81D0 {
    virtual Prop81_004D81D0* GetOcc();
    virtual void SetCaption(void*);
    virtual void f14(); virtual void f18();
    virtual void SetEditable(bool);
};
struct Holder81_004D81D0 : IUnk81_004D81D0 {
    virtual IUnk81_004D81D0* Get();
};
struct Sel81_004D81D0 : IUnk81_004D81D0 {
    virtual void f0c_004D81D0(); virtual void f10(); virtual void f14();
    virtual void f18(bool);
    virtual void f1c(bool);
};
struct Rend81_004D81D0 {
    P16_004D81D0(a) P16_004D81D0(b) P16_004D81D0(c) P4_004D81D0(d0) P4_004D81D0(d1) P4_004D81D0(d2)
    virtual bool PickRay(int, int, Vec81_004D81D0*, int, int);
    virtual void r61_004D81D0(); virtual void r62_004D81D0(); virtual void r63_004D81D0(); virtual void r64_004D81D0();
    virtual bool Pick(int, int, IUnk81_004D81D0*, Holder81_004D81D0**);
};
struct PM81_004D81D0 {
    P16_004D81D0(a) virtual void b0_004D81D0(); virtual void b1_004D81D0(); virtual void b2_004D81D0();
    virtual void Add(Prop81_004D81D0*);
};
struct SS81_004D81D0 {
    P4_004D81D0(a) P4_004D81D0(b) virtual void c0_004D81D0(); virtual void c1_004D81D0(); virtual void c2_004D81D0();
    virtual void Post(unsigned int, unsigned int, int, int, int);
};
struct VU81_004D81D0 { void Project(Vec81_004D81D0*); };
struct Sp81_004D81D0 { IUnk81_004D81D0* p; void** AsPP(); };
void* FUN_005e55e0_004D81D0(unsigned int);
void* FUN_005f5050_004D81D0(unsigned int);
extern void* PTR_FUN_00a9293c_004D81D0[];
extern void* PTR_FUN_00a92924_004D81D0[];
struct FiltBase81_004D81D0 { FiltBase81_004D81D0(); int a, b, c; };
struct SignFilter81_004D81D0 : FiltBase81_004D81D0 {
    static void* operator new(unsigned int n) { return FUN_005e55e0_004D81D0(n); }
    inline SignFilter81_004D81D0() { *(void**)this = PTR_FUN_00a9293c_004D81D0; ((void**)this)[1] = PTR_FUN_00a92924_004D81D0; }
};
struct SignOcc81_004D81D0 {
    static void* operator new(unsigned int n) { return FUN_005f5050_004D81D0(n); }
    SignOcc81_004D81D0(int);
    int pad[0x590/4];
};
struct Str81_004D81D0 {
    int vt; char* start; char* finish; char* eos; int x;
    inline void clear() { if (start != finish) { *start = 0; finish = start; } }
};
extern Rend81_004D81D0* DAT_00b43dd0_004D81D0;
extern PM81_004D81D0* DAT_00b43d10_004D81D0;
extern SS81_004D81D0* DAT_00b43cb8_004D81D0;
extern VU81_004D81D0* DAT_00b43dd8_004D81D0;
extern const float DAT_00b21920_004D81D0;
struct Tool81_004D81D0 {
    char pad[0x2c];
    W_prmw_004D81D0<int> m2c;
    Sel81_004D81D0* m30;
    int m34, m38;
    Str81_004D81D0 caption;
    Str81_004D81D0 s2;
    void SetSelection_004D81D0(IUnk81_004D81D0*);
    float FindAlt_004D81D0(float, float);
    bool OnMouseDownL(int x, int z, unsigned int mod);
};
#pragma code_seg(".text$004D81D0")
bool Tool81_004D81D0::OnMouseDownL(int x, int z, unsigned int mod)
{
    if (m2c == 3)
    {
        { Sel81_004D81D0* p = m30; m2c = 0; p->f1c(0); }
        m30->f18(1);
        return true;
    }
    Rend81_004D81D0* r = DAT_00b43dd0_004D81D0;
    if (r)
    {
        IUnk81_004D81D0* filt = (IUnk81_004D81D0*)(void*)new SignFilter81_004D81D0;
        if (filt)
        {
            filt->AddRef();
        }
        Holder81_004D81D0* res = 0;
        if (!r->Pick(x, z, filt, &res))
        {
            Vec81_004D81D0 v(DAT_00b21920_004D81D0, DAT_00b21920_004D81D0, DAT_00b21920_004D81D0);
            if (!r->PickRay(x, z, &v, 0, 1))
            {
                if (filt)
                {
                    filt->Release();
                }
                return false;
            }
            Occ81_004D81D0* occ = (Occ81_004D81D0*)(void*)new SignOcc81_004D81D0(1);
            if (occ)
            {
                occ->AddRef();
            }
            PM81_004D81D0* pm = DAT_00b43d10_004D81D0;
            pm->Add(occ->GetOcc());
            SetSelection_004D81D0(occ);
            v.y = FindAlt_004D81D0(v.x, v.z);
            occ->GetOcc()->SetPos(&v);
            m2c = 3;
            if (caption.start != caption.finish)
            {
                *caption.start = 0;
                caption.finish = caption.start;
            }
            if (s2.start != s2.finish)
            {
                *s2.start = 0;
                s2.finish = s2.start;
            }
            occ->SetCaption(&caption);
            occ->SetEditable(1);
            if (DAT_00b43cb8_004D81D0)
            {
                DAT_00b43cb8_004D81D0->Post(0xea451903, 0x2c16da29, 0, 0, 0);
            }
            occ->Release();
        }
        else
        {
            if (res && res->Get())
            {
                Sp81_004D81D0 sp;
                sp.p = 0;
                if (res->Get()->QI(0x4b44fbe2, sp.AsPP()) && (m30 != sp.p || m2c != 3))
                {
                    m2c = 1;
                    SetSelection_004D81D0(sp.p);
                    Vec81_004D81D0 v(DAT_00b21920_004D81D0, DAT_00b21920_004D81D0, DAT_00b21920_004D81D0);
                    ((Occ81_004D81D0*)sp.p)->GetOcc()->GetPos(&v);
                    DAT_00b43dd8_004D81D0->Project(&v);
                    m34 = (int)v.x - x;
                    m38 = (int)v.y - z;
                    if (DAT_00b43cb8_004D81D0)
                    {
                        DAT_00b43cb8_004D81D0->Post(0xea451903, 0x2c16da45, 0, 0, 0);
                    }
                }
                if (sp.p)
                {
                    sp.p->Release();
                }
            }
        }
        if (filt)
        {
            filt->Release();
        }
    }
    return true;
}
#pragma code_seg()


