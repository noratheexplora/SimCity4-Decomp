#include <vector>
struct G183_X_00696B80_00696B80 { int x; };
struct G183_O_00696B80_00696B80 { char pad[0x1c]; unsigned flags; };
extern const unsigned DAT_00ab0a40_00696B80[];
struct G183_C_00696B80_00696B80 {
    static bool __cdecl Fn_005FF510_00696B80(G183_X_00696B80_00696B80 *o, unsigned key, std::vector<unsigned> *v);
    static void __cdecl F(G183_O_00696B80_00696B80 *a, G183_X_00696B80_00696B80 *b);
};
#pragma code_seg(".text$00696B80")
void __cdecl G183_C_00696B80_00696B80::F(G183_O_00696B80_00696B80 *a, G183_X_00696B80_00696B80 *b)
{
    a->flags = 0;
    std::vector<unsigned> v;
    if (!Fn_005FF510_00696B80(b, 0xaa1dd396, &v))
        return;
    for (std::vector<unsigned>::iterator it = v.begin(); it != v.end(); ++it) {
        unsigned x = *it;
        for (int k = 0; k < 31; ++k)
            if (DAT_00ab0a40_00696B80[k] == x)
                a->flags |= 1 << k;
    }
}
#pragma code_seg()
// submitted: f5-a; model claude-fable-5-2
