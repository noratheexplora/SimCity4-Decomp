#include <string.h>
struct Tr004641B0_004641B0 { };
struct Fa004641B0_004641B0 { };
float *__cdecl UCopy004641B0_004641B0(float *first, float *last, float *result, const Tr004641B0_004641B0 &t);   // 0x004642E0
float *__cdecl CopyPtrs004641B0_004641B0(float *first, float *last, float *result, const Fa004641B0_004641B0 &t);   // 0x00464530
float *__cdecl UFillN004641B0_004641B0(float *first, unsigned n, const float &v);   // 0x004186F0
__forceinline float *CopyBackward004641B0_004641B0(float *first, float *last, float *result)
{
    const int num = (const char *)last - (const char *)first;
    return (num > 0) ? (float *)memmove((char *)result - num, first, num) : result;
}
__forceinline void Fill004641B0_004641B0(float *first, float *last, const float &val)
{
    for (; first != last; ++first)
        *first = val;
}
struct OK004641B0_004641B0 { static Fa004641B0_004641B0 _Ret() { return Fa004641B0_004641B0(); } };
inline OK004641B0_004641B0 IsOK004641B0_004641B0(float *, float *) { return OK004641B0_004641B0(); }
class cV004641B0_004641B0
{
public:
    float *first, *last, *cap;
    void Overflow(float *pos, const float &v, const Tr004641B0_004641B0 &t, unsigned n, bool atEnd);   // 0x00676CC0
    void insert_n(float *pos, unsigned n, const float &v);
};
#pragma code_seg(".text$004641B0")
void cV004641B0_004641B0::insert_n(float *pos, unsigned n, const float &x)
{
    if (n != 0) {
        if (unsigned(cap - last) >= n) {
            float x_copy = x;
            const unsigned elems_after = last - pos;
            float *old_finish = last;
            if (elems_after > n) {
                UCopy004641B0_004641B0(last - n, last, last, Tr004641B0_004641B0());
                last += n;
                CopyBackward004641B0_004641B0(pos, old_finish - n, old_finish);
                Fill004641B0_004641B0(pos, pos + n, x_copy);
            }
            else {
                UFillN004641B0_004641B0(last, n - elems_after, x_copy);
                last += n - elems_after;
                CopyPtrs004641B0_004641B0(pos, old_finish, last, IsOK004641B0_004641B0((float *)0, (float *)0)._Ret());
                last += elems_after;
                Fill004641B0_004641B0(pos, old_finish, x_copy);
            }
        }
        else
            Overflow(pos, x, Tr004641B0_004641B0(), n, false);
    }
}
#pragma code_seg()
