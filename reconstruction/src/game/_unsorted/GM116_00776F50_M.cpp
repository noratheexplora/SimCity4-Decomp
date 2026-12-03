struct G116_00776F50 {
    int l, t, r, b;
    void MoveTo(int x, int y);
};
#pragma code_seg(".text$00776F50")
void G116_00776F50::MoveTo(int x, int y)
{
    int dx = x - l;
    int dy = y - t;
    l += dx;
    t += dy;
    r += dx;
    b += dy;
}
#pragma code_seg()
