struct G93Date_00470010 { int a; unsigned day; };
extern int DAT_00b6289c;
extern int DAT_00b18ba8;
struct G93Time_00470010 {
  unsigned t;
  unsigned IsDST();
  G93Time_00470010 *Ctor(G93Date_00470010 *d, int h, int m, int s);
};
#pragma code_seg(".text$00470010")
G93Time_00470010 *G93Time_00470010::Ctor(G93Date_00470010 *d, int h, int m, int s)
{
    if (d->day > 0)
    {
        t = (((d->day - DAT_00b6289c) * 24 + h - 1) * 60 + m) * 60 + s;
        if (0 != t)
        {
            t += DAT_00b18ba8;
        }
        if (IsDST())
        {
            t += 3600;
            if (IsDST())
            {
                t -= 3600;
            }
        }
        else
        {
            t += 3600;
            if (IsDST())
            {
                t = 0;
            }
        }
    }
    else
    {
        t = 0;
    }
    return this;
}
#pragma code_seg()
