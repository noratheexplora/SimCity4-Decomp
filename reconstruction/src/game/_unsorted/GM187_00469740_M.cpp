struct G187V3_00469740 { int x, y, z; };
struct G187X_00469740 {
    int t; G187V3_00469740 v;
    G187X_00469740* Init(const G187V3_00469740& s);
};
#pragma code_seg(".text$00469740")
G187X_00469740* G187X_00469740::Init(const G187V3_00469740& s)
{
    t = 1;
    v.x = s.x; v.y = s.y; v.z = s.z;
    return this;
}
#pragma code_seg()
