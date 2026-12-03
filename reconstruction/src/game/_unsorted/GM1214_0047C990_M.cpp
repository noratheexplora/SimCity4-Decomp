//@@block 0047C990
#include <vector>
#include <set>
#include <map>
extern char PTR_thunk_FUN_00998f83_00a8d4e0;
extern char PTR_FUN_00a8d460;
struct gm1214_W99 { void FUN_0099b6a5(); };
struct gm1214_B47C990
{
    void *vt0;
    char pad04[0xd4];
    void *vtd8;
    char pad0dc[0x128 - 0xdc];
    __forceinline gm1214_B47C990()
    {
        ((gm1214_W99 *)this)->FUN_0099b6a5();
        vt0 = &PTR_thunk_FUN_00998f83_00a8d4e0;
        vtd8 = &PTR_FUN_00a8d460;
    }
};
struct gm1214_C47C990 : gm1214_B47C990
{
    std::vector<int> v128;
    std::set<int> s134;
    std::set<int> s140;
    int i14c;
    int i150;
    gm1214_C47C990();
};
#pragma code_seg(".text$0047C990")
gm1214_C47C990::gm1214_C47C990()
{
    i14c = 0;
    i150 = 0;
}
#pragma code_seg()


