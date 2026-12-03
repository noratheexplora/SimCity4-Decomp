struct Q7C0790_007C0790 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void S3(unsigned a, unsigned b, void *c); };
Q7C0790_007C0790 *__cdecl FUN_0090ddf1();
extern int DAT_00b4e1dc;
struct W7C0790_007C0790 {
    char Base();
    void Sub();
    bool Init();
};
#pragma code_seg(".text$007C0790")
bool W7C0790_007C0790::Init()
{
    if (Base()) {
        Sub();
        if (DAT_00b4e1dc == 0)
            FUN_0090ddf1()->S3(0xa2ffb5d3, 0x2ffbb60, &DAT_00b4e1dc);
        return true;
    }
    return false;
}
#pragma code_seg()

