#include <new>
struct RangeTag_00A720A0 {};
void __cdecl FUN_0090cf63_00A720A0(void *);
struct Text_00A720A0 {
    char *first, *last, *limit;
    void FUN_00407fa0(const char*, const char*, const RangeTag_00A720A0&);
    void FUN_00408420(char*, char*, const RangeTag_00A720A0&);
    __forceinline Text_00A720A0() {} // Output storage only. FUN_0044d440_00A720A0 initializes all three pointers.
    __forceinline Text_00A720A0(const RangeTag_00A720A0&) : first(0), last(0), limit(0) {}
    __forceinline ~Text_00A720A0() { if (first) FUN_0090cf63_00A720A0(first); }
};
extern void *vt_cRZString_00A720A0[];
struct RZString {
    void *vt;
    Text_00A720A0 str;
    unsigned refs;
    __forceinline RZString(const char (&name)[6], const RangeTag_00A720A0& tag) : str(tag) {
        str.FUN_00407fa0(name, name + sizeof(name) - 1, tag);
        vt = vt_cRZString_00A720A0;
        refs = 0;
    }
    __forceinline RZString(const Text_00A720A0& src, const RangeTag_00A720A0& tag) : str(tag) {
        str.FUN_00408420(src.first, src.last, tag);
        vt = vt_cRZString_00A720A0;
        refs = 0;
    }
};
Text_00A720A0* __cdecl FUN_0044d440_00A720A0(Text_00A720A0*, const Text_00A720A0*, char);
extern RZString g_radioFolder_00A720A0;             // 0x00B21A08
void __cdecl DestroyRadioFolder_00A720A0();         // 0x00A7B1E0
extern "C" int __cdecl atexit(void (__cdecl *)());

#pragma code_seg(".text$00A720A0")
void __cdecl InitRadioFolder_00A720A0()
{
    {
        RangeTag_00A720A0 tag;
        RZString name("Radio", tag);
        Text_00A720A0 path;
        new (&g_radioFolder_00A720A0) RZString(*FUN_0044d440_00A720A0(&path, &name.str, '\\'), tag);
    }
    atexit(DestroyRadioFolder_00A720A0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
