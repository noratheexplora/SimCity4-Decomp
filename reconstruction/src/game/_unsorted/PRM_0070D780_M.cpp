#pragma code_seg(".text$0070D780")
int F70(short a, short b, short c, short d)
{
    int r = -1;
    short dx = c - a, dy = d - b;
    if (dx == 0)
    {
        if (dy == -1)
        {
            return 1;
        }
        if (dy == 1)
        {
            return 3;
        }
    }
    else
    {
        if (dy == 0)
        {
            if (dx == -1)
            {
                return 0;
            }
            if (dx == 1)
            {
                r = 2;
            }
        }
    }
    return r;
}
#pragma code_seg()
