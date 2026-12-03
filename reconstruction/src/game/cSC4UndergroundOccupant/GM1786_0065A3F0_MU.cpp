//@@block 0065A3F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern bool DAT_00aaab9c_0065A3F0[];
extern int DAT_00aaaba0_0065A3F0[];
struct cSC4UndergroundOccupant_0065A3F0 {
    V4 V4 V1 V1 virtual void SetFlag(int f); virtual void ClearFlag_0065A3F0(int f);
    V4 V4 V4 virtual unsigned char Rot_0065A3F0(); virtual char Flip_0065A3F0();
    char pad[0xf8];
    unsigned fc;
    int p100;
    unsigned char m104;
    char p105[0x143];
    bool m248, m249, m24a;
    void SetQuadFlipAndTriHide();
};
#pragma code_seg(".text$0065A3F0")
void cSC4UndergroundOccupant_0065A3F0::SetQuadFlipAndTriHide()
{
    switch (fc) {
    case 0x200:
        switch (m104) {
        case 2: case 0x81:
            m248 = 0; m249 = 0; m24a = 1;
            break;
        case 0: case 0x83:
            m248 = 0; m249 = 1; m24a = 0;
            break;
        case 1: case 0x82:
            m248 = 1; m249 = 1; m24a = 0;
            break;
        case 3: case 0x80:
            m248 = 1; m249 = 0; m24a = 1;
            break;
        }
        break;
    default:
        m248 = 0; m249 = 1; m24a = 1;
        break;
    case 0x800: case 0xa00: case 0xc00: case 0x1400: case 0x1e00:
        {
            unsigned i = Rot_0065A3F0();
            char fl = Flip_0065A3F0();
            m248 = DAT_00aaab9c_0065A3F0[i];
            switch (DAT_00aaaba0_0065A3F0[i]) {
            case 1:
                m249 = 0; m24a = 1;
                break;
            case 0:
                m249 = 1; m24a = 0;
                break;
            }
            if (fl) {
                m248 = !m248;
                m249 = !m249;
                m24a = !m24a;
            }
        }
        break;
    }
    if (m248) SetFlag(0x1000000); else ClearFlag_0065A3F0(0x1000000);
    if (m249) ClearFlag_0065A3F0(0x2000000); else SetFlag(0x2000000);
    if (m24a) ClearFlag_0065A3F0(0x4000000); else SetFlag(0x4000000);
}
#pragma code_seg()
