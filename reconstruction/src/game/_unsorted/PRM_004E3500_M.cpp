struct O_004E3500 { virtual void D0(); virtual void D1(); virtual void D2(); virtual void D3(); virtual void D4(); virtual void D5(); virtual void D6(); virtual void D7(); virtual void D8(); virtual void D9(); virtual void D10(); virtual void D11(); virtual int V(int,int); };
extern O_004E3500* DAT_00b43d14;
struct G_004E3500 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E3500")
char G_004E3500::F(int x, int y)
{
    if (x == a && y == b)
    {
        return c;
    }
    O_004E3500* c_16 = DAT_00b43d14;
    int r = c_16->V(x, y);
    b = y;
    a = x;
    if (r == 11)
    {
        c = 1;
        return 1;
    }
    c = 0;
    return 0;
}
#pragma code_seg()
