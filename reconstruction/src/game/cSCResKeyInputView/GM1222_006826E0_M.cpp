//@@block 006826E0
#include <string>
extern char PTR_FUN_00a80810[], PTR_thunk_FUN_0099b774_00aaf510[];
void __cdecl FUN_005e5620(void *p);
struct gm1222_RZS68 { void *vt; std::string s; __forceinline ~gm1222_RZS68() { vt = PTR_FUN_00a80810; } };
struct gm1222_GZWin68 { void *vt; char d[0xf4]; ~gm1222_GZWin68(); };
struct gm1222_View68 : gm1222_GZWin68 {
    gm1222_RZS68 name;  // 0xf8
    char Shutdown();
    __forceinline ~gm1222_View68() { vt = PTR_thunk_FUN_0099b774_00aaf510; Shutdown(); }
    gm1222_View68 *Del(unsigned char flags);
};
#pragma code_seg(".text$006826E0")
gm1222_View68 *gm1222_View68::Del(unsigned char flags)
{
    this->gm1222_View68::~gm1222_View68();
    if (flags & 1)
        FUN_005e5620(this);
    return this;
}
#pragma code_seg()





