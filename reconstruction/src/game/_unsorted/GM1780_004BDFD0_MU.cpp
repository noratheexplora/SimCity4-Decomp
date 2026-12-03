struct R4_004BDFD0 { int a, b, c, e; };
#pragma code_seg(".text$004BDFD0")
void FUN_004bdfd0_004BDFD0(unsigned rot, int w, int h, int *s, int *d)
{
    w = w - 1;
    h = h - 1;
    switch (rot)
    {
    case 0:
        d[0] = w - s[2];
        d[2] = w - s[0];
        d[1] = h - s[3];
        d[3] = h - s[1];
        return;
    case 1:
        d[0] = s[1];
        d[2] = s[3];
        d[1] = w - s[2];
        d[3] = w - s[0];
        return;
    case 2:
        *(R4_004BDFD0 *)d = *(R4_004BDFD0 *)s;
        return;
    case 3:
        d[1] = s[0];
        d[3] = s[2];
        d[0] = h - s[3];
        d[2] = h - s[1];
        return;
    }
}
#pragma code_seg()
