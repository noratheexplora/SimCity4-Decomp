//@@block 00638160
struct TNC878 {
    int v;
    void FUN_00620ff0(int dir, unsigned char t);
    void FUN_00621440();
    void FUN_00620f00(TNC878 *o);
};
struct CI878 {
    char pad[0x10];
    char b10;
    char pad2[7];
    TNC878 nb[14];
    unsigned char b50;
    void FUN_00647830();
};
struct Row878 { unsigned start, end, pad; };
struct Cell878 { int x, z; };
extern int DAT_00aa8b84[4];
extern int DAT_00aa8b74[4];
extern unsigned char DAT_00aa8bd8[];
struct NT878 {
    char pad[0x54];
    Row878 *rows;
    char p2[8];
    Cell878 *cells;
    char p3[0x10];
    int w, h, a, b;
    CI878 *FUN_00633220(int key);
    void AssignEdgeMajorTypes(int type);
};
#pragma code_seg(".text$00638160")
void NT878::AssignEdgeMajorTypes(int type)
{
    int wm1 = w - 1;
    int hm1 = h - 1;
    int d1 = a / 2;
    int d2 = (d1 + 2) % 4;
    bool flag = type == 10;
    for (int i = 0; i < h; i++)
    {
        for (unsigned j = rows[i].start; j <= rows[i].end; j++)
        {
            int x = cells[j].x;
            int z = cells[j].z;
            CI878 *ci = FUN_00633220((z << 16) + x);
            TNC878 nb;
            nb.v = 0;
            if (i >= w)
            {
                int k = 0;
                long s = 0;
                if (k < 4)
                {
                    do
                    {
                        int a_12 = ((DAT_00aa8b84[k] + z) << 16) + DAT_00aa8b74[k] + x;
                        CI878 *o = FUN_00633220(a_12);
                        if (o)
                        {
                            if (o->b10)
                            {
                                nb.FUN_00620ff0(k, (unsigned char)b);
                                if (flag)
                                {
                                    ci->b50 = (unsigned char)((DAT_00aa8bd8[b + (k & 1) * 8] << s) + (~(3 << s) & ci->b50));
                                }
                            }
                        }
                        k++, s += 2;
                    }
                    while (k < 4);
                }
            }
            else
            {
                if (i < hm1)
                {
                    nb.FUN_00620ff0(d1, i < wm1 ? a : b);
                    if (flag)
                    {
                        int s = d1 * 2;
                        ci->b50 = (unsigned char)((DAT_00aa8bd8[a + (d1 & 1) * 8] << s) + (~(3 << s) & ci->b50));
                    }
                }
                if (i > 0)
                {
                    nb.FUN_00620ff0(d2, (unsigned char)a);
                    if (flag)
                    {
                        int s = d2 * 2;
                        ci->b50 = (unsigned char)((DAT_00aa8bd8[a + (d2 & 1) * 8] << s) + (~(3 << s) & ci->b50));
                    }
                }
            }
            ci->nb[type].FUN_00621440();
            ci->nb[type].FUN_00620f00(&nb);
            ci->FUN_00647830();
        }
    }
}
#pragma code_seg()




