#include "cRZAutoRefCount.h"
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;

struct cS3DVector3 { float x, y, z; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cISC4Occupant
{
public:
    V4(0) V4(1)
    virtual void GetPosition(cS3DVector3 *position);
    virtual void SetPosition(const cS3DVector3 &position);
};
class cISC4PylonOccupant : public cIGZUnknown
{
public:
    virtual cISC4Occupant *AsOccupant();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual int GetUIState();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SetDispatchState(int state);
    virtual int GetDispatchState();
    virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void SetDragState(bool dragged);
    virtual bool GetDragState();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual cIGZUnknown *GetPylonOwner();          // name inferred from SetPylonOwner in the slot before it
};
class cISC4PickedObject : public cIGZUnknown
{
public:
    virtual cIGZUnknown *GetOccupant();
};
class cISC43DRender
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    virtual void vfn_0x100();
    virtual bool Pick(int x, int y, int filter, cISC4PickedObject **object);
};
class cISC4View3DWin
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
    virtual bool PickTerrain(int x, int y, cS3DVector3 *position, int flags);
};
class cISTETerrain
{
public:
    V4(0) V4(1) V4(2) virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);
};
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14)
    virtual cISTETerrain *GetTerrain();
};
class cSC4Advisor
{
public:
    V4(0) V4(1) virtual void vfn_0x20();
    virtual cISC4PylonOccupant *CreateHeldSim();
    virtual void vfn_0x28();
    virtual void SetSelected(bool selected);
    virtual void vfn_0x30();
    virtual cISC4PylonOccupant *GetHeldSim();
    virtual void vfn_0x38();
    virtual bool CanDropAt(float x, float z);
private:
    char pad_0x04[0xb4];
};
class cISC4MySimLink : public cIGZUnknown {};          // GZIID 0x0A1DA42F
class cSC4MySim : public cSC4Advisor, public cISC4MySimLink {};   // second base at +0xb8
// 0x005F98C0
extern void SC4PostMessage2(uint32_t messageID, uint32_t data1, uint32_t data2, uint32_t data3, uint32_t data4, cIGZUnknown *source);
extern cISC4City *gCity;                           // 0x00B43CEC
extern cISC43DRender *g3DRender;                   // 0x00B43DD0

class cRZTimer
{
public:
    bool IsRunning();                              // 0x0088FEFB
    uint32_t GetElapsedTime();                     // 0x00890198
    void Reset();                                  // 0x0088FF0A
    void Start();                                  // 0x0089058F
private:
    char pad_0x00[0x18];
};

class cSC4MySimInputControlDispatch
{
public:
    V4(0) V4(1)
    virtual void SetCursor(uint32_t cursorID);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    V4(3) V4(4) V4(5) V4(6)
    virtual void PlayResultSound(int sound);
    bool OnMouseDownL(int x, int y, uint32_t modifiers);
    bool PickOccupant(int x, int y, cISC4PylonOccupant **occupant);   // 0x00439890
    bool SetNewMySim(cSC4MySim *mySim);                          // 0x00439840
    void SetGrabOffset(cISC4PylonOccupant *occupant, int x, int y);   // 0x004BA070
private:
    char pad_0x04[0x18];
    cISC4View3DWin *mView;                         // +0x1c
    char pad_0x20[0x10];
    bool mCanDrop;                                 // +0x30
    int mOffsetX, mOffsetY;                        // +0x34
    char pad_0x3c[4];
    cRZTimer mTimer;                               // +0x40
    uint32_t mCursorID;                            // +0x58
    char pad_0x5c[0x1c];
    int mPickFilter;                               // +0x78
    cSC4MySim *mMySim;                             // +0x7c
    cS3DVector3 mPickupPosition;                   // +0x80
    int mPickupDispatchState;                        // +0x8c
};

