#include <map>
struct cGZPersistResourceKey {
    cGZPersistResourceKey(unsigned int type_, unsigned int group_, unsigned int instance_) : type(type_), group(group_), instance(instance_) {}
    unsigned int type;
    unsigned int group;
    unsigned int instance;
};
struct cS3DPoint_0075EDC0 { float x, y, z; };
class cISC4PropOccupantTerrainDecal_0075EDC0 {
public:
    virtual void vfn_0x00_0075EDC0();
    virtual unsigned int AddRef();                                   // +0x04
    virtual void vfn_0x08_0075EDC0();
    virtual void SetDecalTexture(const cGZPersistResourceKey &key, float size);   // +0x0c
    virtual void vfn_0x10_0075EDC0();
    virtual void SetOpacityFade(float opacity, float red, float green, float blue);   // +0x14
};
class cSC4OccupantBase_0075EDC0 {
public:
    virtual void vfn_0x00b_0075EDC0();
    bool PlaceInOccupantManager(bool placed);                        // 005EE1A0
    int pad_0x08;
};
class cISC4Occupant_0075EDC0 {
public:
    virtual void vfn_0x00c_0075EDC0(); virtual void vfn_0x04c_0075EDC0(); virtual void vfn_0x08c_0075EDC0();
    virtual bool Init();                                             // +0x0c
    virtual void vfn_0x10_0075EDC0(); virtual void vfn_0x14_0075EDC0(); virtual void vfn_0x18_0075EDC0(); virtual void vfn_0x1C_0075EDC0(); virtual void vfn_0x20_0075EDC0();
    virtual void SetPosition(const cS3DPoint_0075EDC0 *position);    // +0x24
};
class cSC4PropOccupantTerrainDecal : public cISC4PropOccupantTerrainDecal_0075EDC0, public cSC4OccupantBase_0075EDC0, public cISC4Occupant_0075EDC0 {
public:
    cSC4PropOccupantTerrainDecal();                                  // 005EE360
    static void *operator new(unsigned int size);                    // 005ED6E0
    char pad_0x10[0xa0 - 0x10];
};
class cISTETerrain_0075EDC0 {
public:
    virtual void vfn_0x00_0075EDC0(); virtual void vfn_0x04_0075EDC0(); virtual void vfn_0x08_0075EDC0(); virtual void vfn_0x0C_0075EDC0(); virtual void vfn_0x10_0075EDC0(); virtual void vfn_0x14_0075EDC0(); virtual void vfn_0x18_0075EDC0(); virtual void vfn_0x1C_0075EDC0(); virtual void vfn_0x20_0075EDC0(); virtual void vfn_0x24_0075EDC0(); virtual void vfn_0x28_0075EDC0(); virtual void vfn_0x2C_0075EDC0();
    virtual float GetVertexHeight(int index);                        // +0x30
};
extern float DAT_00b0d774;   // 60.0
extern float DAT_00b0d790;   // 2.2
extern float DAT_00b4d4f4;
struct LavaDecal {
    LavaDecal() : occupant(0), age(0) {}
    cSC4PropOccupantTerrainDecal *occupant;
    int age;
};
class cSTEVolcanoLava {
public:
    void AddDecal(int x, int z);
    char pad_0x00[0x14];
    cISTETerrain_0075EDC0 *terrain;                                  // +0x14
    char pad_0x18[4];
    float cellSize;                                                  // +0x1c
    char pad_0x20[8];
    int decalCountX;                                                 // +0x28
    int decalCountZ;                                                 // +0x2c
    int lastDecalX;                                                  // +0x30
    int lastDecalZ;                                                  // +0x34
    int vertexCountX;                                                // +0x38
    char pad_0x3c[0x124 - 0x3c];
    std::map<int, LavaDecal> decals;                                 // +0x124
};
#pragma code_seg(".text$0075EDC0")
// One decal covers four by four cells.
void cSTEVolcanoLava::AddDecal(int x, int z)
{
    int decalZ = z / 4;
    int decalX = x / 4;
    if (decalX > lastDecalX)
        decalX = lastDecalX;
    if (decalZ > lastDecalZ)
        decalZ = lastDecalZ;
    int decalIndex = decalCountX * decalZ + decalX;
    if (decals.find(decalIndex) == decals.end())
    {
        LavaDecal decal;
        cGZPersistResourceKey textureKey(0x7ab50e44, 0x891b0e1a, 0x0999d1b7);
        decal.occupant = new cSC4PropOccupantTerrainDecal;
        decal.occupant->AddRef();
        decal.occupant->Init();
        decal.occupant->SetDecalTexture(textureKey, DAT_00b0d774);
        decal.occupant->SetOpacityFade(DAT_00b0d790, 0.0f, 0.0f, 1.0f);
        cS3DPoint_0075EDC0 position;
        int vertexIndex = vertexCountX * z + x;
        position.x = x * cellSize;
        position.y = DAT_00b4d4f4;
        position.z = z * cellSize;
        position.y = terrain->GetVertexHeight(vertexIndex);
        decal.occupant->PlaceInOccupantManager(true);
        decal.occupant->SetPosition(&position);
        decals[decalIndex] = decal;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
