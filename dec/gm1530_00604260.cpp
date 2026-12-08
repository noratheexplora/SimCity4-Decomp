//@@block 00604260
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
#pragma code_seg(".text$00604260")
void Bit1_RectClear(unsigned* buf, int width, int* r)
{
    unsigned lm = ~(-1 << (r[0] & 31));
    int row = r[1] * width;
    int first = (r[0] + row) >> 5;
    unsigned rm = ~((2 << (r[2] & 31)) - 1);
    int last = (row + r[2]) >> 5;
    unsigned y = r[1];
    {
        int ws = width >> 5;
        if (first == last)
        {
            unsigned m = rm | lm;
            int* c_112 = r;
            if (y <= (unsigned)c_112[3])
            {
                unsigned* c_67 = *(unsigned* volatile*)&buf;
                unsigned* p = c_67 + first;
                do
                {
                    *p &= m;
                    p += ws;
                    y++;
                }
                while (y <= (unsigned)c_112[3]);
            }
        }
        else
        {
            if (y <= (unsigned)r[3])
            {
                width = (int)(first + 1);
                unsigned* c_2 = *(unsigned* volatile*)&buf;
                unsigned* p = c_2 + first;
                int* c_3 = r;
                do
                {
                    *p &= lm;
                    unsigned* c_71 = *(unsigned* volatile*)&buf;
                    c_71[last] &= rm;
                    if ((unsigned)last > width)
                    {
                        memset(p + 1, 0, (last - width) * 4);
                    }
                    width += ws;
                    last += ws;
                    p += ws;
                    y++;
                    width = (int)(*(unsigned* volatile*)&p);
                }
                while (y <= (unsigned)c_3[3]);
            }
        }
    }
}
#pragma code_seg()



