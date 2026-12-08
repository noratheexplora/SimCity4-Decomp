//@@block 00462170
#include "gzcom.h"
struct cT00462170 { };
uint16_t *__cdecl UCopy00462170(uint16_t *first, uint16_t *last, uint16_t *result, const cT00462170 &t);   // 0x004622A0
void *__cdecl CopyBack00462170(void *dst, const void *src, uint32_t n);   // 0x009EEB70
uint16_t *__cdecl UFillN00462170(uint16_t *first, uint32_t n, const uint16_t &v);   // 0x00465890
class cV00462170
{
public:
	uint16_t *first, *last, *cap;
	void Overflow(uint16_t *pos, const uint16_t &v, const cT00462170 &t, uint32_t n, bool atEnd);   // 0x004622D0
	void insert_n(uint32_t n, uint16_t *pos, const uint16_t &v);
};
#pragma code_seg(".text$00462170")
void cV00462170::insert_n(uint32_t n, uint16_t *pos, const uint16_t &v)
{
    cT00462170 tag;
    pos = pos;
    if (n != 0)
    {
        if ((uint32_t)(cap - last) >= n)
        {
            uint32_t after = last - pos;
            uint16_t copy = v;
            {
                uint16_t *oldLast = last;
                if (after > n)
                {
                    cT00462170 c_482 = tag;
                    UCopy00462170(last - n, last, last, c_482);
                    last += n;
                    if (((char *)(oldLast - n) - (char *)pos) > 0)
                    {
                        CopyBack00462170((char *)oldLast - ((char *)(oldLast - n) - (char *)pos), pos, ((char *)(oldLast - n) - (char *)pos));
                    }
                    for (uint16_t *q = pos; q != pos + n; ++q)
                    {
                        *q = copy;
                    }
                }
                else
                {
                    uint16_t * c_166 = *(uint16_t * volatile*)&last;
                    UFillN00462170(last, n - after, copy);
                    uint16_t * c_267 = *(uint16_t * volatile*)&pos;
                    last += n - after;
                    {
                        cT00462170 c_1870 = tag;
                        UCopy00462170(c_267, oldLast, last, c_1870);
                    }
                    last += after;
                    uint16_t * c_288 = c_267;
                    for (uint16_t *q = c_288; q != oldLast; ++q)
                    {
                        *q = copy;
                    }
                }
            }
        }
        else
        {
            Overflow(pos, v, tag, n, false);
        }
    }
}
#pragma code_seg()









