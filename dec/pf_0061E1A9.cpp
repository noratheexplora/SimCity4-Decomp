extern void *PTR_00aa7038, *PTR_00aa6fb0, *PTR_00aa6f94, *PTR_00aa6f30, *PTR_00aa6f18, *PTR_00aa6f14, *PTR_00aa6ec8;
extern void *DAT_00aa81fc, *PTR_00aa1f38;
extern int DAT_00b45298;
struct C_61E1A9 {
    void *vt[0x76 + 1];
    C_61E1A9 *Ctor(int most);
    void * Base_0061bdd0(int);
};
#pragma code_seg(".text$0061E1A9")
C_61E1A9 *C_61E1A9::Ctor(int most)
{
    int *p = (int *)this;
    if (most) {
        p[0xf] = (int)&DAT_00aa81fc;
        p[0x75] = (int)&PTR_00aa1f38;
    }
    Base_0061bdd0((int)(0));
    p[0] = (int)&PTR_00aa7038; p[1] = (int)&PTR_00aa6fb0; p[2] = (int)&PTR_00aa6f94;
    p[3] = (int)&PTR_00aa6f30; p[8] = (int)&PTR_00aa6f18; p[0xe] = (int)&PTR_00aa6f14;
    int b = *(int *)(p[0xf] + 4);
    *(int *)(b + 0x3c + (int)p) = (int)&PTR_00aa6ec8;
    *(int *)(b + 0x38 + (int)p) = b - 0x198;
    p[0x61] = DAT_00b45298; p[0x62] = DAT_00b45298; p[99] = DAT_00b45298; p[100] = DAT_00b45298;
    p[0x65] = DAT_00b45298; p[0x66] = DAT_00b45298; p[0x69] = DAT_00b45298; p[0x6a] = DAT_00b45298;
    p[0x6b] = DAT_00b45298; p[0x6c] = 0; *(char *)(p + 0x6d) = 0;
    p[0x6e] = -1; p[0x6f] = -1; *(char *)(p + 0x70) = -1; *((char *)p + 0x1c1) = -1;
    p[0x71] = 0; p[0x72] = 0; p[0x5b] = 0; p[0x5a] = 0;
    p[0x4f] |= 0x400000;
    p[0x61] = 0; p[0x62] = 0; p[99] = 0; p[100] = 0; p[0x65] = 0; p[0x66] = 0; p[0x67] = 0;
    return this;
}
#pragma code_seg()
