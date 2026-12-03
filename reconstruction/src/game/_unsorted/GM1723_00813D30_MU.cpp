struct G319A_00813D30 {
  char F812BA0_00813D30(int *p, int x, int *out);
  char F813D30(int *p, int x);
};
#pragma code_seg(".text$00813D30")
char G319A_00813D30::F813D30(int *p, int x)
{
    int out;
    char r;
    do
    {
        r = F812BA0_00813D30(p, x, &out);
        if (!r)
            break;
    }
    while (*p == 1 || (char)out == 0);
    return r;
}
#pragma code_seg()
