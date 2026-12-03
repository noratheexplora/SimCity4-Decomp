//@@block 0049A460
#include <vector>
#include <set>
#include <map>
extern char PTR_thunk_FUN_00998f83_00a8f328;
extern char PTR_FUN_00a8f2a8;
struct gm1248_W99 { void FUN_0099b6a5(); };
struct gm1248_B49A460
{
    void *vt0;
    char pad04[0xd4];
    void *vtd8;
    char pad0dc[0x128 - 0xdc];
    __forceinline gm1248_B49A460()
    {
        ((gm1248_W99 *)this)->FUN_0099b6a5();
        vt0 = &PTR_thunk_FUN_00998f83_00a8f328;
        vtd8 = &PTR_FUN_00a8f2a8;
    }
};
struct gm1248_C49A460 : gm1248_B49A460
{
    std::vector<int> v128;
    std::set<int> s134;
    int i140;
    int i144;
    std::set<int> s148;
    gm1248_C49A460();
};
#pragma code_seg(".text$0049A460")
gm1248_C49A460::gm1248_C49A460() : i140(0), i144(0)
{
}
#pragma code_seg()

