//@@block 00495F10
#include <stddef.h>
typedef unsigned int uint32_t;
#define SC4_ASSERT(name, condition) typedef char name[(condition) ? 1 : -1]

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetType();                                       // +0x1c
	virtual void GetPosition(int *position);                     // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50();
};
struct cOccupantRef { cISC4Occupant *object; void **AsPPVoid(); };
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetType();                                  // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetData1();                                      // +0x24
	virtual void *GetVoid1();                                    // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetData2();                                      // +0x38
	virtual int *GetVoid2();                                     // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetData3();                                      // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cIGZUnknown *GetIGZUnknown();                             // +0x80
};
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
#define VFN16(a) VFN4(a##0) VFN4(a##1) VFN4(a##2) VFN4(a##3)
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release(); virtual void vfn_0x0c(); VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN16(0x4)
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int vfn_0x8c();
};
class cISC4LotManager
{
public:
	VFN4(0x0) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int cellX, int cellZ, int flag);    // +0x18
};
class cISC4City
{
public:
	VFN16(0x0) VFN16(0x4) VFN16(0x8) VFN16(0xc) VFN16(0x10) 
	VFN4(0x14) VFN4(0x15) VFN4(0x16)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(int x, int z, int *cellX, int *cellZ);   // +0x17c
};
class cISC4Preferences
{
public:
	VFN4(0x0) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetOption(int option);                           // +0x1c
};
extern cISC4City *DAT_00b43cec;
extern cISC4LotManager *DAT_00b43d08;
extern cISC4Preferences *DAT_00b43cc4;
extern int DAT_00b43dd8;
extern int DAT_00b216fc;
struct Loader {
    int Process();
    void Pause();
    void Resume();
};
class cSC4ModelMaker {
public:
    char pad_0x00[0x20];
    int mCurrentSizeX;
    int mCurrentSizeZ;
    char pad_0x28[0x44 - 0x28];
    char mPending_0x44;
    char pad_0x45[3];
    int mPendingX_0x48;
    int mPendingZ_0x4c;
    char pad_0x50[0xb8 - 0x50];
    char mLoaderEnabled;
    char pad_0xb9[3];
    Loader *mLoader;
    char mFlag_0xc0;
    char pad_0xc1[2];
    char mPaused_0xc3;
    char pad_0xc4[0x10c - 0xc4];
    int mViewSizeX;
    int mViewSizeZ;
    bool DoMessage(cIGZMessage2Standard *message);
    char ApplyLotStateEffect(cISC4Occupant *a, int b, int c, int d);
    void DoViewFilterChange(cISC4Occupant *a, int *b);
    void DoBuildingCompletionChanged(cISC4Occupant *a);
    void DoPostCityInit();
    void ChangeCount(bool increment);
    void DoOccupantDestroyed(cISC4Occupant *a, bool b, int c);
    void DoOccupantCreated(cISC4Occupant *a, bool b, int c);
    void vf_00494290(cISC4Occupant *a, bool b, int c);
    void DoOccupantShown(cISC4Occupant *a, bool b, int c);
    void DoOccupantRemoved(cISC4Occupant *a, bool b, int c);
    void DoOccupantChanged(cISC4Occupant *a, bool b, int c);
    void UpdateModelLoadRect();
    void DoZoomAndRotationChange(int a, int b, int c, int d);
    void DoOccupantMoved(cISC4Occupant *a, bool b, int c);
    void DoViewTranslationChange();
    void UnloadUnnecessaryModels();
    void DoLightingChanged();
    void DoOccupantHilighted(cISC4Occupant *a, int b, int c);
    void DoLotStateChanged(cISC4Lot *lot, int b, int c);
    char DoPropStateChanged(cISC4Occupant *a, char b);
};
SC4_ASSERT(assert_loader, offsetof(cSC4ModelMaker, mLoader) == 0xbc);
SC4_ASSERT(assert_size_z, offsetof(cSC4ModelMaker, mViewSizeZ) == 0x110);

