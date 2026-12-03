struct G186TV_006BF220_006BF220 { virtual void v0_006BF220(); virtual void v1_006BF220(); virtual void v2_006BF220(); virtual void v3(); virtual void v4(); virtual void v5_006BF220(); virtual void v6_006BF220(); virtual void v7_006BF220(); virtual void v8_006BF220(); virtual void v9_006BF220(); virtual void v10_006BF220(); virtual void v11_006BF220(); virtual void v12_006BF220(); virtual void v13_006BF220(); virtual void v14_006BF220(); virtual void v15_006BF220();
  virtual void A(int, int, int); virtual void B(int, int); };
G186TV_006BF220_006BF220* FUN_00602160_006BF220();
struct G186Lot_006BF220_006BF220 {
    char pad[0x20];
    unsigned char x0, y0, x1, y1;
    int val;
    char pad2[0x79 - 0x28];
    unsigned char flags;
    void SetFlags(int f);
};
#pragma code_seg(".text$006BF220")
void G186Lot_006BF220_006BF220::SetFlags(int f)
{
    unsigned char old = flags;
    char cp1 = f;
    flags = (unsigned char)cp1;
    if ((((unsigned)old ^ cp1) & 1) != 0)
    {
        G186TV_006BF220_006BF220* tv = FUN_00602160_006BF220();
        if (tv)
        {
            if (flags & 1)
            {
                for (int i = x0; i <= (int)x1; i++)
                {
                    for (int j = y0; j <= (int)y1; j++)
                    {
                        tv->A(i, j, val);
                    }
                }
            }
            else
            {
                for (int i = x0; i <= (int)x1; i++)
                {
                    for (int j = y0; j <= (int)y1; j++)
                    {
                        tv->B(i, j);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
