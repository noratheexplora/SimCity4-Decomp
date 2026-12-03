//@@block 0049CB10
struct RandomIterator_0049CB10 {
    char state; char mode; char p2[2];
    struct R_0049CB10 { int x0, y0, x1, y1; int W() const { return x1 - x0 + 1; } } r; int count;
    unsigned short *begin, *end, *cap;
    int index, cur, step;
    bool GetNext(int *x, int *y);
};
#pragma code_seg(".text$0049CB10")
bool RandomIterator_0049CB10::GetNext(int *x, int *y)
{
    if (state == 2)
    {
        return false;
    }
    if (!mode)
    {
        unsigned short * c_33 = begin;
        int n = end - c_33;
        int i = index;
        if (i < n)
        {
            index = i + 1;
            unsigned short * c_56 = *(unsigned short * volatile*)&begin;
            unsigned short v = c_56[i];
            *x = (unsigned char)(v >> 8);
            *y = (unsigned char)v;
            bool r_6 = true;
            if (index == n)
            {
                state = 2;
                r_6 = true;
            }
            return r_6;
        }
    }
    else
    {
        if (++index <= count)
        {
            cur = (step + cur) % count;
            *x = cur % r.W() + r.x0;
            *y = cur / r.W() + r.y0;
            if (index == count)
            {
                state = 2;
            }
            return true;
        }
    }
    done:
    state = 2;
    return false;
}
#pragma code_seg()
