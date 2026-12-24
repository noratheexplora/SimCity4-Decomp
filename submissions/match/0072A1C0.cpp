struct cS3DVector3 { float x, y, z; };
class cISC4Lot;
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
class cSC4City {
public:
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f0) V4(f1) V4(f2)
    virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual bool PositionToCell(float x, float z, int& cellX, int& cellZ) const;      // +0x17c
    virtual void vfn_0x180(); virtual void vfn_0x184();
    virtual bool LocationIsInBounds(float x, float z) const;                          // +0x188
};
class cSC4LotManager {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual cISC4Lot* GetLot(int cellX, int cellZ, bool flag);                        // +0x18 (cl lays out overloads in reverse)
    virtual cISC4Lot* GetLot(const cS3DVector3& position);                            // +0x14
    char pad_0x04[0x1c];
    cSC4City* city;                                                                   // +0x20
};
#pragma code_seg(".text$0072A1C0")
cISC4Lot* cSC4LotManager::GetLot(const cS3DVector3& position)
{
    float z = position.z;
    float x = position.x;
    if (city->LocationIsInBounds(x, z)) {
        int cellX, cellZ;
        city->PositionToCell(position.x, position.z, cellX, cellZ);
        return GetLot(cellX, cellZ, false);
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
