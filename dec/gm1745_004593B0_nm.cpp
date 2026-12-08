// NM 004593B0 SetSize: orig 84 B, ours 84 B, 3 instrs; m118 store scheduled before the 2nd fld [gCellsPerUnit] (best file was 63 B junk)
extern float gCellsPerUnit; // 0xB07F28
struct V2 { float x, z; };
struct City45 {
    char p0[0x24]; bool loaded; char p1[0x100 - 0x25];
    float sizeX, sizeZ; char p2[0x118 - 0x108];
    int cellsX, cellsZ;
    bool SetSize(float fX, float fZ);
};
struct City45b {
    char p0[0x24]; bool loaded; char p1[0x100 - 0x25];
    V2 size; char p2[0x118 - 0x108];
    int cellsX, cellsZ;
    bool SetSize(float fX, float fZ);
};
#pragma code_seg(".text$004593B0")
bool City45::SetSize(float fX, float fZ)
{
    if (!loaded) {
        float k = gCellsPerUnit;
        sizeX = fX;
        sizeZ = fZ;
        cellsX = (int)(k * fX);
        cellsZ = (int)(gCellsPerUnit * fZ);
        return true;
    }
    return false;
}

#pragma code_seg()
