//@@block 007A8920
#include <vector>
extern char PTR_PTR_00ab8318[], PTR_PTR_00a81174[], PTR_FUN_00ab83b8[], PTR_FUN_00ab838c[], PTR_FUN_00ab837c_007A8920[];
struct GW_007A8920_007A8920 { char d[0xd8]; GW_007A8920_007A8920(); };
struct I1_007A8920_007A8920 { int vt; __forceinline I1_007A8920_007A8920() { vt = (int)PTR_PTR_00ab8318; } };
struct I2_007A8920_007A8920 { int vt; __forceinline I2_007A8920_007A8920() { vt = (int)PTR_PTR_00a81174; } };
struct Pre_007A8920_007A8920 : GW_007A8920_007A8920, I1_007A8920_007A8920, I2_007A8920_007A8920 {
    __forceinline Pre_007A8920_007A8920()
    {
        int *w = (int *)this;
        w[0] = (int)PTR_FUN_00ab83b8;
        w[0x36] = (int)PTR_FUN_00ab838c;
        w[0x37] = (int)PTR_FUN_00ab837c_007A8920;
    }
};
struct MM_007A8920_007A8920 : Pre_007A8920_007A8920 {
    int fe0_007A8920, fe4_007A8920, fe8_007A8920, fec_007A8920, ff0_007A8920, ff4_007A8920, ff8_007A8920;
    char ffc_007A8920, ffd_007A8920, ffe_007A8920, fff_007A8920, f100_007A8920, f101_007A8920, f102_007A8920;
    char pad103[5];
    std::vector<int> v;     // 0x108
    int f114_007A8920;
    char gap[0x960 - 0x118];
    std::vector<int> v2;    // 0x960
    MM_007A8920_007A8920();
};
#pragma code_seg(".text$007A8920")
MM_007A8920_007A8920::MM_007A8920_007A8920()
    : fe0_007A8920(7), fe4_007A8920(0), fe8_007A8920(0), fec_007A8920(0), ff0_007A8920(0), ff4_007A8920(0), ff8_007A8920(0),
      ffc_007A8920(0), ffd_007A8920(0), ffe_007A8920(0), fff_007A8920(0), f100_007A8920(0), f101_007A8920(0), f102_007A8920(0),
      v(16), f114_007A8920(0)
{
}
#pragma code_seg()
