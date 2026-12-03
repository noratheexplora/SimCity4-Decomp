struct V2_005DEEA0 { float x, y; };
extern const float DAT_00a81228;
struct G154_Cls_005DEEA0 {
    char pad[0x3a];
    unsigned char rot;
    char flip;
    char pad2[0x74 - 0x3c];
    float f74, f78;
    char pad3[0x8c - 0x7c];
    float f8c, f90;
    char pad4[0xa4 - 0x94];
    float fa4, fa8;
    char pad5[0xbc - 0xac];
    float fbc, fc0;
    float fc4;
    float o[8];
    void F();
};
#pragma code_seg(".text$005DEEA0")
void G154_Cls_005DEEA0::F()
{
    switch (rot) {
    case 0:
        f74 = 0.0f; f90 = 0.0f; fa8 = 1.0f; fbc = 1.0f;
        f78 = 0.0f; f8c = 1.0f; fa4 = 0.0f; fc0 = 1.0f;
        break;
    case 1:
        f74 = 0.0f; f78 = 1.0f; f8c = 0.0f; f90 = 0.0f;
        fa4 = 1.0f; fa8 = 1.0f; fbc = 1.0f; fc0 = 0.0f;
        break;
    case 2:
        f74 = 1.0f; f78 = 1.0f; f8c = 0.0f; f90 = 1.0f;
        fa4 = 1.0f; fa8 = 0.0f; fbc = 0.0f; fc0 = 0.0f;
        break;
    case 3:
        f74 = 1.0f; f90 = 1.0f; fa8 = 0.0f; fbc = 0.0f;
        f78 = 0.0f; f8c = 1.0f; fa4 = 0.0f; fc0 = 1.0f;
        break;
    }
    if (flip) {
        f74 = DAT_00a81228 - f74;
        f8c = DAT_00a81228 - f8c;
        fa4 = DAT_00a81228 - fa4;
        fbc = DAT_00a81228 - fbc;
    }
    V2_005DEEA0 *d = (V2_005DEEA0*)o; d[0] = *(V2_005DEEA0*)&f74; d[1] = *(V2_005DEEA0*)&f8c; d[2] = *(V2_005DEEA0*)&fa4; d[3] = *(V2_005DEEA0*)&fbc;
}
#pragma code_seg()
