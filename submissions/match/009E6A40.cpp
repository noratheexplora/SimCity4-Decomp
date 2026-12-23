void InitKeyCodes181();
extern "C" unsigned FUN_009e54c0();
extern unsigned DAT_00bacbd8;
extern unsigned DAT_00bacbe0;
struct LocaleInit {
    LocaleInit();
};
#pragma code_seg(".text$009E6A40")
LocaleInit::LocaleInit()
{
    if (DAT_00bacbe0++ == 0) {
        InitKeyCodes181();
        DAT_00bacbd8 = FUN_009e54c0();
    }
}
// submitted: noratheexplora; model GPT-6.3 Astra
