//@@block 0064FED0
typedef unsigned u32_0064FED0;
struct Seg_ED0_0064FED0 { u32_0064FED0 start; u32_0064FED0 end; u32_0064FED0 x; };
struct Cell_ED0_0064FED0 { u32_0064FED0 a, b; };
struct Tool_ED0_0064FED0 { char p[0x54]; Seg_ED0_0064FED0* segs; char p2[8]; Cell_ED0_0064FED0* cells; char p3[0x1a8]; u32_0064FED0 m20c;
  int CellIsOK_0064FED0(u32_0064FED0, u32_0064FED0); void CheckForReservedTiles(int* n); };
#pragma code_seg(".text$0064FED0")
void Tool_ED0_0064FED0::CheckForReservedTiles(int* n)
{
    u32_0064FED0 c_204;
    unsigned last;
    {
        long i;
        Cell_ED0_0064FED0 *c_32;
        char ok;
        {
            u32_0064FED0 c_240;
            {
                {
                    u32_0064FED0 j;
                    {
                        {
                            long r;
                            {
                                {
                                    int prev;
                                    ok = true;
                                    last = *n - 1;
                                    {
                                        {
                                            i = 0;
                                            {
                                                if (i < *n)
                                                {
                                                    do
                                                    {
                                                        if (!ok)
                                                        {
                                                            break;
                                                        }
                                                        {
                                                            j = segs[i].start;
                                                            if (j <= segs[i].end)
                                                            {
                                                                do
                                                                {
                                                                    if (!ok)
                                                                    {
                                                                        break;
                                                                    }
                                                                    {
                                                                        {
                                                                            u32_0064FED0 c_254 = j;
                                                                            Cell_ED0_0064FED0* cc = cells;
                                                                            r = CellIsOK_0064FED0(cc[c_254].a, cc[c_254].b);
                                                                        }
                                                                        switch (r)
                                                                        {
                                                                            case 1:
                                                                            m20c = 0xf0000011;
                                                                            break;
                                                                            case 2:
                                                                            m20c = 0xf0000012;
                                                                            break;
                                                                            case 3:
                                                                            m20c = 0xf0000013;
                                                                            break;
                                                                        }
                                                                        if (0 != r == 0)
                                                                        {
                                                                            last = i;
                                                                        }
                                                                        else
                                                                        {
                                                                            if (r == 2)
                                                                            {
                                                                                last = i - 1;
                                                                                ok = false;
                                                                            }
                                                                            if ((r == 3 && i == *n - 1 && prev == 0))
                                                                            {
                                                                                last = i - 1;
                                                                                ok = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    prev = r;
                                                                    ++j;
                                                                }
                                                                while (j <= segs[i].end);
                                                            }
                                                        }
                                                        ++i;
                                                    }
                                                    while (i < *n);
                                                }
                                            }
                                        }
                                    }
                                }
                                *n = last + 1;
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


