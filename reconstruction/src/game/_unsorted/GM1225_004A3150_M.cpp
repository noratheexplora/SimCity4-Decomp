// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropManager_00a8f900_VT {        // vtable 00a8f900, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropManager_00a8f928_VT {        // vtable 00a8f928, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes(int);   // +0x14
    virtual int GetAllPropFamilyTypes(int);   // +0x18
    virtual int GetPropKeyFromType(int, int);   // +0x1c
    virtual int IsPropTypeValid(int);   // +0x20
    virtual int GetPropTypesByFamily(int, int);   // +0x24
    virtual int IsPropInFamily(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid(int);   // +0x2c
    virtual int GetPropName(int);   // +0x30
    virtual int GetPropProfile(int);   // +0x34
    virtual int GetPropProfilePtr(int);   // +0x38
    virtual int CreateProp(int, int);   // +0x3c
    virtual int CreateGenericProp(int, int);   // +0x40
    virtual int GetCityProps(int, int);   // +0x44
    virtual int GetCityProps_18(int, int);   // +0x48
    virtual int AddCityProp(int);   // +0x4c
    virtual int AddCityProp_20(int, int, int);   // +0x50
    virtual int RemoveCityProps(int);   // +0x54
    virtual int RemoveCityProps_22(int);   // +0x58
    virtual int GetLotProps(int, int, int);   // +0x5c
    virtual int GetLotProps_24(int, int);   // +0x60
    virtual int AddLotProp(int, int);   // +0x64
    virtual int AddLotProp_26(int, int, int);   // +0x68
    virtual int RemoveLotProps(int, int);   // +0x6c
    virtual int RemoveLotProps_28(int);   // +0x70
    virtual int RemovePropA(int);   // +0x74
    virtual int GetStreetProps(int, int);   // +0x78
    virtual int GetStreetProps_31(int, int, int);   // +0x7c
    virtual int AddStreetProp(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile(int, int);   // +0x84
    virtual int GetBuildingProps(int, int, int);   // +0x88
    virtual int GetBuildingProps_35(int, int);   // +0x8c
    virtual int AddBuildingProp(int, int);   // +0x90
    virtual int RemoveBuildingProps(int, int);   // +0x94
    virtual int RemoveBuildingProps_38(int);   // +0x98
    virtual int RemoveBuildingProp(int, int);   // +0x9c
    virtual int slot40(int);   // +0xa0
};
struct cISC4PropManager_VT {        // interface of cSC4PropManager, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_vec__(int);   // +0x14
    virtual int GetAllPropFamilyTypes_vec__(int);   // +0x18
    virtual int GetPropKeyFromType_id__key__(int, int);   // +0x1c
    virtual int IsPropTypeValid_id_(int);   // +0x20
    virtual int GetPropTypesByFamily_vec___id_(int, int);   // +0x24
    virtual int IsPropInFamily_type__family_(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_id_(int);   // +0x2c
    virtual int GetPropName_id_(int);   // +0x30
    virtual int GetPropProfile_id_(int);   // +0x34
    virtual int GetPropProfilePtr_id_(int);   // +0x38
    virtual int CreateProp_id__prop___(int, int);   // +0x3c
    virtual int CreateGenericProp_key_const___prop___(int, int);   // +0x40
    virtual int GetCityProps_list___SC4Rect(int, int);   // +0x44
    virtual int GetCityProps_list___SC4Rect_18(int, int);   // +0x48
    virtual int AddCityProp_occ_(int);   // +0x4c
    virtual int AddCityProp_id__pos_const___orient_(int, int, int);   // +0x50
    virtual int RemoveCityProps_SC4Rect(int);   // +0x54
    virtual int RemoveCityProps_SC4Rect_22(int);   // +0x58
    virtual int GetLotProps_list___x__z_(int, int, int);   // +0x5c
    virtual int GetLotProps_list___lot_(int, int);   // +0x60
    virtual int AddLotProp_lot__occ_(int, int);   // +0x64
    virtual int AddLotProp_id__pos_const___orient_(int, int, int);   // +0x68
    virtual int RemoveLotProps_x__z_(int, int);   // +0x6c
    virtual int RemoveLotProps_lot_(int);   // +0x70
    virtual int RemoveProp_occ_(int);   // +0x74
    virtual int GetStreetProps_list___SC4Rect(int, int);   // +0x78
    virtual int GetStreetProps_list___x__z_(int, int, int);   // +0x7c
    virtual int AddStreetProp_id__pos_const___orient_(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_x__z_(int, int);   // +0x84
    virtual int GetBuildingProps_list___x__z_(int, int, int);   // +0x88
    virtual int GetBuildingProps_list___building_(int, int);   // +0x8c
    virtual int AddBuildingProp_building__prop_(int, int);   // +0x90
    virtual int RemoveBuildingProps_x__z_(int, int);   // +0x94
    virtual int RemoveBuildingProps_building_(int);   // +0x98
    virtual int RemoveBuildingProp_building__prop_(int, int);   // +0x9c
    virtual int slot40(int);   // +0xa0
};
// ---- end generated types ----
//@@block 004A3150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct H8Pt { int x, y, z; };
struct H8Unk { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct H8Occ : H8Unk { V4 V1 virtual void GetPos(H8Pt*); };
struct H8Grid { V64 V16 V4 V4 V4 V1 V1 V1 virtual bool ToCell(int, int, int*, int*); };
extern H8Grid* DAT_00b43cec;
struct H8Node { H8Node* next; H8Node* prev; H8Occ* data; };
struct H8It { H8Node* n; __forceinline H8It(H8Node* x) : n(x) {} __forceinline H8It(const H8It& o) : n(o.n) {} };
struct H8List { H8Node* head; H8It erase(H8It); };
struct H8Pair { int a, b; };
struct H8Cfg { int p[3]; int mc; };
struct H8Q { V16 V16 V4 V4 virtual bool Query(H8List*, H8Pair*, H8Pair*, H8Cfg*, int); };
struct H8Obj { char p[0x14]; H8Q* m14; int m18; H8Cfg* m1c; bool Prune(H8List*, int, int); };
#pragma code_seg(".text$004A3150")
bool H8Obj::Prune(H8List* lst, int a2, int a3)
{
  if (!m14) goto done;
  {
    H8Pair p2 = { a2, a3 };
    H8Pair p1 = { a2, a3 };
    m1c->mc = 4;
    if (m14->Query(lst, &p2, &p1, m1c, -1)) {
      H8Node* head = lst->head;
      H8Node* n = head->next;
      H8Grid* g = DAT_00b43cec;
      while (n != head) {
        H8Occ* o = n->data;
        H8Pt pt;
        o->GetPos(&pt);
        int cx, cz;
        g->ToCell(pt.x, pt.z, &cx, &cz);
        if (a2 == cx && a3 == cz) {
          n = n->next;
        } else {
          o->Release();
          n = lst->erase(H8It(n)).n;
        }
      }
    }
  }
done:
  return false;
}
#pragma code_seg()








