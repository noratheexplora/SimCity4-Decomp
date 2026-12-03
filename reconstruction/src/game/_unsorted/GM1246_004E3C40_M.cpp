//@@block 004E3C40
struct I2_4e3c40 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual unsigned char Get(int, int); };
struct I1_4e3c40 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual I2_4e3c40* Sub(); };
extern I1_4e3c40* g_b43d88_4e3c40;
struct C_4e3c40 { int pad0; int x; int y; unsigned char r; unsigned char Check(int a, int b); };
#pragma code_seg(".text$004E3C40")
unsigned char C_4e3c40::Check(int a, int b)
{
    I2_4e3c40 *p;
    unsigned char v;
    if (!(a != x || b != y))
    {
        return r;
    }
    if (g_b43d88_4e3c40 != 0)
    {
        p = g_b43d88_4e3c40->Sub();
        v = p->Get(a, b);
        if (v < 0x8c)
        {
            x = a;
            y = b;
            r = 1;
            return 1;
        }
    }
    x = a;
    y = b;
    r = 0;
    return 0;
}
#pragma code_seg()
