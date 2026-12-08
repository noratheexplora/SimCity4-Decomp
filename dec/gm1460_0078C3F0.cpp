// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TimeDisplayMiniWindowWinProc_VT {        // vtable 00ab54d8, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int Init();   // +0x18
    virtual int Shutdown();   // +0x1c
};
// ---- end generated types ----
//@@block 0078C3F0
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G991_Time { W_prmw<unsigned> t; G991_Time(); __forceinline G991_Time(unsigned x) { t = x; } int IsDST(); int _pad_prm[4]; };
extern unsigned g991_tz;
struct G991_SS { char* b; char* e; char* c; };
struct G991_RZL {
    virtual void v0(); G991_SS s; int flag;
    __forceinline G991_RZL() { s.b = 0; s.e = 0; s.c = 0; char* p = (char*)operator new(8); s.c = p + 8; s.b = p; s.e = p; *p = 0; flag = 0; }
    __forceinline ~G991_RZL() { if (s.b) operator delete(s.b); }
};
struct G991_Fmt {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void Format(unsigned, unsigned, int, G991_RZL*);
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G991_W14 { V16 V16 V4 V2 virtual G991_Fmt* GetFmt(int); };
struct G991_W10 { V4 virtual void SetText(G991_RZL*); };
struct G991_TD { char pad[0x10]; G991_W10* m10; G991_W14* m14; char pad18[0x18]; unsigned m30; void UpdateTimeDisplay(); };
#pragma code_seg(".text$0078C3F0")
void G991_TD::UpdateTimeDisplay()
{
    G991_Time now;
    if (m30 != now.t)
    {
        m30 = now.t;
        unsigned a = m30 - g991_tz;
        G991_RZL s;
        G991_Fmt* f = m14->GetFmt(0);
        if (G991_Time(a).IsDST())
        {
            a += 3600;
        }
        unsigned b = m30 - g991_tz;
        if (G991_Time(b).IsDST())
        {
            b += 3600;
        }
        f->Format((b % 86400) / 3600, (a % 3600) / 60, -1, &s);
        m10->SetText(&s);
    }
}
#pragma code_seg()













