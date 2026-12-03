//@@block 00645090
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
#pragma code_seg(".text$00645090")
int __cdecl F645090(const int* a, const int* b)
{
    int dx = b[0] - a[0];
    int dy = b[1] - a[1];
    if (dy == 0)
        return dx > 0 ? 4 : 0;
    if (dx == 0)
        return dy >= 0 ? 6 : 2;
    if (abs(abs(dx) - abs(dy)) > 1)
        return -1;
    int sx = dx > 0 ? 1 : -1;
    int sy = dy > 0 ? 1 : -1;
    if (sx == sy)
        return sx >= 0 ? 5 : 1;
    return sx <= 0 ? 7 : 3;
}
#pragma code_seg()




