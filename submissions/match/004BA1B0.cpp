//@@block 004BA1B0
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3 { float x, y, z; };
struct CellRect { int x0, z0, x1, z1; };

class cISC4Occupant
{
public:
    V4(0) V4(1) virtual void GetPosition(cS3DVector3 *position); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void GetBoundingCityCells(CellRect *bounds);
};
class cISC4PylonOccupant
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual cISC4Occupant *AsOccupant();
    V4(1) V4(2) V4(3)
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual cISC4Occupant *GetSourceOccupant();
};
class cISC4DispatchManager
{
public:
    V4(0) virtual void vfn_0x10();
    virtual bool CanDispatch(int type, float x, float z);
    virtual int Dispatch(int type, float x, float z);
    virtual void vfn_0x1c();
    virtual void RevokeDispatchByPylon(cISC4PylonOccupant *vehicle);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    V4(3) virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual cISC4PylonOccupant *GetActivePylon();
    virtual void SetActivePylon(cISC4PylonOccupant *vehicle);
};
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17)
    virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);
};
extern cISC4DispatchManager *gDispatchManager;     // 0x00B43D04
extern cISC4City *gCity;                           // 0x00B43CEC

class cSC4ViewInputControlDispatch
{
public:
    bool DropVehicle();
private:
    char pad_0x00[0x2c];
    int mDispatchType;                             // +0x2c
};

// own result variable: the original clears bl a second time before the type test (004BA2D0)
// codegen-only: __forceinline, cl leaves the plain inline form out of line (0.177), plain form tested
__forceinline bool DispatchTo(int type, float x, float z)
{
    bool result = false;
    if (type == 8)
        return result;
    if (gDispatchManager && gDispatchManager->Dispatch(type, x, z))
        result = true;
    return result;
}
#pragma code_seg(".text$004BA1B0")
bool cSC4ViewInputControlDispatch::DropVehicle()
{
    bool dispatched = false;
    cISC4PylonOccupant *vehicle = gDispatchManager->GetActivePylon();
    if (!vehicle)
        return false;
    cS3DVector3 position;
    vehicle->AsOccupant()->GetPosition(&position);
    cISC4Occupant *station = vehicle->GetSourceOccupant();
    if (station)
    {
        CellRect cells;
        station->GetBoundingCityCells(&cells);
        float minX, minZ, maxX, maxZ;
        gCity->CellCornerToPosition(cells.x0, cells.z0, &minX, &minZ);
        gCity->CellCornerToPosition(cells.x1 + 1, cells.z1 + 1, &maxX, &maxZ);
        if (position.x >= minX && position.x <= maxX && position.z >= minZ && position.z <= maxZ)
        {
            gDispatchManager->RevokeDispatchByPylon(vehicle);
            goto release;
        }
    }
    if (gDispatchManager)
    {
        int type = mDispatchType;   // same local as in the integrated sibling OnMouseMove (004BA320)
        if (gDispatchManager->CanDispatch(type, position.x, position.z))
            dispatched = DispatchTo(mDispatchType, position.x, position.z);
    }
release:
    gDispatchManager->SetActivePylon(0);
    return dispatched;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
