//@@block 00705DA0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct BVSrc_00705DA0 { V16 V4 V1 virtual void GetBits(std::vector<bool> &out); };
struct BVObj_00705DA0 {
    char pad0[0x10];
    long f10;
    char pad1[0x70 - 0x14];
    int *a70;
    char pad2[0x7c - 0x74];
    int *a7c;
    char pad3[0x88 - 0x80];
    int *a88;
};
#pragma code_seg(".text$00705DA0")
bool __stdcall FUN_00705da0_00705DA0(BVSrc_00705DA0 *s, BVObj_00705DA0 *o)
{
    std::vector<bool> bv;
    s->GetBits(bv);
    for (int i = 0; i <= 3; i++) {
        if (bv[i]) {
            long j = o->f10 + i + 1;
            while (j < 0)
                j += 4;
            while (j > 3)
                j -= 4;
            if (o->a88[j] == 0 && o->a7c[j] == 0 && o->a70[j] == 0)
                return false;
        }
    }
    return true;
}
#pragma code_seg()


