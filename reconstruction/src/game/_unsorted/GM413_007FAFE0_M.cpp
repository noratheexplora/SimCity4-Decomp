struct FS_007FAFE0 {
    char pad[0x84];
    unsigned char fl;
    char pad2[0x94 - 0x85];
    float v94;
    char pad3[0x9e - 0x98];
    unsigned char g9e;
    int F(char a, float f);
};
#pragma code_seg(".text$007FAFE0")
int FS_007FAFE0::F(char a, float f) {
    fl &= 0xfd;
    v94 = 1.0f;
    if (g9e & 4) fl |= 2;
    if (a && f != -100.0f && f != -200.0f && f <= 0.99f) {
        fl |= 2;
        v94 = f;
    }
    return 2;
}
#pragma code_seg()

