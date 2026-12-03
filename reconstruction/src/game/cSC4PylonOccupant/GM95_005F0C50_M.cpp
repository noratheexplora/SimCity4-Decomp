extern unsigned DAT_00b23b80;
struct G95_005F0C50 {
    virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual int Kind();
    char pad[0x68 - 4]; char dirty; char pad2[0x1a4 - 0x69]; char blink;
    void Tick(unsigned dt);
};
#pragma code_seg(".text$005F0C50")
void G95_005F0C50::Tick(unsigned dt)
{
    switch (Kind()) { case 1: case 4:
    DAT_00b23b80 += dt;
    if (DAT_00b23b80 >= 500) {
        char c = blink;
        char n = c == 0;
        DAT_00b23b80 = 0;
        if (n != c) dirty = 1;
        blink = n;
    } }
}
#pragma code_seg()
