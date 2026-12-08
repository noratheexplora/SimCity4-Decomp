//@@block 0060CEE0
struct BI_60c {
    char state; char flag; short pad; int x, y, step, x0, p14, xmax, ymax;
    bool GetNext(int* px, int* py);
};
__forceinline const int& Max_60c(const int& a, const int& b) { return a < b ? b : a; }
#pragma code_seg(".text$0060CEE0")
bool BI_60c::GetNext(int* px, int* py)
{
    long d;
    if (state == 2)
    {
        return false;
    }
    if (state == 0)
    {
        state = 1;
    }
    else
    {
        if (!flag)
        {
            x += step;
            if (x > xmax)
            {
                if (y < ymax)
                {
                    x = x0;
                    ++y;
                    if (y < ymax)
                    {
                        int one = 1;
                        step = Max_60c(d, one);
                        d = xmax - x0;
                    }
                    else
                    {
                        step = 1;
                    }
                }
                else
                {
                    state = 2;
                    return false;
                }
            }
        }
    }
    *px = x;
    *py = y;
    return true;
}
#pragma code_seg()


