// 00427410 / 00427440: cSC4MySim GetCurrentBalloonAdvice / GetCurrentBalloonEventAdvice
// lever: the front element read through a named list iterator local
#include <list>
struct G1725BRec3_00427410 { int a, b, c; };
struct G1725MySim_00427410 {
    char pad[0x15c]; G1725BRec3_00427410 *recs; char p2[0x174 - 0x160];
    std::list<int> balloon; std::list<int> balloonEvent;
    int GetCurrentBalloonAdvice(); int GetCurrentBalloonEventAdvice();
};
#pragma code_seg(".text$00427410")
int G1725MySim_00427410::GetCurrentBalloonAdvice()
{
    int r = 0;
    if (!balloon.empty()) {
        std::list<int>::iterator it = balloon.begin();
        r = recs[*it].a;
    }
    return r;
}
#pragma code_seg(".text$00427440")
int G1725MySim_00427410::GetCurrentBalloonEventAdvice()
{
    int r = 0;
    if (!balloonEvent.empty()) {
        std::list<int>::iterator it = balloonEvent.begin();
        r = recs[*it].a;
    }
    return r;
}
#pragma code_seg()