// visible callee body: copy of the integrated 00439890 in GM1772_00439890_MU.cpp
#pragma code_seg(".text$00439890")
bool cSC4MySimInputControlDispatch::PickOccupant(int x, int y, cISC4PylonOccupant **occupant)
{
    bool found = false;
    cISC43DRender *renderer = g3DRender;
    *occupant = 0;
    cRZAutoRefCount<cISC4PickedObject> picked;
    if (renderer->Pick(x, y, mPickFilter, &picked.p))
    {
        cIGZUnknown *object = picked->GetOccupant();
        cRZAutoRefCount<cISC4PylonOccupant> pickedPylon;
        if (object && object->QueryInterface(0xc9b6d7d6, pickedPylon.AsPPVoid()))
        {
            cRZAutoRefCount<cIGZUnknown> network;
            cIGZUnknown *owner = pickedPylon->GetPylonOwner();
            if (owner && owner->QueryInterface(0x0a1da42f, network.AsPPVoid()))
            {
                *occupant = pickedPylon;
                pickedPylon->AddRef();
                found = true;
            }
        }
    }
    return found;
}
#pragma code_seg()

#pragma code_seg(".text$00439980")
bool cSC4MySimInputControlDispatch::OnMouseDownL(int x, int y, uint32_t modifiers)
{
    bool result = false;
    if (mView)
    {
        cRZAutoRefCount<cISC4PylonOccupant> heldPylon(mMySim->GetHeldSim());
        cRZAutoRefCount<cISC4PylonOccupant> occupant;
        bool handled = false;                      // a second variable: the binary clears bl again here (0x004399B2)
        bool doubleClick = false;
        if (mTimer.IsRunning())
        {
            if (mTimer.GetElapsedTime() < 500)
            {
                doubleClick = true;
                mTimer.Reset();
            }
            else
                mTimer.Start();
        }
        else
            mTimer.Start();

        cS3DVector3 position;
        if (!heldPylon)
        {
            if (!PickOccupant(x, y, &occupant.p))
            {
                heldPylon = mMySim->CreateHeldSim();
                if (mView->PickTerrain(x, y, &position, 0))
                {
                    position.y = gCity->GetTerrain()->GetAltitude(position.x, position.z);
                    if (mMySim->CanDropAt(position.x, position.z))
                    {
                        heldPylon->AsOccupant()->SetPosition(position);
                        mMySim->SetSelected(true);
                    }
                }
                handled = true;
            }
        }
        else if (heldPylon->GetDragState())
        {
            if (!doubleClick)
            {
                x += mOffsetX;
                y += mOffsetY;
                if (mView->PickTerrain(x, y, &position, 0))
                {
                    position.y = gCity->GetTerrain()->GetAltitude(position.x, position.z);
                    heldPylon->AsOccupant()->SetPosition(position);
                }
            }
            else
                SC4PostMessage2(0x8bbbd22a, true, 0, 0, 0, static_cast<cISC4MySimLink *>(mMySim));
            heldPylon->SetDragState(false);
            mMySim->SetSelected(true);
            handled = true;
        }
        if (!handled)
        {
            if (!occupant)
                PickOccupant(x, y, &occupant.p);
            if (occupant)
            {
                cRZAutoRefCount<cISC4MySimLink> mySim;
                occupant->GetPylonOwner()->QueryInterface(0x0a1da42f, mySim.AsPPVoid());
                if (SetNewMySim(static_cast<cSC4MySim *>(mySim.p)))
                {
                    mMySim->SetSelected(doubleClick);
                    occupant->SetDragState(!doubleClick);
                    SC4PostMessage2(0x8bbbd22a, doubleClick, 0, 0, 0, static_cast<cISC4MySimLink *>(mMySim));
                    if (!doubleClick)
                    {
                        SetGrabOffset(occupant, x, y);
                        occupant->AsOccupant()->GetPosition(&mPickupPosition);
                        mPickupDispatchState = occupant->GetDispatchState();
                    }
                }
                handled = true;
            }
        }
        result = handled;
    }
    PlayResultSound(0);
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4MySimInputControlDispatch/GM1772_00439890_MU.cpp
// merge-vas: 00439980
