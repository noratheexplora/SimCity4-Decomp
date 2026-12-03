//@@block 0070D8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G998_P_0070D8A0 { V4 V4 V4 virtual void Set(unsigned __int64); };
struct G998_C_0070D8A0 { V16 V4 virtual G998_P_0070D8A0* Get(int); };
__forceinline unsigned G998_R_0070D8A0(float f) { float t = f + 12582912.0f; return *(unsigned*)&t + 0xb4c00000; }
struct G998_Y_0070D8A0 {
    char p0[0x724]; G998_C_0070D8A0* m724; char p1[0x740 - 0x728]; unsigned m740; unsigned m744; unsigned m748; unsigned m74c;
    char p2[0x758 - 0x750]; unsigned m758; char p3[0x768 - 0x75c]; unsigned m768; unsigned m76c; unsigned m770;
    char p4[0xb54 - 0x774]; float mb54; float mb58; float mb5c; float mb60; char p5[0xb6c - 0xb64]; float mb6c;
    char p6[0xb7c - 0xb70]; float mb7c; float mb80; float mb84;
    void Update();
};
#pragma code_seg(".text$0070D8A0")
void G998_Y_0070D8A0::Update()
{
    {
        float a = (float)m740 * mb54 + 12582912.0f;
        float b = (float)m768 * mb7c + 12582912.0f;
        m724->Get(2)->Set((unsigned __int64)(*(unsigned*)&a + 0xb4c00000) + (*(unsigned*)&b + 0xb4c00000));
    }
    {
        float a = (float)m74c * mb60 + 12582912.0f;
        m724->Get(1)->Set(*(unsigned*)&a + 0xb4c00000);
    }
    {
        float a = (float)m748 * mb5c + 12582912.0f;
        float b = (float)m770 * mb84 + 12582912.0f;
        m724->Get(3)->Set((unsigned __int64)(*(unsigned*)&a + 0xb4c00000) + (*(unsigned*)&b + 0xb4c00000));
    }
    {
        float a = (float)m758 * mb6c + 12582912.0f;
        m724->Get(4)->Set(*(unsigned*)&a + 0xb4c00000);
    }
}
#pragma code_seg()




