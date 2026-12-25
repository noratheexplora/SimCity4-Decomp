#include <vector>
typedef unsigned char uint8_t;
struct WallVertex { float x, y, z; uint8_t r, g, b, a; float u, v; };
typedef std::vector<WallVertex> tVertexList;
class cSC4PowerPoleOccupant
{
public:
    void AddWallQuad(int first, int second, tVertexList *wall);
    uint8_t pad_0x00[0xe8];
    tVertexList mVertices;  // +0xe8
    uint8_t pad_0xf4[0x18];
    float mBaseHeight;      // +0x10c
};
#pragma code_seg(".text$0064C2C0")
void cSC4PowerPoleOccupant::AddWallQuad(int first, int second, tVertexList *wall)
{
    wall->clear();
    WallVertex t = mVertices[first];
    t.u = 0.0f;
    t.v = 0.0f;
    t.r = t.g = t.b = 0xff;
    wall->push_back(t);
    t.y = mBaseHeight;
    t.u = 0.0f;
    t.v = (mVertices[first].y - mBaseHeight) * 0.0625f;
    t.r = t.g = t.b = 0xff;
    wall->push_back(t);
    t = mVertices[second];
    t.y = mBaseHeight;
    t.u = 1.0f;
    t.v = (mVertices[second].y - mBaseHeight) * 0.0625f;
    t.r = t.g = t.b = 0xff;
    wall->push_back(t);
    t = mVertices[second];
    t.u = 1.0f;
    t.v = 0.0f;
    t.r = t.g = t.b = 0xff;
    wall->push_back(t);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
