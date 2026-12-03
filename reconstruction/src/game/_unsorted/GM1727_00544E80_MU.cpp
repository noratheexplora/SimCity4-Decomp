//@@block 00544E80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct X54_00544E80 { V4 V4 V1 V1 V1 virtual int s11(); virtual int s12(); V1 V1 virtual void s15(int); };
struct S54_00544E80 {
    V4 V4 V4 V1 virtual void s13_00544E80(int); V64 V4 V1 virtual void s83_00544E80(int);
    char pad[0x110 - 4]; X54_00544E80** vb; X54_00544E80** ve; char pad2[0x270 - 0x118]; unsigned char c270;
    char F(int a, int b);
};
#pragma code_seg(".text$00544E80")
char S54_00544E80::F(int a, int b)
{
    char res;
    res = 1;
    s83_00544E80(b);
    bool first = true;
    for (X54_00544E80** it = vb; it != ve; ++it)
    {
        X54_00544E80* x = *it;
        if (x != 0)
        {
            x->s15(b);
            if (first)
            {
                if (x->s11() >= (x->s12() - 1))
                {
                    if (c270 > 0)
                    {
                        c270--;
                    }
                    if (c270 == 0)
                    {
                        s13_00544E80(0);
                        res = 0;
                    }
                }
            }
            first = false;
        }
    }
    return res;
}
#pragma code_seg()
