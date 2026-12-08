// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PylonOccupant_00aa4fd0_VT {        // vtable 00aa4fd0, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PylonOccupant_00aa5038_VT {        // vtable 00aa5038, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PylonOccupant_00aa509c_VT {        // vtable 00aa509c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PylonOccupant_00aa50b8_VT {        // vtable 00aa50b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
struct cSC4PylonOccupant_00aa5150_VT {        // vtable 00aa5150, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int SetUIState(int);   // +0x18
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x1c
    virtual int SetBitmapInfo(int, int);   // +0x20
    virtual int SetDispatchType(int);   // +0x24
    virtual int GetVisualTimeMode();   // +0x28
    virtual int SetDispatchState(int);   // +0x2c
    virtual int GetResGroup();   // +0x30
    virtual int SetCallNumber(int);   // +0x34
    virtual int GetCallNumber();   // +0x38
    virtual int SetDragState(int);   // +0x3c
    virtual int GetDragState();   // +0x40
    virtual int SetSourceOccupant(int);   // +0x44
    virtual int GetPriority();   // +0x48
    virtual int SetPylonOwner(int);   // +0x4c
    virtual int GetParkManager();   // +0x50
};
// ---- end generated types ----
//@@block 005F12D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct Rect { int x0, y0, x1, y1; void OffsetX(int d) { x0 += d; x1 += d; } };
struct ITex { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual void f18(int a); virtual void f1c(int a); V1
    virtual int f24(); virtual int f28(); V1 virtual Rect *f30(); V4 virtual int f44(); V16 virtual char *f88(); virtual int f8c(); };
struct IFac { V1 V1 virtual void Release(); V1 virtual void f10(void *a, ITex **o, int n); };
struct IGZ { V1 V1 V1 virtual void fc(uint a, uint b, IFac **o); };
IGZ * __stdcall FUN_0090ddf1();
char __cdecl Setup_006046d0(ITex *t, void *g, void *s, int a, int b, int c, int d);
struct Buf { int v; ITex *tex; char pad[0x28]; void Ctor_602b70(uint g, uint t, int i, int n, int f); void Dtor_602be0(); char Load_6027c0(); };
extern int DAT_00aa4f58[];
extern void *DAT_00b43ca4;
struct Pyl { char Build(); };
#pragma code_seg(".text$005F12D0")
char Pyl::Build()
{
    Buf b1;
    b1.Ctor_602b70(0x856ddbac, 0xab7e5421, DAT_00aa4f58[F(int,0x70)], 9, 1);
    if (b1.tex == 0)
    {
        b1.Dtor_602be0();
        return 0;
    }
    ITex *tex;
    tex = b1.tex;
    tex->AddRef();
    ITex *other = 0;
    if (F(int,0x1a8) != 0)
    {
        Buf b2;
        int a_164 = F(int,0x1a8);
        b2.Ctor_602b70(0x856ddbac, 0x46a006b0, a_164, 9, 0);
        b2.Load_6027c0();
        ITex *nt = b2.tex;
        if (nt != other)
        {
            ITex *old = other;
            if (0 != nt)
            {
                nt->AddRef();
            }
            other = nt;
            if (old != 0)
            {
                old->Release();
            }
        }
        b2.Dtor_602be0();
    }
    else
    {
        IFac *x = 0;
        IGZ *g = FUN_0090ddf1();
        if (0 != x)
        {
            IFac *t = x;
            x = 0;
            t->Release();
        }
        g->fc(0xa2ffb5d3, 0x2ffbb60, &x);
        IFac *f = x;
        if (f == 0)
        {
            if (other != 0)
            {
                other->Release();
            }
            b1.Dtor_602be0();
            tex->Release();
            return 0;
        }
        if (other != 0)
        {
            ITex *t = other;
            other = 0;
            t->Release();
        }
        f->f10(&F(int,0x1ac), &other, 8);
        if (x != 0)
        {
            x->Release();
        }
    }

    tex->f30();
    if (other != 0)
    {
        Rect r = *other->f30();
        uint w0 = other->f24();
        uint d = (0x34 - w0) >> 1;
        r.OffsetX(d);
        r.y0 += (int)d / 2;
        int cnt = 0x34;
        do
        {
            tex->f18(0x8040);
            other->f18(0x8040);
            int dp = tex->f8c();
            char *dst0 = tex->f88();
            int sp = other->f8c();
            char *src = other->f88();
            int h = other->f28();
            int w = other->f24();
            int bpp = tex->f44();
            other->f44();
            dst0 = dst0 + r.y0 * dp + (cnt + r.x0) * bpp;
            for (; h > 0; h--)
            {
                uint *dr = (uint *)dst0;
                uint *sr = (uint *)src;
                for (int j = 0; j < w; j++)
                {
                    uint s = sr[j];
                    if ((dr[j] & 0xc0000000) == 0 && (s & 0xffffff) != 0xff00ff)
                    {
                        dr[j] = s;
                    }
                }
                dst0 += dp;
                src += sp;
            }
            tex->f1c(0x8040);
            other->f1c(0x8040);
            r.OffsetX(0x34);
            cnt += 0x34;
        }
        while (cnt < 0xd0);
    }
    void * a_78 = &F(int,0x148);
    char r = Setup_006046d0(tex, DAT_00b43ca4, a_78, 1, 0, 0, 0);
    if (other != 0)
    {
        other->Release();
    }
    b1.Dtor_602be0();
    tex->Release();
    return r;
}
#pragma code_seg()






// submitted: wave15-c; model claude-opus-5-5
// improves: 005F12D0
