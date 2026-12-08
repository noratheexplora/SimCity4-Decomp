// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4SubwayOccupant_00aaa2c0_VT {        // vtable 00aaa2c0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4SubwayOccupant_00aaa324_VT {        // vtable 00aaa324, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SubwayOccupant_00aaa340_VT {        // vtable 00aaa340, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int PostOccupantMessage(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int CheckTimeOfDay(int, int);   // +0x44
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 006537E0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(sqrt)
extern "C" double __stdcall sqrt(double);
extern float DAT_00b46824;
struct Vec3 { float x, y, z; };
struct Node { Node* next; uint key; Vec3* pb; Vec3* pe; Vec3* pc; float len; };
struct HT { int h; Node** bb; Node** be; };
struct Iter { Node* cur; HT* ht; };
struct HTObj { Iter* FUN_004b0390(Iter* out); };
struct Auto { V4 V4 V4 V4 V4 V1 V1 V1 V1 V1 virtual void vf27(void*); V4 V1 virtual HTObj* vf30(); V4 V4 virtual void vf40(void*); };
struct Res { V1 V1 virtual void Release(); V4 V4 V4 V1 V1 virtual void vf17(int); V4 V1 V1 V1 virtual Auto* vf25(void*); };
struct Key { uint t, g, i;  };
struct RM { V1 V1 V1 virtual bool Get(Key*, uint, Res**, int, int); };
extern RM* DAT_00b45254;
struct Z8 { int a[8]; __forceinline void Clear() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0; a[7] = 0; } };
struct Cls {
  V16 V4 V1 V1 V1 virtual uint vf23();
  V16 V16 virtual float vf56(float, float);
  V16 V4 V4 V4 V1 virtual void vf86(int);
  V16 V1 V1 V1 virtual void vf106();
  char p0[0x13c];
  Auto* m140;
  Z8 z;
  uint m164;
  char p1[0x262 - 0x168];
  bool b262;
  Auto* Get();
};
#pragma code_seg(".text$006537E0")
Auto* Cls::Get()
{
    if (m140 == 0)
    {
        if (!b262)
        {
            vf86(0);
        }
        vf106();
        Res* res = 0;
        {
            Key k;
            k.i = vf23() | 0x6000000;
            k.t = 0x296678f7;
            k.g = 0xa966883f;
            uint c_355 = m164;
            if (m164 != 0)
            {
                k.i = m164;
            }
            DAT_00b45254->Get(&k, 0xa9667793, &res, 0, 0);
        }
        if (res)
        {
            res->vf17(0);
            Auto* a = res->vf25(this);
            res = res;
            res->Release();
            if (a)
            {
                Iter it;
                Iter c_246 = it;
                Iter* a_36 = &it;
                HT* c_65 = it.ht;
                a->vf30()->FUN_004b0390(a_36);
                m140 = a;
                Node* nd = it.cur;
                {
                    HT* ht = c_65;
                    while (!(!nd))
                    {
                        Vec3 prev;
                        prev.x = DAT_00b46824;
                        nd->len = 0;
                        prev.y = DAT_00b46824;
                        prev.z = DAT_00b46824;
                        for (Vec3* p = nd->pb; p != nd->pe; p++)
                        {
                            prev = *p;
                            float a_331 = p->x;
                            p->y = vf56(a_331, p->z);
                            if (nd->pb != p)
                            {
                                float dx = p->x - prev.x;
                                float dz = p->z - prev.z;
                                float dy = p->y - prev.y;
                                nd->len = (float)sqrt(dz * dz + dy * dy + dx * dx) + nd->len;
                            }
                        }
                        Node* nx = nd->next;
                        if (nx != 0)
                        {
                            nd = nx;
                        }
                        else
                        {
                            uint bk = nd->key % (uint)(ht->be - ht->bb);
                            Node** c_51 = *(Node** volatile*)&ht->bb;
                            Node** c_356 = c_51;
                            Node** c_514 = *(Node** volatile*)&ht->be;
                            nd = 0;
                            uint c_402 = ((uint)(c_514 - c_356));
                            if (++bk < c_402)
                            {
                                do
                                {
                                    nd = c_356[bk];
                                    Node* c_588 = *(Node* volatile*)&nd;
                                    if (c_588)
                                    {
                                        break;
                                    }
                                }
                                while (c_402 > ++bk);
                            }
                        }
                    }
                }
            }
        }
        return m140;
        if (m140 != 0)
        {
            m140->vf40(this);
            z.Clear();
            m140->vf27(this);
        }
    }
    return m140;
}
#pragma code_seg()

