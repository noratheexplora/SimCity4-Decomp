//@@block 004BE750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Terrain_004BE750 { V4 V1 V1 virtual float GetCellSize(); virtual int GetW(); virtual int GetH(); };
extern Terrain_004BE750* g_b43cf4_004BE750;
struct LotCfg_004BE750 { V4 V1 V1 V1 virtual void GetSize(int* w, int* d); };
struct LotMgr_004BE750 { V4 V4 virtual LotCfg_004BE750* Find(int id); };
struct PlaceLot_004BE750 {
    char p0[0x30]; int lotId; char p34[0x4c - 0x34]; LotMgr_004BE750* mgr;
    bool GetLotCenterAndCellCoverage(int rot, float x, float z, float* ox, float* oz, int* rect);
};
#pragma code_seg(".text$004BE750")
bool PlaceLot_004BE750::GetLotCenterAndCellCoverage(int rot, float x, float z, float* ox, float* oz, int* rect)
{
    {
        Terrain_004BE750* t = g_b43cf4_004BE750;
        LotCfg_004BE750* cfg = mgr->Find(lotId);
        if (cfg)
        {
            int w, d;
            cfg->GetSize(&w, &d);
            if (rot == 1 || rot == 3)
            {
                int tmp = w;
                w = d;
                d = tmp;
            }
            float cs = t->GetCellSize();
            {
                if (w % 2 != 0)
                {
                    int c = (int)(x * (1.0f / cs));
                    *ox = ((float)c + 0.5f) * cs;
                    rect[0] = c - w / 2;
                    rect[2] = w / 2 + c;
                }
                else
                {
                    int c = (int)((cs * 0.5f + x) * (1.0f / cs));
                    *ox = (float)c * cs;
                    rect[0] = c - w / 2;
                    rect[2] = w / 2 + c - 1;
                }
            }
            {
                if (d % 2 != 0)
                {
                    int c = (int)(z * (1.0f / cs));
                    *oz = ((float)c + 0.5f) * cs;
                    rect[1] = c - d / 2;
                    rect[3] = d / 2 + c;
                }
                else
                {
                    int c = (int)((cs * 0.5f + z) * (1.0f / cs));
                    *oz = (float)c * cs;
                    rect[1] = c - d / 2;
                    rect[3] = d / 2 + c - 1;
                }
            }
            if (rect[0] >= 0 && rect[2] < t->GetW() && rect[1] >= 0 && rect[3] < t->GetH())
            {
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
