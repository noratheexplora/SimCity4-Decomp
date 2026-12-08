//@@block 00503B50
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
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
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *DAT_00b207e4;
struct V3 { float x, y, z; };
struct Nx { D4(a) D4(b) virtual void v8(int a); };
struct LN { LN *next; LN *prev; Nx *o; };
struct List { LN *h; ~List(); };
struct Es {
  virtual void a0(); virtual void v1(); virtual void v2();
  D16(b) D16(c) D1(d)
  virtual char v36(List *l, V3 *a, V3 *b, int c, int d);
  D4(e) D4(f) D1(g) D1(h) D1(i)
  virtual void v48(List *l);
};
struct G { D16(a) D16(b) D1(c) D1(d) virtual Es *v34(); };

extern G *DAT_00b43cec;
struct C { char pad[0x344]; int f344; unsigned char F00503B50(float *p, int q); };
#pragma code_seg(".text$00503B50")
unsigned char C::F00503B50(float *p, int q)
{
    int n = 0;
    List l;
    l.h = 0;
    if (!DAT_00b207e4)
    {
        Hold h;
        h.p = 0;
        Sa *sv = GetSrv_8793EC();
        if (sv)
            sv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
        DAT_00b207e4 = h.p;
        h.F00411870();
    }
    {
        LN *nd = (LN *)DAT_00b207e4->Alloc(0xc);
        nd->next = nd;
        nd->prev = nd;
        l.h = nd;
    }
    V3 b, a;
    a.y = -3.402823466e+38F;
    a.x = p[0] - 100.0f;
    b.y = 3.402823466e+38F;
    a.z = p[2] - 100.0f;
    b.x = p[0] + 100.0f;
    b.z = p[2] + 100.0f;
    Es *e = DAT_00b43cec->v34();
    if (e)
        e->v1();
    int id = f344;
    if (e->v36(&l, &a, &b, id, -1))
    {
        LN *hd = l.h;
        LN *x = hd->next;
        int c = 0;
        while (x != hd)
        {
            x = x->next;
            ++c;
        }
        n = c;
        if (n > 0)
            hd->next->o->v8(q);
        e->v48(&l);
    }
    e->v2();
    return n > 0;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
// improves: 00503B50
