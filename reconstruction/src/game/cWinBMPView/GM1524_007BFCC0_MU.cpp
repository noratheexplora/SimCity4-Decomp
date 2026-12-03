//@@block 007BFCC0
class C7BF_007BFCC0 {
public:
    virtual void v0_007BFCC0(); virtual void v1_007BFCC0(); virtual void v2_007BFCC0(); virtual void v3(); virtual void v4();
    virtual void v5_007BFCC0(); virtual void v6_007BFCC0(); virtual void v7_007BFCC0(); virtual void v8_007BFCC0(); virtual void v9_007BFCC0();
    virtual void v10_007BFCC0(); virtual void v11_007BFCC0(); virtual void v12_007BFCC0(); virtual void v13_007BFCC0();
    virtual unsigned GetWidth(); virtual unsigned GetHeight();
    int m4, m8, mc, m10, m14;
    float scale;
    int ox, oy;
    bool ToCell(int x, int y, int *cx, int *cy);
};
#pragma code_seg(".text$007BFCC0")
bool C7BF_007BFCC0::ToCell(int x, int y, int *cx, int *cy)
{
    *cx = x;
    *cy = y;
    if (*(int *)((char *)this - 0x20) != 0) {
        *cx -= ox;
        *cy -= oy;
        *cx = (int)(*cx / scale);
        *cy = (int)(*cy / scale);
        if (*cx >= 0 && (unsigned)*cx < GetWidth() && *cy >= 0 && (unsigned)*cy < GetHeight())
            return true;
    }
    return false;
}
#pragma code_seg()


