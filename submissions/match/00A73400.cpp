extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct C5D49A0_005D49A0 {
    void* hMod;
    C5D49A0_005D49A0* F();
};
extern C5D49A0_005D49A0 DAT_00b23024;
void ReleasePsapi();
#pragma code_seg(".text$00A73400")
void InitializePsapi()
{
    DAT_00b23024.F();
    atexit(ReleasePsapi);
}
// submitted: noratheexplora; model GPT-6.3 Astra
