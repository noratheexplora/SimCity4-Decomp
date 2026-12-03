#include <math.h>
extern const float DAT_00ab4290;
struct G197_V4_007507A0 {
    float x, y, z, w;
    static __forceinline bool Eq(const G197_V4_007507A0* a, const G197_V4_007507A0* b) {
        return fabs(a->x - b->x) < DAT_00ab4290 && fabs(a->y - b->y) < DAT_00ab4290 &&
               fabs(a->z - b->z) < DAT_00ab4290 && fabs(a->w - b->w) < DAT_00ab4290;
    }
    static bool Ne(const G197_V4_007507A0* a, const G197_V4_007507A0* b);
};
#pragma code_seg(".text$007507A0")
bool G197_V4_007507A0::Ne(const G197_V4_007507A0* a, const G197_V4_007507A0* b)
{
    return !Eq(a, b);
}
#pragma code_seg()
