// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Aircraft_VT {        // vtable 00a94580, 34 slots (OpenSC4 ABI tables)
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
//@@block 00506970
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { int x, y, z; };
struct IR { V1 V1 V1 virtual char f3(uint); };
struct LL { char Contains(void*); };
struct IO {
  virtual char QI(uint, void*); V1 virtual void Release(); V1 V1 V1 virtual IR* f6(); V1 V1 virtual LL* f9();
};
struct IMsg {
  V4 virtual uint f4(); V4 virtual int f9(); virtual IO* f10(); V1 V1 V1 virtual int f14(); virtual int f15();
  V1 V1 V1 virtual int f19(); V4 V4 V4 virtual int f32();
};
struct Self {
  V16 V16 V4 V4 V4 V1 virtual void f45(); V1 V1 virtual void f48(); V1
  virtual void f50(int, IO*); virtual void f51(int); V1 virtual void f53(IO*); virtual void f54(IO*);
  virtual void f55(IO*); virtual void f56(); virtual void f57(IO*); virtual void f58(); virtual void f59(IO*);
  V1 V1 V1 virtual void f63(int, int);
};
struct Cam { char p0[0xc]; int mc; char p1[0x2c]; Vec3 p3c; };
extern Cam* DAT_00b43dd8;
extern float DAT_00a95518[];
extern char DAT_00b0996c;
extern "C" float __cdecl FUN_005d6f90(const Vec3*, const Vec3*);
struct ARW {
  IO* p;
  void* addr();
  __forceinline ARW() { p = 0; }
  __forceinline ~ARW() { if (p) p->Release(); }
};
struct cSC4AircraftManagerT {
  char p0[0xa24]; Vec3 a24; unsigned char p1; char a31; char p2[0xe]; char a40;
  bool DoMessage(IMsg* msg);
};
#define SELF ((Self*)((char*)this - 0xc))
#pragma code_seg(".text$00506970")
bool cSC4AircraftManagerT::DoMessage(IMsg* msg)
{
    switch (msg->f4())
    {
        case 0x26d31ec1:
        SELF->f56();
        return true;
        case 0x06cdb65a:
        {
            IO* a = msg->f10();
            int a_74 = msg->f15();
            SELF->f50(a_74, a);
            return true;
        }
        case 0x26d31ec2:
        SELF->f45();
        return true;
        case 0x2977ae2f:
        {
            IO* p = msg->f10();
            if (p->f9()->Contains(&DAT_00b0996c))
            {
                SELF->f53(p);
                return true;
            }
            break;
        }
        case 0x4a7fb807:
        a31 = msg->f9() != 0;
        return true;
        case 0x99ef1142:
        {
            IO* p = msg->f10();
            if (!p->f6()->f3(0x29244db))
            {
                SELF->f54(p);
                return true;
            }
            break;
        }
        case 0x89d3e9f3:
        {
            int a = msg->f32();
            bool b = msg->f9() != 0;
            if (a != 0 && b)
            {
                SELF->f51(a);
                return true;
            }
            break;
        }
        case 0x86ad10ee:
        {
            int a = msg->f14();
            int a_3 = msg->f19();
            SELF->f63(a, a_3);
            return true;
        }
        case 0x99ef1143:
        {
            IO* p = msg->f10();
            if (!p->f6()->f3(0x29244db))
            {
                SELF->f55(p);
                return true;
            }
            break;
        }
        case 0xc9f775bb:
        SELF->f58();
        return true;
        case 0xa6b79612:
        if (a40 == 0)
        {
            Cam* c = DAT_00b43dd8;
            Vec3* cp = &c->p3c;
            Vec3* me = &a24;
            if (FUN_005d6f90(me, cp) > DAT_00a95518[c->mc])
            {
                *me = *cp;
                SELF->f48();
                return true;
            }
        }
        break;
        case 0xa6b79602:
        SELF->f48();
        return true;
        case 0xcad61e00:
        a40 = 1;
        break;
        case 0xebff18a3:
        {
            IO* p = msg->f10();
            ARW ar;
            if (p == 0)
            {
                break;
            }
            if (p->QI(0xa9b40f05, ar.addr()))
            {
                SELF->f59(ar.p);
            }
            break;
        }
        case 0xead61e16:
        a40 = 0;
        SELF->f48();
        return true;
        case 0xea298d50:
        IO* a_61 = msg->f10();
        SELF->f57(a_61);
        break;
    }
    return true;
}
#pragma code_seg()





