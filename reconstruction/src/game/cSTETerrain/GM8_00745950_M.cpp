struct Vtx { float h; char pad[0x20]; };
struct Grid { char pad[0x18]; Vtx *v; };
extern float DAT_00a81054;
struct cSTETerrain { char pad[0x24]; Grid *g; bool IsWaterVertex(int i); };
#pragma code_seg(".text$00745950")
bool cSTETerrain::IsWaterVertex(int i)
{
    return g->v[i].h > DAT_00a81054;
}
#pragma code_seg()
