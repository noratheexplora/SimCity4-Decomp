//@@block 0047E890
#include <vector>
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// one edge entry of the lot (4 bytes)
struct LotFence
{
    signed char value0, value1;
    signed char x, z;                              // tile
    bool operator==(const LotFence &other) const { return value0 == other.value0 && value1 == other.value1 && x == other.x && z == other.z; }
};

class cSC4LotConfiguration
{
public:
    char pad_0x00[0xb4];
    std::vector<LotFence> mFences;                 // +0xb4
};

class cSC4WinLotConfigurationEditor
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16)
    virtual void Refresh();
    void ToggleFence(const LotFence &fence);
private:
    void UpdateFences();                           // 0x0047E060
    char pad_0x04[0x190 - 4];
    cSC4LotConfiguration *mLot;                    // +0x190
};

#pragma code_seg(".text$0047E890")
void cSC4WinLotConfigurationEditor::ToggleFence(const LotFence &fence)
{
    cSC4LotConfiguration *lot = mLot;
    for (int i = 0, count = lot->mFences.size(); i < count; ++i)
    {
        if (lot->mFences[i] == fence)
        {
            mLot->mFences.erase(mLot->mFences.begin() + i);
            UpdateFences();
            Refresh();
            return;
        }
    }
    lot->mFences.push_back(fence);
    UpdateFences();
    Refresh();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
