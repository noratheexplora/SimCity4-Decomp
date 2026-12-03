#include <vector>
//@@block 00726890
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G68b_BitIt_00726890 { unsigned* p; int off; };
struct G68b_BVec_00726890 { G68b_BitIt_00726890 s; G68b_BitIt_00726890 f; unsigned* eos; };
struct G68b_Map_00726890 { V4 V4 V4 V1 V1 virtual float F38(int, int); };
int FUN_007259b0_00726890(float);
struct G68b_Sim_00726890 {
    V16 V4 V1 V1 V1 virtual float F5c_00726890(int, int, int);
    char p0[0x28 - 4]; G68b_Map_00726890* m28; char p1[0x64 - 0x2c]; float m64; char p2[0x70 - 0x68]; float m70;
    char p3[0x80 - 0x74]; std::vector<std::vector<bool> > m80; char p4[0xd0 - 0x8c]; float md0, md4, md8;
    unsigned Write(int, int, int);
    void Simulate(int x, int y);
};
#pragma code_seg(".text$00726890")
void G68b_Sim_00726890::Simulate(int x, int y)
{
    bool bit = m80[x][y];
    float a = m28->F38(x, y);
    float b = m64 - m70;
    float c = F5c_00726890(x, y, 0);
    float t = m70 + 273.0f;
    if (bit)
        t += b * md0;
    Write(x, y, FUN_007259b0_00726890(t - a * md4 - c * md8 - 273.0f));
}
#pragma code_seg()
