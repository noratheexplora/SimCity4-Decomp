struct I733_00733FA0 { virtual void a00_00733FA0(); virtual void a04_00733FA0(); virtual void a08_00733FA0(); virtual void a0c_00733FA0(); virtual void a10_00733FA0(); virtual void a14_00733FA0(); virtual void a18_00733FA0(); virtual void a1c_00733FA0();
              virtual void a20_00733FA0(); virtual void a24_00733FA0(); virtual void a28_00733FA0(); virtual void a2c_00733FA0(); virtual void a30_00733FA0(); virtual bool Test(int); };
struct G122_00733FA0_00733FA0 {
    char pad[0x40]; I733_00733FA0 *m40; char pad44[0xa0 - 0x44]; int ma0;
    void ClearHighlight_00733FA0(); void F733770_00733FA0(int, int); void F72e6a0_00733FA0(int, int);
    void Go(int a, int b, int c);
};
#pragma code_seg(".text$00733FA0")
void G122_00733FA0_00733FA0::Go(int a, int b, int c)
{
    ma0 = b;
    if (m40->Test(b)) {
        ClearHighlight_00733FA0();
        F733770_00733FA0(a, 0);
    } else {
        F72e6a0_00733FA0(a, c);
    }
    ma0 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
