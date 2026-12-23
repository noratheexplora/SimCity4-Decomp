void InitKeyCodes181_009E6A40();
extern "C" unsigned FUN_009e54c0_009E6A40();
extern unsigned DAT_00bacbd8_009E6A40;
extern unsigned DAT_00bacbe0_009E6A40;
struct LocaleInit_009E6A40 {
    LocaleInit_009E6A40();
};
#pragma code_seg(".text$009E6A40")
LocaleInit_009E6A40::LocaleInit_009E6A40()
{
    if (DAT_00bacbe0_009E6A40++ == 0) {
        InitKeyCodes181_009E6A40();
        DAT_00bacbd8_009E6A40 = FUN_009e54c0_009E6A40();
    }
}
// submitted: noratheexplora; model GPT-6.3 Astra
