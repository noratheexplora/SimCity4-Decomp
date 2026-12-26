struct cCellFlags { unsigned short pad_bits : 14, isLocked : 1, pad_bit15 : 1; };
struct cSTEVertex { float altitude; char pad_0x4[0x1e]; cCellFlags flags; };
struct cSTEVertexBuffer { char pad_0x0[0x18]; cSTEVertex *vertices; };
extern float DAT_00b0d5dc;   // highest altitude
class cSTETerrain_00744F90 {
public:
    void LowerAltitude(int index, float amount);   // 0x00744AF0
    void RaiseAltitude(int index, float amount);
    void SetAltitude(int x, int z, float altitude);
private:
    char pad_0x0[0x24];
    cSTEVertexBuffer *waterDepths;   // +0x24
    int cellCountX;                  // +0x28
    char pad_0x2c[0x6c - 0x2c];
    cSTEVertex *vertices;            // +0x6c
    char pad_0x70[0x7c - 0x70];
    float waterLevel;                // +0x7c
};
// The same body stands alone at 0x00744CA0; the original has it inlined here.
inline void cSTETerrain_00744F90::RaiseAltitude(int index, float amount)
{
    if (!vertices[index].flags.isLocked) {
        float &height = vertices[index].altitude;
        float &depth = waterDepths->vertices[index].altitude;
        height += amount;
        if (height > DAT_00b0d5dc)
            height = DAT_00b0d5dc;
        depth = waterLevel - height;
    }
}
#pragma code_seg(".text$00744F90")
void cSTETerrain_00744F90::SetAltitude(int x, int z, float altitude)
{
    int index = (cellCountX + 1) * z + x;
    if (vertices[index].altitude < altitude)
        RaiseAltitude(index, altitude - vertices[index].altitude);
    else if (vertices[index].altitude > altitude)
        LowerAltitude(index, vertices[index].altitude - altitude);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
