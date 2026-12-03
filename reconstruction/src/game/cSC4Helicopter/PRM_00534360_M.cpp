#include <math.h>
#pragma intrinsic(fabs)
extern const float DAT_00a98e94;
struct Nd_00534360 { Nd_00534360 *next; Nd_00534360 *prev; float x, y, z; };
struct Ky_00534360 { float x, y, z; };
#pragma code_seg(".text$00534360")
void __cdecl F534360(Nd_00534360 **out, Nd_00534360 *f, Nd_00534360 *l, const Ky_00534360 *k)
{
    if (f != l)
    {
        do
        {
            if (fabs(f->x - k->x) < DAT_00a98e94 && fabs(f->y - k->y) < DAT_00a98e94 && fabs(f->z - k->z) < DAT_00a98e94)
            {
                break;
            }
            f = f->next;
        }
        while (f != l);
    }
    Nd_00534360 ** c_320 = *(Nd_00534360 ** volatile*)&out;
    *c_320 = f;
}
#pragma code_seg()
