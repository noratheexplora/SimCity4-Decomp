struct G124I_004F9B90_004F9B90 { virtual void a0_004F9B90(); virtual void a1_004F9B90(); virtual void a2(); virtual void a3_004F9B90(); virtual int Get(int k); };
struct G124_004F9B90_004F9B90 {
    char pad0[0x10];
    G124I_004F9B90_004F9B90 *i;
    char pad1[0x2c - 0x14];
    unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1;
    char pad2[0x50 - 0x30];
    int f50;
    bool B3_004F9B90() const { return b3; }
    bool F8070_004F9B90();
    void F97E0_004F9B90(int);
    void F9750_004F9B90();
    void Run();
};
#pragma code_seg(".text$004F9B90")
void G124_004F9B90_004F9B90::Run()
{
    if (i->Get(0x33)) {
        int t = i->Get(0x39);
        if (!f50 && t != 0x7dcded2d && t != 0xa63a543) {
            if (!B3_004F9B90() && F8070_004F9B90()) {
                F97E0_004F9B90(1);
                return;
            }
            if (B3_004F9B90() && !F8070_004F9B90()) {
                b3 = 0;
                F9750_004F9B90();
            }
        }
    }
}
#pragma code_seg()
