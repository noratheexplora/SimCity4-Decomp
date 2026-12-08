struct I733 { virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c(); virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
              virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c(); virtual void a30(); virtual bool Test(int); };
struct G122_00733FA0 {
    char pad[0x40]; I733 *m40; char pad44[0xa0 - 0x44]; int ma0;
    void ClearHighlight(); void F733770(int, int); void F72e6a0(int, int);
    void Go(int a, int b, int c);
};
#pragma code_seg(".text$00733FA0")
void G122_00733FA0::Go(int a, int b, int c)
{
    ma0 = b;
    if (m40->Test(b)) {
        ClearHighlight();
        F733770(a, 0);
    } else {
        F72e6a0(a, c);
    }
    ma0 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
