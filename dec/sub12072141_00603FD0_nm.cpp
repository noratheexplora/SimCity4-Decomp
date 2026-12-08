//@@block 00603FD0
#pragma code_seg(".text$00603FD0")
char FUN_00603fd0(unsigned* a, unsigned* b, int width, int* pMin, int* pMax)
{
    int start = *pMin;
    int end = *pMax - 1;
    unsigned v2;
    *pMin = width;
    *pMax = 0;
    int words = width >> 5;
    char changed = 0;
    int x = 0;
    if (x < width)
    {
        int base = words * start;
        do
        {
            unsigned m = b[(x / 32 + base)];
            unsigned cur = a[(x / 32 + base)];
            int idx2 = (x / 32 + base) + words;
            unsigned next = a[idx2];
            m = m & (next | cur) ^ cur;
            if (m)
            {
                if (start < *pMin)
                {
                    *pMin = start;
                }
                if (start >= *pMax)
                {
                    *pMax = start + 1;
                }
                changed = 1;
                a[(x / 32 + base)] = m | cur;
            }
            int y = start + 1;
            if (y < end)
            {
                unsigned* cp = &a[idx2];
                {
                    unsigned d = (char*)b - (char*)a;
                    unsigned* np = &a[idx2 + words];
                    idx2 += (end - y) * words;
                    unsigned* c_669 = *(unsigned* *)&a;
                    do
                    {
                        unsigned prev = next | cur;
                        cur = next;
                        next = *np;
                        unsigned v = *(unsigned*)((char*)cp + d) & (prev | next) ^ cur;
                        if (!(!v))
                        {
                            if (!(y >= *pMin))
                            {
                                *pMin = y;
                            }
                            if (y >= *pMax)
                            {
                                *pMax = y + 1;
                            }
                            *cp = v | cur;
                            changed = 1;
                        }
                        np += words;
                        cp += words;
                        y++;
                    }
                    while (y < end);
                }
            }
            v2 = b[idx2] & (next | cur) ^ next;
            if (v2)
            {
                if (y < *pMin)
                {
                    *pMin = y;
                }
                if (y >= *pMax)
                {
                    *pMax = y + 1;
                }
                a[idx2] = v2 | next;
                changed = 1;
            }
            x += 32;
        }
        while (x < width);
    }
    return changed;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00603FD0
// cleaner: volatile removed (automatic)
