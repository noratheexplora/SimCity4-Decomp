#include <string.h>
#pragma intrinsic(memset)
struct G221Sub_004BC7D0 { void F_004bbe90(); };
struct G221Obj_004BC7D0 { void F_007dcd00(); };
struct G221_004BC7D0 {
    char pad0[0x40]; G221Sub_004BC7D0 sub; char pad1[0x48 - 0x40 - 1];
    int w, h; char *a, *b; char pad2[0x64 - 0x58]; G221Obj_004BC7D0 *obj;
    void F_004bc4d0();
    bool F_00505be0(int k, int m);
    char OnKeyDown(int k, int m);
};
#pragma code_seg(".text$004BC7D0")
char G221_004BC7D0::OnKeyDown(int k, int m)
{
    if (k != 0x43 && k != 0x2e && k != 8) {
        if (k == 0x52) {
            sub.F_004bbe90();
            F_004bc4d0();
            return 1;
        }
        return !F_00505be0(k, m);
    }
    if (b) memset(b, 0, h * w);
    if (a) memset(a, 0, h * w);
    obj->F_007dcd00();
    return 1;
}
#pragma code_seg()
