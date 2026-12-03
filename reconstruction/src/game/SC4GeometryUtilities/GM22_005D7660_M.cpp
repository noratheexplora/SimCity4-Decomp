#include <math.h>
#pragma code_seg(".text$005D7660")
float __cdecl G22Len(const float *a, const float *b)
{
    float dx = b[0] - a[0];
    float dy = b[1] - a[1];
    float dz = b[2] - a[2];
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}
#pragma code_seg()
