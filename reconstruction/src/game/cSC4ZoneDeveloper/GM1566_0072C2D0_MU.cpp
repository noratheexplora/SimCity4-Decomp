//@@block 0072C2D0
struct O { virtual void d0_0072C2D0(); virtual void d1_0072C2D0(); virtual void d2_0072C2D0(); virtual void d3_0072C2D0(); virtual void d4_0072C2D0(); virtual void d5_0072C2D0(); virtual void d6_0072C2D0(); virtual void d7_0072C2D0(); virtual void d8_0072C2D0(); virtual void d9_0072C2D0(); virtual void d10_0072C2D0(); virtual void d11_0072C2D0(); virtual void d12_0072C2D0(); virtual void d13_0072C2D0(); virtual char V(); };
struct D { int G(int x, int y, int a, char f); };
struct C { int F(int x, int y, int w, int h, int a, char f, O* o); };
#pragma code_seg(".text$0072C2D0")
int C::F(int x, int y, int w, int h, int a, char f, O* o)
{
    int best = 8;
    if (f)
    {
        f = 1;
    }
    else
    {
        if (o)
        {
            f = o->V();
        }
        else
        {
            f = 0;
        }
    }
    for (int i = x; i < x + w; i++)
    {
        int ye = y + h;
        for (int j = y; j < ye; j++)
        {
            int r = ((D*)((char*)this - 4))->G(i, j, a, f);
            if (r < best)
            {
                best = r;
            }
        }
    }
    return best;
}
#pragma code_seg()



