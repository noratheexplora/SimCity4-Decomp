void FUN_005e5620(void* p);
bool FUN_005f9670(const void* key, void** out, bool f);
struct G172T_006210B0 {
    bool ok; char p[3]; void* file; bool b8; char p2[0x34 - 9]; bool b34; bool b35;
    bool Init(const void* key);
};
#pragma code_seg(".text$006210B0")
bool G172T_006210B0::Init(const void* key)
{
    if (ok) return false;
    file = 0;
    b8 = 0;
    b34 = 0;
    b35 = 0;
    b8 = FUN_005f9670(key, &file, false);
    if (!b8) {
        FUN_005e5620(file);
        file = 0;
        ok = 0;
    } else {
        ok = 1;
    }
    return ok;
}
#pragma code_seg()
