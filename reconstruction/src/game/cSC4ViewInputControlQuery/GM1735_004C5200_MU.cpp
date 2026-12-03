#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F1735_5200_004C5200 { float v; F1735_5200_004C5200() {} };
struct Q1735_5200_004C5200 { V16 V4 V4 V4 virtual unsigned int V70(int k); V4 V1 V1 V1 virtual F1735_5200_004C5200 V90(); };
extern Q1735_5200_004C5200 *DAT_00b43d98_004C5200;
float __cdecl F3b10_1735_004C5200(int a, unsigned n); // 0x4C3B10
bool __cdecl SetPerfMeter_1735_004C5200(int a, int b, float c); // 0x4C3CA0
#pragma code_seg(".text$004C5200")
bool G1735_4C5200_004C5200(int a, int b, bool c, int k)
{
    if (c) {
        float s = DAT_00b43d98_004C5200->V90().v;
        unsigned n = DAT_00b43d98_004C5200->V70(k);
        return SetPerfMeter_1735_004C5200(a, b, F3b10_1735_004C5200((int)((float)n * s), n));
    }
    return true;
}
#pragma code_seg()
