//@@block 004629B0
#include "gzcom.h"
struct cT304_004629B0 { };
uint32_t *__cdecl UCopy304_004629B0(uint32_t *first, uint32_t *last, uint32_t *result, const cT304_004629B0 &t);   // 0x00462D10
void *__cdecl CopyBack304_004629B0(void *dst, const void *src, uint32_t n);   // 0x009EEB70
uint32_t *__cdecl UFillN304_004629B0(uint32_t *first, uint32_t n, const uint32_t &v);   // 0x004186F0
class cV304_004629B0
{
public:
	uint32_t *first, *last, *cap;
	void Overflow(uint32_t *pos, const uint32_t &v, const cT304_004629B0 &t, uint32_t n, bool atEnd);   // 0x0051CA60
	void insert_n(uint32_t *pos, uint32_t n, const uint32_t &v);
};
inline cT304_004629B0 IsPod304_004629B0(const uint32_t *) { return cT304_004629B0(); }
#pragma code_seg(".text$004629B0")
void cV304_004629B0::insert_n(uint32_t *pos, uint32_t n, const uint32_t &v)
{
    if (n != 0)
    {
        if ((uint32_t)(cap - last) >= n)
        {
            uint32_t copy = v;
            uint32_t after = last - pos;
            uint32_t *oldLast = last;
            if (after > n)
            {
                UCopy304_004629B0(last - n, last, last, cT304_004629B0());
                last += n;
                int bytes = (char *)(oldLast - n) - (char *)pos;
                if (bytes > 0)
                {
                    CopyBack304_004629B0((char *)oldLast - bytes, pos, bytes);
                }
                for (uint32_t *q = pos; q != pos + n; ++q)
                {
                    *q = copy;
                }
            }
            else
            {
                UFillN304_004629B0(last, n - after, copy);
                last += n - after;
                UCopy304_004629B0(pos, oldLast, last, IsPod304_004629B0(pos));
                last += after;
                for (uint32_t *q = pos; q != oldLast; ++q)
                {
                    *q = copy;
                }
            }
        }
        else
        {
            Overflow(pos, v, cT304_004629B0(), n, false);
        }
    }
}
// submitted: wave26-a; model claude-opus-5-5
