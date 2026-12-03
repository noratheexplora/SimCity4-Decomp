//@@block 007FAE90
struct Seq16_007FAE90 {
    unsigned short idx; unsigned short p2; unsigned short len; unsigned short p6;
    unsigned short* arr; unsigned short cur; unsigned char mode; signed char dir;
    bool Step();
};
#pragma code_seg(".text$007FAE90")
bool Seq16_007FAE90::Step()
{
    int start = arr[idx];
    int end = len + start;
    if (end > start + 1)
    {
        if (dir > 0)
        {
            if ((int)cur + 1 < end)
                cur = cur + 1;
            else if (mode == 3)
                cur = start;
            else if (mode == 2)
            {
                cur = cur - 1;
                dir = -1;
            }
            else
                dir = 0;
        }
        else if (dir < 0)
        {
            if ((int)cur > start)
                cur = cur - 1;
            else if (mode == 3)
                cur = end - 1;
            else if (mode == 2)
            {
                cur = cur + 1;
                dir = 1; // KEEP-WORSE
            }
            else
                dir = 0;
        }
    }
    return true;
}
#pragma code_seg()




