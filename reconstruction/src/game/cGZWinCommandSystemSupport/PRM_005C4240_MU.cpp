//@@block 005C4240
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_005C4240 { T v; W_prmw_005C4240() {} W_prmw_005C4240(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005C4240 &operator=(T x) { v = x; return *this; } };
struct cGZWinCommandSystemSupport_VT_005C4240 {        // vtable 00aa1660, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_005C4240(int);   // +0x10
    virtual int FinalRelease_005C4240();   // +0x14
    virtual int Init();   // +0x18
    virtual int Shutdown();   // +0x1c
};
// ---- end generated types ----
struct Rel_005C4240 { virtual void v0_005C4240(); virtual void v1_005C4240(); virtual void Release(); };
struct Obj2_005C4240 {
    virtual void v0_005C4240(); virtual void v1_005C4240(); virtual void v2_005C4240(); virtual void v3();
    virtual void v4(); virtual void v5_005C4240(); virtual void v6_005C4240(); virtual void v7_005C4240();
    virtual void v8_005C4240();
    virtual void Rm(unsigned a);
};
struct Fw_005C4240 {
    virtual void v0_005C4240(); virtual void v1_005C4240(); virtual void v2_005C4240(); virtual void v3();
    virtual void v4();
    virtual int Q(unsigned a, unsigned b, void *out);
};
struct Ptr_005C4240 { Obj2_005C4240 *p; void Dtor_00562dd0(); };
struct Sub2_005C4240 { void Clear_0091359f(void *owner, int z); };
Fw_005C4240 *GetFw_008793ec_005C4240();
struct T5 {
    char pad[8]; W_prmw_005C4240<bool> on; char pa[3]; Sub2_005C4240 sub; char pb[0xb];
    Rel_005C4240 *p18; Rel_005C4240 *p1c; Rel_005C4240 *p20;
    bool Shutdown();
};
#pragma code_seg(".text$005C4240")
bool T5::Shutdown()
{
    if (on)
    {
        on = 0;
        Rel_005C4240 *r = p1c;
        if (r)
        {
            p1c = 0;
            r->Release();
        }
        r = p18;
        if (r)
        {
            p18 = 0;
            r->Release();
        }
        Rel_005C4240 * c_1 = r;
        r = p20;
        if (r)
        {
            p20 = 0;
            r->Release();
        }
        sub.Clear_0091359f(this, 0);
        Ptr_005C4240 l;
        l.p = 0;
        Fw_005C4240 *f = GetFw_008793ec_005C4240();
        if (f)
        {
            f->Q(0xeb903a32, 0xcb90253a, &l.p);
        }
        l.p->Rm(0x0ba11ef8);
        l.p->Rm(0x4ba12ce5);
        l.p->Rm(0xaba12ce8);
        l.p->Rm(0x4ba6c540);
        l.p->Rm(0xabb17c0e);
        l.p->Rm(0x4bb151b8);
        l.p->Rm(0xabb151c8);
        l.p->Rm(0xebb151d7);
        l.p->Rm(0x4ba12cee);
        l.p->Rm(0x8ba12cf2);
        l.p->Rm(0xcba12cfa);
        l.p->Rm(0xeba12cfd);
        l.p->Rm(0x2ba12da6);
        l.p->Rm(0x8ba12d0f);
        l.Dtor_00562dd0();
    }
    return true;
}
#pragma code_seg()