#pragma code_seg(".text$00495F10")
bool cSC4ModelMaker::DoMessage(cIGZMessage2Standard *message)
{
    switch (message->GetType()) {
    case 0x26c63343:
        mFlag_0xc0 = 1;
        break;
    case 0x09d8e0b6: {
        cOccupantRef ref;
        ref.object = 0;
        cIGZUnknown *source = message->GetIGZUnknown();
        if (source != 0 && source->QueryInterface(0x26bb767e, ref.AsPPVoid())) {
            int position[3];
            int cellZ, cellX;
            ref.object->GetPosition(position);
            DAT_00b43cec->PositionToCell(position[0], position[2], &cellX, &cellZ);
            cISC4Lot *lot = DAT_00b43d08->GetLot(cellX, cellZ, 0);
            int state = 0;
            if (lot != 0)
                state = lot->vfn_0x8c();
            ref.object->vfn_0x50();
            cISC4Occupant *occupant = ref.object;
            ApplyLotStateEffect(occupant, occupant->GetType(), state, state);
        }
        if (ref.object != 0)
            ref.object->Release();
        break;
    }
    case 0x06cdb65b: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoViewFilterChange(occupant, message->GetVoid2());
        break;
    }
    case 0x26c63345:
        mFlag_0xc0 = 0;
        break;
    case 0x2977ae2f:
        DoBuildingCompletionChanged(static_cast<cISC4Occupant *>(message->GetVoid1()));
        break;
    case 0x26d31ec1:
        DoPostCityInit();
        break;
    case 0x49d968c4: {
        bool increment = message->GetData1() != 0;
        ChangeCount(increment);
        break;
    }
    case 0x99ef1141: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantDestroyed(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0x99ef1140: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        if (occupant->vfn_0x14())
            DoOccupantCreated(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0x86ad10ee:
        message->GetData2();
        if (mLoader != 0)
            mLoader->Process();
        break;
    case 0x99ef1142: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        vf_00494290(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0x99ef1144: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantShown(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0x99ef1143: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantRemoved(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0x99ef1145: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantChanged(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0xa6b79602:
    case 0xa6b79620:
        if (mPending_0x44 == 0 && DAT_00b43dd8 != 0) {
            int *p = message->GetVoid2();
            int v0 = p[0];
            mViewSizeX = v0;
            mCurrentSizeX = v0;
            int v1 = p[1];
            mViewSizeZ = v1;
            mCurrentSizeZ = v1;
        }
        break;
    case 0xa6b79601: {
        int *a = static_cast<int *>(message->GetVoid1());
        int *b = message->GetVoid2();
        if (mPending_0x44 != 0) {
            mPendingX_0x48 = b[0];
            mPendingZ_0x4c = b[1];
            break;
        }
        UpdateModelLoadRect();
        DoZoomAndRotationChange(a[0], a[1], b[0], b[1]);
        break;
    }
    case 0x99ef1146: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantMoved(occupant, message->GetData2() != 0, message->GetData3());
        break;
    }
    case 0xa6b79611:
        UpdateModelLoadRect();
        DoViewTranslationChange();
        break;
    case 0xba44eb51:
        UnloadUnnecessaryModels();
        break;
    case 0xc9da96ea:
        DoLightingChanged();
        break;
    case 0xe6e85114: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        DoOccupantHilighted(occupant, message->GetData2(), message->GetData3());
        break;
    }
    case 0xcad61e00:
        mPaused_0xc3 = 1;
        if (mLoaderEnabled != 0 && mLoader != 0)
            mLoader->Pause();
        break;
    case 0xc9f775bb: {
        int v = DAT_00b43cc4->GetOption(0x16);
        if (v < 0)
            v = 0;
        else if (v > 2)
            v = 2;
        DAT_00b216fc = v;
        break;
    }
    case 0xe99b3d4d: {
        cIGZUnknown *source = message->GetIGZUnknown();
        cISC4Lot *lot = 0;
        if (source != 0 && source->QueryInterface(0xe818fced, reinterpret_cast<void **>(&lot))) {
            int a = message->GetData1();
            int b = message->GetData2();
            message->GetData3();
            DoLotStateChanged(lot, a, b);
            lot->Release();
        }
        break;
    }
    case 0xead61e16:
        mPaused_0xc3 = 0;
        UpdateModelLoadRect();
        if (mLoaderEnabled != 0 && mLoader != 0)
            mLoader->Resume();
        DoViewTranslationChange();
        break;
    case 0xe9c86ddb: {
        cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
        char state = static_cast<char>(message->GetData2());
        DoPropStateChanged(occupant, state);
        break;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
