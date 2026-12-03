struct G177_X_005833F0 { int a, b, c; void Op_00464430(const G177_X_005833F0 &o); };
struct G177_Y_005833F0 { int a, b, c; void Op_0050C540(const G177_Y_005833F0 &o); };
struct G177_D_005833F0 {
    int f0, f4;
    char f8, f9;
    int fc;
    G177_X_005833F0 x10, x1c, x28;
    G177_Y_005833F0 y34;
    G177_X_005833F0 x40;
    int f4c, f50, f54, f58, f5c, f60;
    G177_D_005833F0 &Assign(const G177_D_005833F0 &o);
};
#pragma code_seg(".text$005833F0")
G177_D_005833F0 &G177_D_005833F0::Assign(const G177_D_005833F0 &o)
{
    f0 = o.f0;
    f4 = o.f4;
    f8 = o.f8;
    f9 = o.f9;
    fc = o.fc;
    x10.Op_00464430(o.x10);
    x1c.Op_00464430(o.x1c);
    x28.Op_00464430(o.x28);
    y34.Op_0050C540(o.y34);
    x40.Op_00464430(o.x40);
    f4c = o.f4c;
    f50 = o.f50;
    f54 = o.f54;
    f58 = o.f58;
    f5c = o.f5c;
    f60 = o.f60;
    return *this;
}
#pragma code_seg()
