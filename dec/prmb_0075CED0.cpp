//@@block 0075CED0
struct Vert { char p[0xf]; unsigned char a; char q[0x18]; };
struct Ctx {
    void FUN_007d2970(int, int, Vert *);
    char FUN_007d29f0(int, int, short *);
};
extern short DAT_00b4c8d0[];
struct Lava {
    char p0[0x20]; int m20; char p1[0x14]; int m38; char p2[8]; Vert *m44;
    char p3[0x74 - 0x48]; int m74; char p4[4]; int m7c, m80, m84, m88;
    void F(Ctx *ctx);
};
#pragma code_seg(".text$0075CED0")
void Lava::F(Ctx *ctx)
{
    short *ind;
    for (int z = m80; z < m88; z++)
    {
        int x = m7c;
        int i = m38 * z + x;
        int start = -1;
        if (x <= m84)
        {
            int x1 = x + 1;
            int off = i << 5;
            do
            {
                Vert *base = m44;
                if (((Vert *)((char *)base + off))->a > 0)
                {
                    goto hit;
                }
                else
                {
                    Vert * c_482 = *(Vert * volatile*)&base;
                    Vert * c_127 = c_482;
                    if (c_127[m38 + i].a > 0)
                    {
                        hit:
                        if (start < 0)
                        {
                            start = x1 - 2;
                            if (start <= -1)
                            {
                                start = 0;
                            }
                            ind = &DAT_00b4c8d0[start * 6];
                        }
                        goto next;
                        miss:
                        if (start >= 0)
                        {
                            int e = x1;
                            if (e > m20)
                            {
                                e = m20;
                            }
                            int n = (e - start) * 2;
                            if (n > 0)
                            {
                                short * volatile c_709 = *(short * volatile*)&ind;
                                ctx->FUN_007d2970(0xb, m38, &m44[m38 * z]);
                                Ctx * c_666 = *(Ctx * volatile*)&ctx;
                                int a_210 = n * 3;
                                c_666->FUN_007d29f0(0, a_210, c_709);
                            }
                            start = -1;
                        }
                        next:
                        off += 0x20;
                        x++;
                        x1++;
                        i++;
                    }
                    else
                    {
                        goto miss;
                    }
                }
            }
            while (x <= m84);
            if (start >= 0)
            {
                if (x > m74)
                {
                    x = m74;
                }
                int n = (x - start) * 2;
                if (n > 0)
                {
                    (*(Ctx * volatile*)&ctx)->FUN_007d2970(0xb, m38, &m44[m38 * z]);
                    Ctx * c_75 = *(Ctx * volatile*)&ctx;
                    c_75->FUN_007d29f0(0, n * 3, ind);
                }
            }
        }
    }
}
#pragma code_seg()
