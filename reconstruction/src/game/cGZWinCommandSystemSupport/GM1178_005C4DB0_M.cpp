//@@block 005C4DB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZWinCommandSystemSupport_VT {        // vtable 00aa1660, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int FinalRelease();   // +0x14
    virtual int Init();   // +0x18
    virtual int Shutdown();   // +0x1c
};
// ---- end generated types ----
struct Sub0c { char b[0xc]; void Ctor_00913603(); void Add_0091360F(unsigned id); };
struct Sub28 { char b[0x18]; void Ctor_0088FEDF(int n); };
struct C {
    int v0;
    int f4;
    char f8; char pad9[3];
    Sub0c s0c;
    struct T18 { int a, b, c; __forceinline void Z() { a = 0; b = 0; c = 0; } } f18;
    int f24;
    Sub28 s28;
    int f40;
    C();
};
extern char VT_00aa1648, VT_00aa1660;
#pragma code_seg(".text$005C4DB0")
C::C()
{
    v0 = (int)&VT_00aa1648;
    f4 = 0;
    f8 = 0;
    s0c.Ctor_00913603();
    v0 = (int)&VT_00aa1660;
    f18.Z();
    f24 = 0;
    s28.Ctor_0088FEDF(4);
    f40 = 0;
    s0c.Add_0091360F(0x0ba11ef8);
    s0c.Add_0091360F(0x4ba12ce5);
    s0c.Add_0091360F(0xaba12ce8);
    s0c.Add_0091360F(0x4ba6c540);
    s0c.Add_0091360F(0xabb17c0e);
    s0c.Add_0091360F(0x4bb151b8);
    s0c.Add_0091360F(0xabb151c8);
    s0c.Add_0091360F(0xebb151d7);
    s0c.Add_0091360F(0x4ba12cee);
    s0c.Add_0091360F(0x8ba12cf2);
    s0c.Add_0091360F(0xcba12cfa);
    s0c.Add_0091360F(0xeba12cfd);
    s0c.Add_0091360F(0x2ba12da6);
    s0c.Add_0091360F(0x8ba12d0f);
}
#pragma code_seg()




