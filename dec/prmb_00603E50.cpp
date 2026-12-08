//@@block 00603E50
#pragma code_seg(".text$00603E50")
char Dilate(unsigned* g, unsigned* m, int w, int* pmin, int* pmax)
{
    int y = *pmin;
    int end;
    end = *pmax;
    int idx = (w >> 5) * y;
    char changed = 0;
    int* c_1192 = *(int* volatile*)&pmin;
    *pmin = w;
    int* c_698 = *(int* volatile*)&pmax;
    *pmax = 0;
    if (y < end)
    {
        do
        {
            unsigned nx = g[idx + 1];
            unsigned cur = g[idx];
            unsigned d = ((nx << 30 | cur) << 1 | cur >> 1 | cur) & m[idx] ^ cur;
            if (d)
            {
                if (y < *pmin)
                {
                    *pmin = y;
                }
                if (y >= *pmax)
                {
                    *pmax = y + 1;
                }
                g[idx] = d | cur;
                changed = 1;
            }
            idx++;
            if ((w - 0x60) >= 0)
            {
                idx += w;
                {
                    unsigned* q = g + idx;
                    {
                        int diff = (char*)m - (char*)g;
                        do
                        {
                            unsigned t = (cur >> 30 | nx) >> 1 | nx * 2 | nx;
                            cur = nx;
                            nx = q[1];
                            d = (nx << 31 | t) & *(unsigned*)((char*)q + diff) ^ cur;
                            if (d)
                            {
                                if (y < *pmin)
                                {
                                    *pmin = y;
                                }
                                if (y >= *pmax)
                                {
                                    *pmax = y + 1;
                                }
                                unsigned* c_12 = q;
                                *q = d | cur;
                                changed = 1;
                            }
                            q++;
                        }
                        while (--w);
                    }
                }
                int w_ip6 = (int)((unsigned)((w - 0x60) + 0x20) >> 5);
            }
            d = ((cur >> 30 | nx) >> 1 | nx * 2 | nx) & m[idx] ^ nx;
            if (d)
            {
                if (y < *pmin)
                {
                    *pmin = y;
                }
                if (y >= *pmax)
                {
                    *pmax = y + 1;
                }
                g[idx] = d | nx;
                changed = 1;
            }
            idx++;
            y++;
        }
        while (y < end);
    }
    return changed;
}
#pragma code_seg()
