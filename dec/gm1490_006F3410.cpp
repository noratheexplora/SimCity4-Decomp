// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropDeveloper_00ab29d0_VT {        // vtable 00ab29d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropDeveloper_00ab29f8_VT {        // vtable 00ab29f8, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester(int);   // +0x14
    virtual int RemovePropRequester(int);   // +0x18
    virtual int UpdateAllOptionalProps();   // +0x1c
    virtual int ShowSignsAndLabels(int);   // +0x20
    virtual int ToggleSignsAndLabels();   // +0x24
    virtual int AreSignsAndLabelsVisible();   // +0x28
    virtual int slot11(int);   // +0x2c
};
struct cIGZMessageTarget2_PropDeveloper__VT {        // interface of cSC4PropDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_PropDeveloper__VT {        // interface of cSC4PropDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropDeveloper_VT {        // interface of cSC4PropDeveloper, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester(int);   // +0x14
    virtual int RemovePropRequester(int);   // +0x18
    virtual int UpdateAllOptionalProps();   // +0x1c
    virtual int ShowSignsAndLabels(int);   // +0x20
    virtual int ToggleSignsAndLabels();   // +0x24
    virtual int AreSignsAndLabelsVisible();   // +0x28
    virtual int slot11(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006F3410
void* __stdcall k6f_new(int);
struct K6F_Time { int t; K6F_Time(); };
struct K6F_Rand { char x[0xa00 - 0x38]; K6F_Rand(int); };
struct K6F_Box { int v[9];
    __forceinline K6F_Box() {
        int* q = v;
        q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0;
        v[4] = 1; v[5] = (int)0x80000000; v[6] = (int)0x80000000; v[7] = 0x7fffffff; v[8] = 0x7fffffff;
        v[2] = 0; v[3] = 0;
        *(char*)&v[1] = 0;
        if (v[5] > 0 || v[6] > 0 || v[7] < 0 || v[8] < 0) *(char*)&v[1] = 2;
    } };
struct K6F_Mid { char a00; int a04[12]; int a34; int a38; char a3c; float a40; float a44;
    __forceinline K6F_Mid() { a00 = 0; a04[0] = 0; a04[1] = 0; a04[2] = 0; a04[3] = 0; a04[4] = 0; a04[5] = 0; a04[6] = 0; a04[7] = 0; a04[8] = 0; a04[9] = 0; a04[10] = 0; a04[11] = 0;
        a38 = 0; a3c = 0; a40 = 0.4f; a44 = -100.0f; } };
struct K6F_Hash { int a, b, c, d, e; void Init(int); __forceinline K6F_Hash() { b = 0; c = 0; d = 0; e = 0; Init(100); } };
struct K6F_LN { K6F_LN* n; K6F_LN* p; int v; };
struct K6F_List { K6F_LN* h; __forceinline K6F_List() { h = 0; K6F_LN* p = (K6F_LN*)k6f_new(0xc); p->n = p; p->p = p; h = p; } };
struct K6F_Base { int vt0, vt4, vt8; char c; int f10;
    __forceinline K6F_Base() { vt4 = 0xa81174; vt8 = 0xa80784; vt0 = 0xab29f8; vt4 = 0xab29e8; vt8 = 0xab29d0; c = 0; f10 = 0; } };
struct K6F_T : K6F_Base { K6F_Box box; K6F_Rand rand; K6F_Mid mid; K6F_Hash hash; K6F_List l1, l2, l3; char a68; K6F_List l4; K6F_T(); };
#pragma code_seg(".text$006F3410")
K6F_T::K6F_T() : rand(K6F_Time().t * 0x1c), a68(1)
{
    *(char*)&box = 0;
}
#pragma code_seg()



