struct gm54S004E3420_004E3420 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int Q(int a, int b); };
extern gm54S004E3420_004E3420 *DAT_00b43d14;
struct gm54C004E3420_004E3420 { int pad; int a, b; bool r; bool F004E3420(int a, int b); };
#pragma code_seg(".text$004E3420")
bool gm54C004E3420_004E3420::F004E3420(int x, int y)
{
    if (x == a && y == b) return r;
    int q = DAT_00b43d14->Q(x, y);
    if (q == 4 || q == 5 || q == 6) {
        a = x; b = y; r = true;
        return true;
    }
    a = x; b = y; r = false;
    return false;
}
#pragma code_seg()
