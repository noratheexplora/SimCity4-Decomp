struct G148_B_0086B2D0 {
    char pad[0x17];
    signed char cnt;
    char pad2[0x34 - 0x18];
    int a[4];
    int b[4];
};
struct G148_P_0086B2D0 { int x, y, z, w, v; };
extern signed char DAT_00b50a7e;
extern void (*DAT_00b50ab8[])(G148_P_0086B2D0*);
#pragma code_seg(".text$0086B2D0")
void F_0086B2D0(G148_B_0086B2D0* p, int arg)
{
    signed char c = p->cnt;
    if (0 < c)
    {
        do
        {
            G148_P_0086B2D0 l;
            c--;
            p->cnt = c;
            int i = 0;
            l.y = p->a[c];
            l.x = arg;
            l.z = p->b[c];
            if (DAT_00b50a7e > 0)
            {
                do
                {
                    DAT_00b50ab8[i](&l);
                    i++;
                }
                while (i < DAT_00b50a7e);
            }
            c = p->cnt;
        }
        while (0 < c);
    }
}
#pragma code_seg()
