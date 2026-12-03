//@@block 005D7360
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct K4V { float x, y, z; };
struct K4P { float a, b, c, d; };
#pragma code_seg(".text$005D7360")
bool __cdecl K4_005d7360(const K4V *o, const K4V *dir, const K4P *pl, K4V *out)
{
    float num = o->y * pl->b + pl->c * o->z + o->x * pl->a + pl->d;
    float den = dir->x * pl->a + dir->z * pl->c + dir->y * pl->b;
    if ((float)fabs(den) < 0.01f) {
        if ((float)fabs(num) < 0.01f) {
            if (out) *out = *o;
            return true;
        }
        if (out) { out->x = 0; out->y = 0; out->z = 0; }
        return false;
    }
    if (out) {
        float t = -(num / den);
        out->x = t * dir->x + o->x;
        out->y = t * dir->y + o->y;
        out->z = t * dir->z + o->z;
    }
    return true;
}
#pragma code_seg()




