//@@block 00604350
struct Rect_4350 { int x1, y1, x2, y2; };
#pragma code_seg(".text$00604350")
bool Bit1_RectTestAny(const unsigned long *bits, int pitch, const Rect_4350 *r)
{
    unsigned long leftMask = 0xFFFFFFFFu << (r->x1 & 31);
    unsigned long first = (r->x1 + r->y1 * pitch) >> 5;
    unsigned long rightMask = (2 << (r->x2 & 31)) - 1;
    unsigned long last = (r->y1 * pitch + r->x2) >> 5;
    pitch = (int)(pitch >> 5);
    unsigned long mid;
    if (first == last)
    {
        const unsigned long *p = bits + first;
        for (unsigned long y = r->y1; y <= (unsigned long)r->y2; y++, p += pitch)
        {
            if (*p & (rightMask & leftMask))
            {
                return true;
            }
        }
    }
    else
    {
        mid = first + 1;
        const unsigned long *p = bits + first;
        for (unsigned long y = r->y1; y <= (unsigned long)r->y2; ++y)
        {
            if (bits[last] & rightMask)
            {
                return true;
            }
            if (*p & leftMask)
            {
                return true;
            }
            for (unsigned long i = mid; i < last; i++)
            {
                if (bits[i] != 0)
                {
                    return true;
                }
            }
            mid += pitch;
            p += pitch;
            last += pitch;
        }
    }
    return false;
}
#pragma code_seg()
