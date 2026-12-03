extern const float DAT_00a85fb8;
struct G179_Tx_004A7580 {
    char pad[0x60]; float r1010, r1020, r1030, r3110, r3120, r3130, r3320, r3330, r4100, r4200, r4300, r4400;
    float Rate(unsigned id);
};
#pragma code_seg(".text$004A7580")
float G179_Tx_004A7580::Rate(unsigned id)
{
    switch (id) {
    case 0x1010: return r1010;
    case 0x1020: return r1020;
    case 0x1030: return r1030;
    case 0x3110: return r3110;
    case 0x3120: return r3120;
    case 0x3130: return r3130;
    case 0x3320: return r3320;
    case 0x3330: return r3330;
    case 0x4100: return r4100;
    case 0x4200: return r4200;
    case 0x4300: return r4300;
    case 0x4400: return r4400;
    }
    return DAT_00a85fb8;
}
#pragma code_seg()
