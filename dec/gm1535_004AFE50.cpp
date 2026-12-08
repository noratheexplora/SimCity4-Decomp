//@@block 004AFE50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern unsigned char DAT_00b21c98;
extern float DAT_00b21c90;
extern float DAT_00b21c94;
struct Rnd4AF { double FUN_00913a46(double a, double b); };
struct Info4AF { char pad[0x2c]; unsigned short c[4]; union { unsigned short m[16]; int z[16]; }; };
__forceinline const unsigned& Min4AF(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
struct Map4AF
{
    V4 V4 V4 V1 V1 V1 virtual int* Slot15(int a, unsigned char b, int c, int d);
    char pad[0x78];
    Rnd4AF rnd;
    void FUN_004aee70(int a, unsigned char b, bool c, unsigned short* d);
    void FUN_004afe50(int a, Info4AF* info);
};
#pragma code_seg(".text$004AFE50")
void Map4AF::FUN_004afe50(int a, Info4AF* info)
{
    unsigned total = 0;
    unsigned short* p = info->c;
    unsigned char i = 0;
    do
    {
        int* volatile v = Slot15(a, i, 0, 0);
        p++;
        if (v)
        {
            FUN_004aee70(*v, i, DAT_00b21c98, p);
        }
        i++;
    }
    while (i < 4);
    info->z[0] = 0;
    info->z[3] = 0;
    info->z[1] = 0;
    info->z[2] = 0;
    info->z[4] = 0;
    info->z[6] = 0;
    info->z[7] = 0;
    info->z[5] = 0;
    unsigned short* q = info->c;
    int k = 4;
    do
    {
        total += *q;
        q++;
    }
    while (--k);
    unsigned char o = 0;
    int row = 0;
    unsigned short* pa = info->c;
    do
    {
        unsigned short* c_42 = pa;
        if (*c_42 > 0)
        {
            int col = 0;
            unsigned char j = 0;
            unsigned short* pb = info->c;
            do
            {
                if (j != o)
                {
                    float f = (float)(((unsigned)*c_42 * (unsigned)*pb) / total);
                    unsigned limit = 0xffff;
                    float g = (float)(rnd.FUN_00913a46(DAT_00b21c90, DAT_00b21c94) * f + 12582912.0f);
                    unsigned val = *(int*)&g - 0x4b400000;
                    info->m[row + col] = *(unsigned short*)&Min4AF(val, limit);
                }
                j++;
                col++;
                pb++;
            }
            while (4 > j);
        }
        ++o;
        pa++;
        row += 4;
    }
    while (o < 4);
}
#pragma code_seg()




