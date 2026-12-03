struct Pt_49DBA0_0049DBA0 { int x, y; };
#pragma code_seg(".text$0049DBA0")
int __stdcall FUN_0049dba0_0049DBA0(int x, int y, Pt_49DBA0_0049DBA0 *p, int *n)
{
    if (x >= 1 && x < 0xbf && y >= 1 && y < 0xbf)
    {
        p[0].x = x - 1; p[0].y = y - 1;
        p[1].x = x - 1; p[1].y = y;
        p[2].x = x - 1; p[2].y = y + 1;
        p[3].x = x;     p[3].y = y - 1;
        p[4].x = x;     p[4].y = y + 1;
        p[5].x = x + 1; p[5].y = y - 1;
        p[6].x = x + 1; p[6].y = y;
        p[7].x = x + 1; p[7].y = y + 1;
        *n = 8;
    }
    else
    {
    *n = 0;
    for (int i = x - 1; i <= x + 1; i++)
        for (int j = y - 1; j <= y + 1; j++)
            if (i >= 0 && i < 0xc0 && j >= 0 && j < 0xc0 && (i != x || j != y))
            {
                p[*n].x = i;
                p[*n].y = j;
                (*n)++;
            }
    }
    return *n;
}
#pragma code_seg()
