struct G205_PRS_005B2260 {
    void Pack_007D2B50(bool a1, bool a2, bool a3, bool a4, bool a5, int a6, bool a7, int a8, int a9, int a10, int a11, float a12, int a13, int a14);
};
struct G205_FX_005B2260 {
    char pad[0x1c];
    G205_PRS_005B2260 rs;
    void SetDrawMode_005B2260(int m);
};
#pragma code_seg(".text$005B2260")
void G205_FX_005B2260::SetDrawMode_005B2260(int m)
{
    switch (m) {
    case 0: rs.Pack_007D2B50(true,false,true,true,true,1,false,3,4,5,4,0.0f,1,-1); break;
    case 1: rs.Pack_007D2B50(true,false,true,true,true,1,false,4,4,5,4,0.0f,1,-1); break;
    case 2: rs.Pack_007D2B50(true,false,false,true,true,1,false,-1,4,5,4,0.0f,1,-1); break;
    case 3: rs.Pack_007D2B50(true,true,true,true,true,1,false,3,4,5,4,0.9f,1,-1); break;
    case 4: rs.Pack_007D2B50(true,true,true,true,true,1,false,3,4,5,4,0.5f,1,-1); break;
    case 5: rs.Pack_007D2B50(true,false,true,true,true,1,false,3,4,1,4,0.0f,1,-1); break;
    case 6: rs.Pack_007D2B50(true,false,false,true,true,1,false,-1,4,1,4,0.0f,1,-1); break;
    case 7: rs.Pack_007D2B50(true,false,true,true,true,1,false,3,0,2,4,0.0f,1,-1); break;
    }
}
#pragma code_seg()
