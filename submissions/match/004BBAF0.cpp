//@@block 004BBAF0
#include "cRZAutoRefCount.h"
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;
struct cS3DVector3 { float x, y, z; };

class cISC43DRender
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
    virtual bool PickTerrain(int x, int y, cS3DVector3 *position, int flags);
    virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void ShowCost(int total, int cost);
};
class cISC4FloraSimulator
{
public:
    V4(0) V4(1) V4(2) V4(3) virtual void vfn_0x40();
    virtual int PlantFlora(int floraType, const cS3DVector3 *position, int flags);
};
class cISC4BudgetSimulator
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual __int64 GetTotalFunds();
    virtual void vfn_0x1c();
    virtual bool WithdrawFunds(__int64 amount);
};
class cIGZAudioSystem
{
public:
    virtual void vfn_0x00();
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c();
    V4(1) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SendAudioMessage(uint32_t message, uint32_t arg1, int arg2, int arg3, int arg4);
};
class cISC4EffectsManager
{
public:
    V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void AddDirt(float x, float z, int amount);
};
extern cISC4BudgetSimulator *gBudgetSim;      // 0x00B43D64
extern cIGZAudioSystem *gAudioSystem;         // 0x00B43CB8
extern cISC4EffectsManager *gEffectsManager;  // 0x00B43D60
void *GetAudioSoundManager();                 // 0x004BB9E0
uint32_t GetNewSoundInstanceID();             // 0x004F7BB0
bool IsWaterTerrain(float x, float z);        // 0x004BBAA0

class cSC4ViewInputControlFlora
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6)
    virtual void PlayResultSound(uint32_t sound);
    bool OnMouseDownL(int x, int y, uint32_t modifiers);
private:
    char pad_0x08[0x1c - 8];                // (the class is 8-byte aligned)
    cISC43DRender *mRenderer;              // +0x1c
    char pad_0x20[8];
    int mFloraType;                        // +0x28
    cISC4FloraSimulator *mFloraSim;        // +0x2c
    char pad_0x30;
    bool mMouseDown;                       // +0x31
    char pad_0x32[6];
    __int64 mCost;                         // +0x38
    __int64 mTotalCost;                    // +0x40
    bool mSilent;                          // +0x48
};

#pragma code_seg(".text$004BBAF0")
bool cSC4ViewInputControlFlora::OnMouseDownL(int x, int y, uint32_t modifiers)
{
    cS3DVector3 position;
    if (mRenderer && mRenderer->PickTerrain(x, y, &position, 0))
    {
        cISC4BudgetSimulator *budget = gBudgetSim;
        if (gBudgetSim->GetTotalFunds() >= mCost)
        {
            if (mFloraSim->PlantFlora(mFloraType, &position, 0))
            {
                cRZAutoRefCount<cIGZAudioSystem> audio(gAudioSystem);
                if (audio)
                {
                    GetAudioSoundManager();
                    uint32_t soundID = GetNewSoundInstanceID();
                    audio->SendAudioMessage(0xea451903, 0x49dc0c90, soundID, 0, 0);
                    audio->SendAudioMessage(0xca45190f, soundID, (int)position.x, (int)position.y, (int)position.z);
                }
                if (budget->WithdrawFunds(mCost))
                {
                    mTotalCost += mCost;
                    mRenderer->ShowCost((int)mTotalCost, (int)mCost);
                }
                gEffectsManager->AddDirt(position.x, position.z, 1);
            }
            else if (IsWaterTerrain(position.x, position.z))
                PlayResultSound(0xaa62c9d5);
        }
        mMouseDown = true;
    }
    if (mSilent)
    {
        PlayResultSound(0xaa62c9d5);
        return true;
    }
    PlayResultSound(0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
