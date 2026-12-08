//@@block 006F7380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4SimGrid {
public:
    V4 V4 V1 V1 virtual int GetCellSize(); V1 virtual unsigned GetWidth(); virtual unsigned GetHeight();
    int CellCenter(int i) { int half = GetCellSize() / 2; return half + i * GetCellSize(); }
};
class cISC4ZoneGrid {
public:
    V16 V4 V1 V1 virtual unsigned short GetValue(unsigned x, unsigned y);
};
class cSC4ResidentialSimulator {
public:
    V16 virtual int IsEnabled();
    char pad04[0x48 - 4];
    cISC4ZoneGrid* zoneGrids[3];
    char pad54[0x7c - 0x54];
    cISC4SimGrid* desirabilityGrid;
    float GetDesirability(cISC4SimGrid** grid, cISC4ZoneGrid** zones, unsigned x, unsigned y);
    bool FindDesirabilityExtremes(int* minX, int* minZ, int* maxX, int* maxZ, float* minValue, float* maxValue);
};
#pragma code_seg(".text$006F7380")
bool cSC4ResidentialSimulator::FindDesirabilityExtremes(int* minX, int* minZ, int* maxX, int* maxZ, float* minValue, float* maxValue)
{
    if (!IsEnabled())
    {
        *maxX = 0;
        *minX = 0;
        *maxZ = 0;
        *minZ = 0;
        *minValue = 0.0f;
        *maxValue = 0.0f;
        return false;
    }
    unsigned w = desirabilityGrid->GetWidth();
    unsigned h = desirabilityGrid->GetHeight();
    *minValue = 200.0f;
    *maxValue = -200.0f;
    unsigned loX, loZ, hiX, hiZ;
    for (unsigned x = 0; x < w; x++)
    {
        for (unsigned z = 0; z < h; z++)
        {
            if (zoneGrids[0]->GetValue(x, z) || zoneGrids[1]->GetValue(x, z) || zoneGrids[2]->GetValue(x, z))
            {
                float f = GetDesirability(&desirabilityGrid, zoneGrids, x, z);
                if (f < *minValue)
                {
                    *minValue = f;
                    loX = x;
                    loZ = z;
                }
                if (f > *maxValue)
                {
                    *maxValue = f;
                    hiX = x;
                    hiZ = z;
                }
            }
        }
    }
    *minX = desirabilityGrid->CellCenter(loX);
    *minZ = desirabilityGrid->CellCenter(loZ);
    *maxX = desirabilityGrid->CellCenter(hiX);
    *maxZ = desirabilityGrid->CellCenter(hiZ);
    return true;
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 006F7380
// cleaner: real class with named grid interfaces and an inline CellCenter helper instead of VC0/VC2 vtable-slot macros and int* casts
