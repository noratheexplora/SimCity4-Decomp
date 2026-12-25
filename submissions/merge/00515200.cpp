struct G187T_00515080 {
    float v; short h;
    G187T_00515080* Add(float x);
    G187T_00515080 &operator+=(const G187T_00515080 &other) { Add(other.v); h += other.h; return *this; }
};
#pragma code_seg(".text$00515080")
G187T_00515080* G187T_00515080::Add(float x)
{
    if (x < 0.0f) {
        short d = h;
        do { x += 24.0f; d--; } while (x < 0.0f);
        h = d;
    }
    if (x >= 24.0f) {
        short d = h;
        do { x -= 24.0f; d++; } while (x >= 24.0f);
        h = d;
    }
    v = x + v;
    return this;
}
#pragma code_seg()
// The controller keeps the simulated time; every tick adds the elapsed time to it.
struct cSC4AutomataController
{
	char pad_0x00[0x78];
	G187T_00515080 mTime;                               // +0x78
	void DoAnimationTick(int, const G187T_00515080 &elapsed);
};
#pragma code_seg(".text$00515200")
void cSC4AutomataController::DoAnimationTick(int, const G187T_00515080 &elapsed)
{
	mTime += elapsed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/tControllerTime/GM187_00515080_M.cpp
// merge-vas: 00515200
