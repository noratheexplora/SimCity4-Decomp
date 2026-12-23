extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct C5D49A0_005D49A0_00A73400 {
    void* hMod;
    C5D49A0_005D49A0_00A73400* F();
};
extern C5D49A0_005D49A0_00A73400 DAT_00b23024_00A73400;
void ReleasePsapi_00A73400();
#pragma code_seg(".text$00A73400")
void InitializePsapi_00A73400()
{
    DAT_00b23024_00A73400.F();
    atexit(ReleasePsapi_00A73400);
}
// submitted: noratheexplora; model GPT-6.3 Astra
