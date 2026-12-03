extern const float DAT_00b0cfd8;
struct G165_0065AA70 {
    char pad0[0xfc];
    unsigned mode;
    char pad2[0x25c-0x100];
    float ceil;
    void GetCeiling(float *out, char *flag, int idx);
};
#pragma code_seg(".text$0065AA70")
void G165_0065AA70::GetCeiling(float *out, char *flag, int idx)
{
    int t[8];
    t[3]=3; t[4]=3; t[5]=2; t[7]=2;
    *out = ceil;
    t[0]=0; t[1]=1; t[2]=0; t[6]=1;
    unsigned m = mode;
    switch (m) {
    case 0xa00: case 0x200: case 0x1400: case 0x800: case 0x14e00: goto L1;
    case 0x300: case 0x4b00: goto L2;
    default: *flag = 0; return;
    }
L2:
    *out = (*(float*)((char*)this + 0xa0 + t[idx*2+1]*0x18) + *(float*)((char*)this + 0xa0 + t[idx*2]*0x18)) * 0.5f + DAT_00b0cfd8;
    *flag = 0;
    return;
L1:
    *flag = 1;
}
#pragma code_seg()
