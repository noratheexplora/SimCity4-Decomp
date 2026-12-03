struct G172C_004E4AA0 { float GetOut(float x); };
struct G172H_004E4AA0 {
    char p0[0xc]; char en; char p1[0xac-0xd]; float fr;
    char p2[0xdc-0xb0]; unsigned o1; int o2;
    char p3[0x1a0-0xe4]; G172C_004E4AA0 c1; char p4[0x1b0-0x1a0-1];
    G172C_004E4AA0 c2; char p5[0x1e8-0x1b1]; int k; char p6[0x204-0x1ec]; int mode;
    void F();
};
#pragma code_seg(".text$004E4AA0")
void G172H_004E4AA0::F()
{
    if (en) {
        o1 = (unsigned)((int)c2.GetOut(fr) * k) >> 10;
        int v = (int)c1.GetOut(fr);
        o2 = v;
        switch (mode) {
        case 0: o2 = v * 50 / 100; break;
        case 1: o2 = v * 75 / 100; break;
        }
    } else {
        o1 = 0;
        o2 = 0;
    }
}
#pragma code_seg()
