struct G281_004E32B0_O_004E32B0 { virtual void D0(); virtual void D1(); virtual void D2(); virtual void D3(); virtual void D4(); virtual void D5(); virtual void D6(); virtual void D7(); virtual int V(int,int,int); };
extern G281_004E32B0_O_004E32B0* DAT_00b43db0;
struct G281_004E32B0 {
    int p0, a, b; char c;
    char F(int x, int y);
};
#pragma code_seg(".text$004E32B0")
char G281_004E32B0::F(int x, int y) {
    if (x == a && y == b) return c;
    a = x; b = y;
    c = DAT_00b43db0->V(x, y, 128);
    return DAT_00b43db0->V(x, y, 128);
}
#pragma code_seg()
