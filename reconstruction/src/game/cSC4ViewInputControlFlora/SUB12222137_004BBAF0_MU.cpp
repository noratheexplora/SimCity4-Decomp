//@@block 004BBAF0
#include "cRZAutoRefCount.h"
#define V4_004BBAF0(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;
struct cS3DVector3_004BBAF0 { float x, y, z; };

class cISC4View3DWin_004BBAF0
{
public:
    V4_004BBAF0(0) V4_004BBAF0(1) V4_004BBAF0(2) V4_004BBAF0(3) V4_004BBAF0(4) V4_004BBAF0(5) V4_004BBAF0(6) V4_004BBAF0(7) V4_004BBAF0(8)
    virtual bool PickTerrain(int x, int y, cS3DVector3_004BBAF0 *position, int flags);
    virtual void vfn_0x94_004BBAF0(); virtual void vfn_0x98_004BBAF0(); virtual void vfn_0x9c_004BBAF0();
    virtual void vfn_0xa0_004BBAF0(); virtual void vfn_0xa4_004BBAF0();
    virtual void ShowCost(int total, int cost);
};
class cISC4FloraSimulator_004BBAF0
{
public:
    V4_004BBAF0(0) V4_004BBAF0(1) V4_004BBAF0(2) V4_004BBAF0(3) virtual void vfn_0x40_004BBAF0();
    virtual int PlantFlora(int floraType, const cS3DVector3_004BBAF0 *position, int flags);
};
class cISC4BudgetSimulator_004BBAF0
{
public:
    V4_004BBAF0(0) virtual void vfn_0x10_004BBAF0(); virtual void vfn_0x14_004BBAF0();
    virtual __int64 GetTotalFunds();
    virtual void vfn_0x1c_004BBAF0();
    virtual bool WithdrawFunds(__int64 amount);
};
class cIGZAudioSystem_004BBAF0
{
public:
    virtual void vfn_0x00_004BBAF0();
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c_004BBAF0();
    V4_004BBAF0(1) virtual void vfn_0x20_004BBAF0(); virtual void vfn_0x24_004BBAF0(); virtual void vfn_0x28_004BBAF0();
    virtual void SendAudioMessage(uint32_t message, uint32_t arg1, int arg2, int arg3, int arg4);
};
class cISC4AuraSimulator_004BBAF0
{
public:
    V4_004BBAF0(0) virtual void vfn_0x10_004BBAF0(); virtual void vfn_0x14_004BBAF0();
    virtual void AddDirt(float x, float z, int amount);
};
extern cISC4BudgetSimulator_004BBAF0 *gBudgetSim_004BBAF0;      // 0x00B43D64
extern cIGZAudioSystem_004BBAF0 *gAudioSystem_004BBAF0;         // 0x00B43CB8
extern cISC4AuraSimulator_004BBAF0 *gAuraSimulator_004BBAF0;  // 0x00B43D60
void *GetAudioSoundManager_004BBAF0();                 // 0x004BB9E0
uint32_t GetNewSoundInstanceID_004BBAF0();             // 0x004F7BB0
bool IsWaterTerrain_004BBAF0(float x, float z);        // 0x004BBAA0

class cSC4ViewInputControlFlora_004BBAF0
{
public:
    V4_004BBAF0(0) V4_004BBAF0(1) V4_004BBAF0(2) V4_004BBAF0(3) V4_004BBAF0(4) V4_004BBAF0(5) V4_004BBAF0(6)
    virtual void PlayResultSound_004BBAF0(uint32_t sound);
    bool OnMouseDownL(int x, int y, uint32_t modifiers);
private:
    char pad_0x08[0x1c - 8];                // (the class is 8-byte aligned)
    cISC4View3DWin_004BBAF0 *mView3DWin;              // +0x1c
    char pad_0x20[8];
    int mFloraType;                        // +0x28
    cISC4FloraSimulator_004BBAF0 *mFloraSim;        // +0x2c
    char pad_0x30;
    bool mMouseDown;                       // +0x31
    char pad_0x32[6];
    __int64 mCost;                         // +0x38
    __int64 mTotalCost;                    // +0x40
    bool mSilent;                          // +0x48
};

#pragma code_seg(".text$004BBAF0")
bool cSC4ViewInputControlFlora_004BBAF0::OnMouseDownL(int x, int y, uint32_t modifiers)
{
    cS3DVector3_004BBAF0 position;
    if (mView3DWin && mView3DWin->PickTerrain(x, y, &position, 0))
    {
        cISC4BudgetSimulator_004BBAF0 *budget = gBudgetSim_004BBAF0;
        if (gBudgetSim_004BBAF0->GetTotalFunds() >= mCost)
        {
            if (mFloraSim->PlantFlora(mFloraType, &position, 0))
            {
                cRZAutoRefCount<cIGZAudioSystem_004BBAF0> audio_004BBAF0(gAudioSystem_004BBAF0);
                if (audio_004BBAF0)
                {
                    GetAudioSoundManager_004BBAF0();
                    uint32_t soundID = GetNewSoundInstanceID_004BBAF0();
                    audio_004BBAF0->SendAudioMessage(0xea451903, 0x49dc0c90, soundID, 0, 0);
                    audio_004BBAF0->SendAudioMessage(0xca45190f, soundID, (int)position.x, (int)position.y, (int)position.z);
                }
                if (budget->WithdrawFunds(mCost))
                {
                    mTotalCost += mCost;
                    mView3DWin->ShowCost((int)mTotalCost, (int)mCost);
                }
                gAuraSimulator_004BBAF0->AddDirt(position.x, position.z, 1);
            }
            else if (IsWaterTerrain_004BBAF0(position.x, position.z))
                PlayResultSound_004BBAF0(0xaa62c9d5);
        }
        mMouseDown = true;
    }
    if (mSilent)
    {
        PlayResultSound_004BBAF0(0xaa62c9d5);
        return true;
    }
    PlayResultSound_004BBAF0(0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
