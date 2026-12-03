//@@block 005D4DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I5D4 { V1 virtual void AddRef(); };
extern char DAT_00b23028;
extern I5D4* DAT_00b43cec;
extern I5D4* DAT_00b43ccc;
struct T5D4 {
    int m0, m4; char m8; char m9; char pa, pb; int mc;
    int m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34; char m38; char p39[3]; int m3c, m40, m44, m48;
    I5D4* m4c; I5D4* m50;
    bool Init();
};
#pragma code_seg(".text$005D4DC0")
bool T5D4::Init()
{
    if (!m9) {
        m9 = 1;
        if (!DAT_00b23028) DAT_00b23028 = 1;
        if (!m8) {
            m10 = 0; m14 = 0; m18 = 0; m1c = 0; m20 = 0; m24 = 0; m28 = 0;
            m2c = 0x7e7fffff; m30 = 0xfe7fffff; m34 = 0; m38 = 1;
            m3c = 0; m40 = 0; m44 = 0;
        }
        if (!m4c) {
            m4c = DAT_00b43cec;
            if (!m4c) return false;
            m4c->AddRef();
        }
        if (!m50) {
            m50 = DAT_00b43ccc;
            if (!m50) return false;
            m50->AddRef();
        }
    }
    return true;
}
#pragma code_seg()








