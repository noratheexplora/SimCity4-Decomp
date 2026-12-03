//@@block 005684C0
struct P5_005684C0 { int x, y, a, b; };
struct C5_005684C0 { char pad[0x2a4]; P5_005684C0* b; P5_005684C0* e; int F(unsigned i); };
#pragma code_seg(".text$005684C0")
int C5_005684C0::F(unsigned i)
{
    if (i >= (unsigned)(((*(P5_005684C0* volatile*)&e) - b) - 2))
    {
        return 0;
    }
    int dx;
    dx = (&b[i])[1].x - (&b[i])->x;
    int dy = (&b[i])[1].y - (&b[i])->y;
    if (dx == -1 && dy == -1)
    {
        return 0;
    }
    if (dx == 0 && dy == -1)
    {
        return 1;
    }
    if (dx == 1 && dy == -1)
    {
        return 2;
    }
    if (dx == 1 && dy == 0)
    {
        return 3;
    }
    if (dx != 1 || dy != 1)
    {
        if (dx == 0 && dy == 1)
        {
            return 5;
        }
        if (dx == -1 && dy == 1)
        {
            return 6;
        }
        if (dx == -1 && dy == 0)
        {
            return 7;
        }
        return 0;
    }
    else
    {
        return 4;
    }
}
#pragma code_seg()
