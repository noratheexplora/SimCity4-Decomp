//@@block 00434E30
#include <deque>
#pragma pack(push, 1)
struct SwitchSeg_00434E30 { short a; char b; };
#pragma pack(pop)
struct SimDispatch434_00434E30 {
    char pad[0x2c]; int segEnd; int segPos; char pad2[0xf4];
    std::deque<SwitchSeg_00434E30> segs;
    bool GetNextSwitchPathSegment(std::deque<SwitchSeg_00434E30> *out, bool append);
};
#pragma code_seg(".text$00434E30")
bool SimDispatch434_00434E30::GetNextSwitchPathSegment(std::deque<SwitchSeg_00434E30> *out, bool append)
{
    if (!append)
    {
        out->clear();
    }
    int n = 0;
    int i = segPos;
    if (i < segEnd)
    {
        do
        {
            out->push_back(segs[i]);
            i++;
            n++;
        }
        while (i < segEnd);
    }
    return n > 0;
}
#pragma code_seg()
