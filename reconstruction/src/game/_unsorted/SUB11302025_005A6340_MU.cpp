extern float DAT_00b22d40_005A6340;  // "unset" coordinate value
struct cUnsetVector3_005A6340 {
    float x, y, z;
    cUnsetVector3_005A6340() : x(DAT_00b22d40_005A6340), y(DAT_00b22d40_005A6340), z(DAT_00b22d40_005A6340) {}
};
struct cIntPair_005A6340 {
    int a, b;
    cIntPair_005A6340() : a(0), b(0) {}
};
struct cSC4BoundsInfo_005A6340 {
    cUnsetVector3_005A6340 a, b, c;
    cIntPair_005A6340 pairs[3];
    cSC4BoundsInfo_005A6340();
};
#pragma code_seg(".text$005A6340")
cSC4BoundsInfo_005A6340::cSC4BoundsInfo_005A6340()
{
}
#pragma code_seg()
// submitted: wave4-a; model claude-opus-5-5
