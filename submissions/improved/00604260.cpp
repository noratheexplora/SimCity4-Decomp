// Bit1_RectClear: clear a rectangle in a 1-bit-per-pixel bitmap (32-pixel words).
#pragma code_seg(".text$00604260")
void Bit1_RectClear(unsigned *buf, int width, const int *r)
{
    unsigned lm = ~(-1 << (r[0] & 31));
    int row = r[1] * width;
    int first = (r[0] + row) >> 5;
    unsigned rm = ~((2 << (r[2] & 31)) - 1);
    int last = (row + r[2]) >> 5;
    width >>= 5;
    if (first == last)
    {
        unsigned m = rm | lm;
        unsigned *p = buf + first;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++, p += width)
        {
            *p &= m;
        }
    }
    else
    {
        int f1 = first + 1;
        unsigned *p = buf + first;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++)
        {
            *p &= lm;
            buf[last] &= rm;
            for (int i = f1; i < last; i++)
            {
                p[i - f1 + 1] = 0;
            }
            f1 += width;
            last += width;
            p += width;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 00604260
