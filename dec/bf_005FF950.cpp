// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCPropertyHolder_VT {        // vtable 00aa6cd8, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int Write(int);   // +0x5c
    virtual int Read(int);   // +0x60
};
struct cISCPropertyHolder_VT {        // interface of cSCPropertyHolder, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
};
// ---- end generated types ----
//@@block 005FF950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Var5F9 { V16 V16 V16 V4 V4 V4 V1 virtual void Set(unsigned long v); };
struct Prop5F9 { V1 virtual int AddRef(); virtual int Release(); V1 V1 virtual Var5F9* GetVariant(); };
struct Ent5F9 { unsigned id; Prop5F9* p; };
struct Vec5F9 { Ent5F9* b; Ent5F9* e; Ent5F9* c; void Insert(Ent5F9* pos, Ent5F9* v); };
struct Cmp5F9 {};
extern "C" Ent5F9* __cdecl LowerBound5F9(Ent5F9* b, Ent5F9* e, Ent5F9* key, Cmp5F9 c, int* d);
struct PoolImpl5F9 { int a, b; void** freeList; int count; };
struct Pool5F9 { int a; PoolImpl5F9* impl; void* Alloc(); };
extern Pool5F9 g_pool_00b0a9e8;
struct VarBase5F9 { void Init(); };
extern char vt_00aa6c54, vt_00aa6988, vt_00aa6788;
struct Holder5F9 { void* vt; int x; Vec5F9 v; void AddProperty(unsigned id, unsigned long val, int unused); };
#pragma code_seg(".text$005FF950")
void Holder5F9::AddProperty(unsigned id, unsigned long val, int unused)
{
    Cmp5F9 cmp;
    Ent5F9 e;
    e.p = 0;
    e.id = id;
    Ent5F9* end = v.e;
    Ent5F9* it = LowerBound5F9(v.b, end, &e, cmp, (int*)0);
    if (it != end && it->id == id)
    {
        it->p->GetVariant()->Set(val);
        return;
    }
    void** p = g_pool_00b0a9e8.impl->freeList;
    if (!(p))
    {
        p = (void**)g_pool_00b0a9e8.Alloc();
    }
    g_pool_00b0a9e8.impl->freeList = (void**)*p;
    g_pool_00b0a9e8.impl->count++;
    p[0] = &vt_00aa6c54;
    ((VarBase5F9*)(p + 1))->Init();
    p[0] = &vt_00aa6988;
    p[1] = &vt_00aa6788;
    ((unsigned*)p)[6] = id;
    Prop5F9* pr = (Prop5F9*)p;
    e.p = pr;
    pr->AddRef();
    pr->GetVariant()->Set(val);
    v.Insert(it, &e);
    pr->Release();
}
#pragma code_seg()

