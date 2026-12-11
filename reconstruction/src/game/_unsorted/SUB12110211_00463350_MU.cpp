//@@block 00463350
#include "gzcom.h"
struct cT304_00463350_00463350 { };
struct E8_00463350_00463350 { uint32_t a, b; };
E8_00463350_00463350 *__cdecl UCopy304_00463350_00463350(E8_00463350_00463350 *first, E8_00463350_00463350 *last, E8_00463350_00463350 *result, const cT304_00463350_00463350 &t);   // 0x00462D10
void *__cdecl CopyBack304_00463350_00463350(void *dst, const void *src, uint32_t n);   // 0x009EEB70
E8_00463350_00463350 *__cdecl UFillN304_00463350_00463350(E8_00463350_00463350 *first, uint32_t n, const E8_00463350_00463350 &v);   // 0x004186F0
class cV304_00463350_00463350
{
public:
	E8_00463350_00463350 *first, *last, *cap;
	void Overflow(E8_00463350_00463350 *pos, const E8_00463350_00463350 &v, const cT304_00463350_00463350 &t, uint32_t n, bool atEnd);   // 0x0051CA60
	void insert_n(E8_00463350_00463350 *pos, uint32_t n, const E8_00463350_00463350 &v);
};
inline cT304_00463350_00463350 IsPod304_00463350_00463350(const E8_00463350_00463350 *) { return cT304_00463350_00463350(); }
#pragma code_seg(".text$00463350")
void cV304_00463350_00463350::insert_n(E8_00463350_00463350 *pos, uint32_t n, const E8_00463350_00463350 &v)
{
    if (n != 0)
    {
        if ((uint32_t)(cap - last) >= n)
        {
            E8_00463350_00463350 copy = v;
            uint32_t after = last - pos;
            E8_00463350_00463350 *oldLast = last;
            if (after > n)
            {
                UCopy304_00463350_00463350(last - n, last, last, cT304_00463350_00463350());
                last += n;
                int bytes = (char *)(oldLast - n) - (char *)pos;
                if (bytes > 0)
                {
                    CopyBack304_00463350_00463350((char *)oldLast - bytes, pos, bytes);
                }
                for (E8_00463350_00463350 *q = pos; q != pos + n; ++q)
                {
                    *q = copy;
                }
            }
            else
            {
                UFillN304_00463350_00463350(last, n - after, copy);
                last += n - after;
                UCopy304_00463350_00463350(pos, oldLast, last, IsPod304_00463350_00463350(pos));
                last += after;
                for (E8_00463350_00463350 *q = pos; q != oldLast; ++q)
                {
                    *q = copy;
                }
            }
        }
        else
        {
            Overflow(pos, v, cT304_00463350_00463350(), n, false);
        }
    }
}
// submitted: c3-a; model opus
