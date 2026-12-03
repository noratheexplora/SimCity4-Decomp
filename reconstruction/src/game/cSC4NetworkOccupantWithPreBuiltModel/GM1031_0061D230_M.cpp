//@@block 0061D230
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct H8V { float x, y, z; };
struct H8B { V4 V4 virtual void GetPos(H8V* v); };
struct H8 {
    V4 V4 virtual bool Has(int f);
    H8B b4;
    char p8[0xa0 - 8]; float fa0;
    char pa4[0xb8 - 0xa4]; float fb8;
    char pbc[0xd0 - 0xbc]; float fd0;
    char pd4[0xe8 - 0xd4]; float fe8;
    char pec[0x184 - 0xec]; float s0, s1, s2, s3, s4, s5;
    void Recompute();
};
#pragma code_seg(".text$0061D230")
void H8::Recompute()
{
    H8V p;
    b4.GetPos(&p);
    float h;
    if (Has(0x1000000)) {
        h = (fb8 + fe8) * 0.5f - p.y;
        s0 = (fe8 - fa0) * 0.0625f;
        s1 = (fb8 - fa0) * 0.0625f;
        s2 = h;
        s3 = (fd0 - fb8) * 0.0625f;
    } else {
        h = (fa0 + fd0) * 0.5f - p.y;
        s0 = (fd0 - fb8) * 0.0625f;
        s1 = (fb8 - fa0) * 0.0625f;
        s2 = h;
        s3 = (fe8 - fa0) * 0.0625f;
    }
    s4 = (fd0 - fe8) * 0.0625f;
    s5 = h;
}
#pragma code_seg()




