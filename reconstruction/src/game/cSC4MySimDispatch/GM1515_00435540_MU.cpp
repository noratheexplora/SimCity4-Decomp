//@@block 00435540
#include <deque>
#pragma pack(push, 1)
struct SwitchSeg_00435540 { short a; char b; };
#pragma pack(pop)
struct SimDispatch434_00435540 {
    bool GetNextSwitchPathSegment_00435540(std::deque<SwitchSeg_00435540> *out, bool append);
    int BasicDispatch_00435540(std::deque<SwitchSeg_00435540> *segs, int a, int b);
    int BasicDispatchOnNewPathLeg(int a, int b);
};
#pragma code_seg(".text$00435540")
int SimDispatch434_00435540::BasicDispatchOnNewPathLeg(int a, int b)
{
    int r = 0xff;
    std::deque<SwitchSeg_00435540> segs;
    if (GetNextSwitchPathSegment_00435540(&segs, false) && segs.size() > 1)
        r = BasicDispatch_00435540(&segs, a, b);
    return r;
}
#pragma code_seg()



