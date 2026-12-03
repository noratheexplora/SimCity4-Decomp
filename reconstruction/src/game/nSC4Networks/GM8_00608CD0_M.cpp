struct cIntRule { char pad[0x18]; int x; int y; unsigned w; unsigned h; int IsWithinBounds(int dx, int dy, unsigned mw, unsigned mh); };
#pragma code_seg(".text$00608CD0")
int cIntRule::IsWithinBounds(int dx, int dy, unsigned mw, unsigned mh)
{
    if (((x + dx) | (y + dy)) >= 0 && w + dx < mw && h + dy < mh)
        return 1;
    return 0;
}
#pragma code_seg()
