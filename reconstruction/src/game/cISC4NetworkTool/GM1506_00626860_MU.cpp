//@@block 00626860
struct VA_6268_00626860 { int a, b, c; VA_6268_00626860 &operator=(const VA_6268_00626860 &o); };   // 00462C10
struct VB_6268_00626860 { int a, b, c; VB_6268_00626860 &operator=(const VB_6268_00626860 &o); };   // 00464430
struct Pl_6268_00626860 {
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    char m24;
    char m25;
    VA_6268_00626860 m28;
    int m34;
    int m38;
    int m3c;
    int m40;
    char m44;
    int m48;
    int m4c;
    int m50;
    VA_6268_00626860 m54;
    VA_6268_00626860 m60;
    VB_6268_00626860 m6c;
    int m78;
    int m7c;
    int m80;
    int m84;
    int m88;
    int m8c;
    int m90;
    int m94;
    int m98;
    int m9c;
    VA_6268_00626860 ma0;
    Pl_6268_00626860 &operator=(const Pl_6268_00626860 &o);
};
#pragma code_seg(".text$00626860")
Pl_6268_00626860 &Pl_6268_00626860::operator=(const Pl_6268_00626860 &o)
{
    m00 = o.m00;
    m04 = o.m04;
    m08 = o.m08;
    m0c = o.m0c;
    m10 = o.m10;
    m14 = o.m14;
    m18 = o.m18;
    m1c = o.m1c;
    m20 = o.m20;
    m24 = o.m24;
    m25 = o.m25;
    m28 = o.m28;
    m34 = o.m34;
    m38 = o.m38;
    m3c = o.m3c;
    m40 = o.m40;
    m44 = o.m44;
    m48 = o.m48;
    m4c = o.m4c;
    m50 = o.m50;
    m54 = o.m54;
    m60 = o.m60;
    m6c = o.m6c;
    m78 = o.m78;
    m7c = o.m7c;
    m80 = o.m80;
    m84 = o.m84;
    m88 = o.m88;
    m8c = o.m8c;
    m90 = o.m90;
    m94 = o.m94;
    m98 = o.m98;
    m9c = o.m9c;
    ma0 = o.ma0;
    return *this;
}
#pragma code_seg()


