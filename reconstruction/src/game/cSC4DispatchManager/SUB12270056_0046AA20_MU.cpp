#include <math.h>
#include <stddef.h>
#include <list>
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
#define V4_0046AA20(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3_0046AA20
{
    float x, y, z;

    cS3DVector3_0046AA20() {}
    cS3DVector3_0046AA20(float x, float y, float z) : x(x), y(y), z(z) {}
    cS3DVector3_0046AA20(const cS3DVector3_0046AA20 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3_0046AA20 &operator=(const cS3DVector3_0046AA20 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    cS3DVector3_0046AA20 operator+(const cS3DVector3_0046AA20 &other) const { return cS3DVector3_0046AA20(x + other.x, y + other.y, z + other.z); }
    cS3DVector3_0046AA20 operator-(const cS3DVector3_0046AA20 &other) const { return cS3DVector3_0046AA20(x - other.x, y - other.y, z - other.z); }
    cS3DVector3_0046AA20 operator*(float scale) const { return cS3DVector3_0046AA20(x * scale, y * scale, z * scale); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
extern float kUnsetCoordinate_0046AA20;                     // 0x00B215F8
struct SC4CellRect_0046AA20 { int left, top, right, bottom; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cISC4Occupant_0046AA20 : public cIGZUnknown
{
public:
    virtual bool Init();
    V4_0046AA20(1)
    virtual bool GetPosition_0046AA20(cS3DVector3_0046AA20 *position);
    virtual bool SetPosition(const cS3DVector3_0046AA20 *position);
    virtual void GetBoundingBox_0046AA20(void *box);
    virtual bool GetBoundingCityCells(SC4CellRect_0046AA20 *cells);
};
class cISC4PylonOccupant_0046AA20 : public cIGZUnknown
{
public:
    virtual cISC4Occupant_0046AA20 *AsOccupant();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetUIState(int state);
    virtual int GetUIState_0046AA20();
    virtual void SetBitmapInfo_0046AA20();
    virtual void SetDispatchType_0046AA20(int type);
    virtual int GetDispatchType();
    virtual void SetDispatchState(int state);
    virtual int GetDispatchState_0046AA20();
    virtual void SetCallNumber_0046AA20(uint16_t number);
    virtual uint16_t GetCallNumber();
    virtual void SetDragState_0046AA20(bool dragged);
    virtual bool GetDragState_0046AA20();
    virtual void SetSourceOccupant_0046AA20(cISC4Occupant_0046AA20 *occupant);
    virtual cISC4Occupant_0046AA20 *GetSourceOccupant();
};
class cISTETerrain_0046AA20
{
public:
    V4_0046AA20(0) V4_0046AA20(1) V4_0046AA20(2) virtual void vfn_0x30_0046AA20();
    virtual float GetAltitude(float x, float z);
};
class cISC4City_0046AA20
{
public:
    V4_0046AA20(0) V4_0046AA20(1) V4_0046AA20(2) V4_0046AA20(3) V4_0046AA20(4) V4_0046AA20(5) V4_0046AA20(6) V4_0046AA20(7)
    virtual void vfn_0x80_0046AA20(); virtual void vfn_0x84_0046AA20();
    virtual void vfn_0x88_0046AA20();
    virtual void vfn_0x8c_0046AA20();
    V4_0046AA20(9) V4_0046AA20(a) V4_0046AA20(b) V4_0046AA20(c) V4_0046AA20(d) V4_0046AA20(e) V4_0046AA20(f)
    V4_0046AA20(10) V4_0046AA20(11) V4_0046AA20(12) V4_0046AA20(13) V4_0046AA20(14)
    virtual cISTETerrain_0046AA20 *GetTerrain();
    virtual void vfn_0x154_0046AA20(); virtual void vfn_0x158_0046AA20(); virtual void vfn_0x15c_0046AA20();
    V4_0046AA20(16) V4_0046AA20(17)
    virtual void CellCornerToPosition(int cellX, int cellZ, float *x, float *z);
};
// what a dispatch station can send out
class cISC4DispatchStation_0046AA20
{
public:
    V4_0046AA20(0) virtual void vfn_0x10_0046AA20(); virtual void vfn_0x14_0046AA20(); virtual void vfn_0x18_0046AA20();
    virtual bool GetVehicleInfo(cISC4Occupant_0046AA20 *source, uint32_t *availableMask, int *firstNumber, uint32_t *count);
};

class cSC4DispatchManager_0046AA20
{
public:
    void ReturnPylonToStation(cISC4DispatchStation_0046AA20 *station, cISC4PylonOccupant_0046AA20 *pylon);
private:
    char pad_0x00[0x1c];
    cISC4City_0046AA20 *mCity;                              // +0x1c
    char pad_0x20[0x10];
    std::vector<cISC4PylonOccupant_0046AA20 *> mAvailablePylons;   // +0x30
};

#pragma code_seg(".text$0046AA20")
void cSC4DispatchManager_0046AA20::ReturnPylonToStation(cISC4DispatchStation_0046AA20 *station, cISC4PylonOccupant_0046AA20 *pylon)
{
    if (pylon && station)
    {
        cISC4Occupant_0046AA20 *source = pylon->GetSourceOccupant();
        if (source)
        {
            uint32_t availableMask = 0;
            int firstNumber = 0;
            uint32_t count = 0;
            cS3DVector3_0046AA20 start(kUnsetCoordinate_0046AA20, kUnsetCoordinate_0046AA20, kUnsetCoordinate_0046AA20);
            cS3DVector3_0046AA20 end(kUnsetCoordinate_0046AA20, kUnsetCoordinate_0046AA20, kUnsetCoordinate_0046AA20);
            if (station->GetVehicleInfo(source, &availableMask, &firstNumber, &count))
            {
                SC4CellRect_0046AA20 cells;
                source->GetBoundingCityCells(&cells);
                mCity->CellCornerToPosition(cells.left, cells.top, &start.x, &start.z);
                mCity->CellCornerToPosition(cells.right + 1, cells.bottom + 1, &end.x, &end.z);
                start.y = mCity->GetTerrain()->GetAltitude(start.x, start.z);
                end.y = mCity->GetTerrain()->GetAltitude(end.x, end.z);

                cS3DVector3_0046AA20 delta = end - start;
                cS3DVector3_0046AA20 direction = delta;
                float length = delta.Length();
                float spacing = direction.Length() / (count + 1);
                if (direction.Length() > 0.0f)
                {
                    float scale = 1.0f / length;
                    direction.x *= scale;
                    direction.y *= scale;
                    direction.z *= scale;
                }
                delta = direction * spacing;
                uint8_t index = pylon->GetCallNumber() - firstNumber;
                end = delta * (float)(index + 1) + start;

                pylon->AsOccupant()->SetPosition(&end);
                pylon->SetDispatchState(0);
                pylon->SetUIState(1);
            }
            if (mAvailablePylons.end() == std::find(mAvailablePylons.begin(), mAvailablePylons.end(), pylon))
            {
                mAvailablePylons.push_back(pylon);
                pylon->AddRef();
            }
        }
        else
        {
            pylon->Shutdown();
            pylon->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046AA20
// submitted: alfrothull; model claude-opus-5-6
