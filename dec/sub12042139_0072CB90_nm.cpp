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
  __forceinline LotMap(const LotMap& s) : R16_72(s), cells(s.x1 - s.x0 + 1, s.y1 - s.y0 + 1, false) {}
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
    LotMap* m = new LotMap(src);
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

// submitted: draft5-a; model claude-opus-5-5
// fixes-bug: wrong vtable slots: Lot::GetType is +0x7c (draft +0x6c), LotMgr::Remove is +0x60 (draft +0x50)
// improves: 0072CB90
