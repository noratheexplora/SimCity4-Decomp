// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioPreferencesWinProc_VT_004F2A70 {        // vtable 00a94264, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage_004F2A70(int, int);   // +0xc
    virtual int DoWinMsg_004F2A70(int, int, int, int, int);   // +0x10
    virtual int ShowDialog_004F2A70();   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 004F2A70
struct Alloc_4f2_004F2A70 { __forceinline Alloc_4f2_004F2A70() {} };
void FUN_0090cf63_004F2A70(void*);
struct Str_4f2_004F2A70 {
    char* b; char* e; char* c;
    void Init(const char* f, const char* l, const Alloc_4f2_004F2A70& a);
    __forceinline Str_4f2_004F2A70() {}
    __forceinline Str_4f2_004F2A70(const char* f, const char* l) { b = 0; e = 0; c = 0; Init(f, l, Alloc_4f2_004F2A70()); }
    __forceinline Str_4f2_004F2A70(const Str_4f2_004F2A70& s) { b = 0; e = 0; c = 0; Init(s.b, s.e, Alloc_4f2_004F2A70()); }
    __forceinline ~Str_4f2_004F2A70() { if (b) FUN_0090cf63_004F2A70(b); }
};
Str_4f2_004F2A70 operator+(const Str_4f2_004F2A70&, const Str_4f2_004F2A70&);
struct P0_4f2_004F2A70 { virtual void f0_004F2A70(); __forceinline P0_4f2_004F2A70() {} };
struct P1_4f2_004F2A70 : P0_4f2_004F2A70 { virtual void f1(); __forceinline P1_4f2_004F2A70() {} };
struct P2_4f2_004F2A70 : P1_4f2_004F2A70 { virtual void f2(); __forceinline P2_4f2_004F2A70() {} };
struct T_4f2_004F2A70 : Str_4f2_004F2A70, P2_4f2_004F2A70 {
    int n;
    T_4f2_004F2A70(unsigned id, unsigned name, int f);
    __forceinline T_4f2_004F2A70(const Str_4f2_004F2A70& s) : Str_4f2_004F2A70(s), P2_4f2_004F2A70() { n = 0; }
    __forceinline ~T_4f2_004F2A70() {}
};
struct SL_4f2_004F2A70 : T_4f2_004F2A70 { int x0, x1, x2; SL_4f2_004F2A70(unsigned id, unsigned name, int f); };
struct Ent_4f2_004F2A70 { char pad[0x1c]; T_4f2_004F2A70 dir; };
extern Ent_4f2_004F2A70 DAT_00b21a88_004F2A70[];
bool FUN_00919e96_004F2A70(const T_4f2_004F2A70&);
#pragma code_seg(".text$004F2A70")
bool __stdcall FUN_004f2a70_004F2A70(int idx, unsigned name)
{
    bool r = false; // KEEP-WORSE: draft returned an uninitialised result
    if (idx >= 0 && idx < 2)
    {
        Ent_4f2_004F2A70* e = &DAT_00b21a88_004F2A70[idx];
        if (e)
        {
            T_4f2_004F2A70 path(e->dir + SL_4f2_004F2A70(0x8a635d24, name, 1));
            r = FUN_00919e96_004F2A70(path);
        }
    }
    return r;
}
#pragma code_seg()
// submitted: x7-a; model claude-opus-5-5
