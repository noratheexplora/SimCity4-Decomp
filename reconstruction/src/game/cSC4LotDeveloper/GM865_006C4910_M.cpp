//@@block 006C4910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot10 { V16 V4 V1 V1 virtual void s22(char*, char*); virtual int s23(); virtual void s24(int); V1 V1 V1 virtual bool s28(); V1 virtual void s30(); };
struct Dev10 { char p[0x5d]; bool b5d; void F(Lot10* lot); };
#pragma code_seg(".text$006C4910")
void Dev10::F(Lot10* lot)
{
    int o = lot->s23();
    char c1, c2;
    lot->s22(&c1, &c2);
    bool eq = c1 == c2;
    for (int i = 1; i < 4; i++)
    {
        if (eq || i % 2 == 0)
        {
            int r = (o + i) % 4;
            lot->s24(r);
            lot->s30();
            lot->s24(o);
            if (lot->s28())
            {
                lot->s24(r);
                lot->s30();
                b5d = 1;
                return;
            }
        }
    }
}
#pragma code_seg()





