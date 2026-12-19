// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
    virtual int slot10(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int, int, int, int, int);   // +0x1c
    virtual int slot8(int, int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int slot10(int, int, int);   // +0x28
    virtual int slot11(int, int, int);   // +0x2c
    virtual int slot12(int, int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int GetLastAccess();   // +0x40
    virtual int slot17(int, int, int, int);   // +0x44
    virtual int slot18(int, int, int);   // +0x48
    virtual int slot19(int, int, int);   // +0x4c
    virtual int slot20(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect(int, int, int, int, int, int);   // +0x54
    virtual int slot22(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23(int, int, int, int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25(int, int, int, int);   // +0x64
    virtual int slot26(int, int, int, int);   // +0x68
    virtual int GetResGroup();   // +0x6c
};
struct cISC4ZoneDeveloper_VT {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
};
// ---- end generated types ----
//@@block 0072CB90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct CellMapB { int w, h, p0, p1; unsigned** rows; CellMapB(int w, int h, const bool& v); };
struct R16_72 { int x0, y0, x1, y1; };
struct LotMap : R16_72 {
  CellMapB cells;
  __forceinline LotMap(const LotMap& s, bool fill) : R16_72(s), cells(s.x1 - s.x0 + 1, s.y1 - s.y0 + 1, fill) {}
};
struct Zone { V4 V4 V4 V1 V1 V1 virtual bool Allows(int); };
struct Lot { V4 V4 V1 virtual Zone* GetZone(); V16 V4 V1 virtual int GetType(); };
struct LotMgr { V4 V1 V1 virtual Lot* GetLot(int, int, int); V16 V1 virtual void Remove(Lot*); };
struct ZoneDev {
  V4 V4 virtual bool IsBlocked(int, int, int); virtual bool IsOccupied(int, int);
  LotMgr lots;
  char pad[0x99 - 8];
  bool b99;
  char pad2[0xa0 - 0x9a];
  int zoneType;
  bool CanCreateLotOnCell(int, int);
  LotMap* Build(const LotMap& src);
};
#pragma code_seg(".text$0072CB90")
LotMap* ZoneDev::Build(const LotMap& src)
{
    LotMap* m = new LotMap(src, false);
    for (int i = 0; i <= m->x1 - m->x0; i++)
    {
        int x = m->x0 + i;
        for (int j = 0; j <= m->y1 - m->y0; j++)
        {
            int y = m->y0 + j;
            unsigned bit = 1u << ((unsigned)j & 31);
            unsigned w = (unsigned)j >> 5;
            if (src.cells.rows[i][w] & bit)
            {
                if (zoneType != 0 && IsBlocked(x, y, 0x1f4f))
                {
                    continue;
                }
                if (IsOccupied(x, y))
                {
                    continue;
                }
                {
                    bool v = true; // KEEP-WORSE: draft read an uninitialised flag
                    if (b99 || CanCreateLotOnCell(x, y))
                    {
                        Lot* lot = lots.GetLot(x, y, 0);
                        if (lot)
                        {
                            Zone* z = lot->GetZone();
                            int t;
                            if (z)
                            {
                                if (z->Allows(zoneType))
                                {
                                    v = false;
                                }
                                else
                                {
                                    lots.Remove(lot);
                                }
                            }
                            else
                            {
                                if (zoneType > 0 && zoneType <= 6 && (t = lot->GetType()) > 0 && t <= 6)
                                {
                                    v = false;
                                }
                                else
                                {
                                    lots.Remove(lot);
                                }
                            }
                        }
                    }
                    if (v)
                    {
                        m->cells.rows[i][w] |= bit;
                    }
                    else
                    {
                        m->cells.rows[i][w] &= ~bit;
                    }
                }
            }
        }
    }
    return m;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: Lot::GetType is vtable +0x7c and LotMgr::Remove +0x60 (draft called +0x6c/+0x50)
// improves: 0072CB90
