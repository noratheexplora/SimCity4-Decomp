struct G149Slot_0086A890 {
    int f0, f4, f8, fc, f10;
    short f14; char f16; char f17;
};
extern int DAT_00b50fe0;
extern G149Slot_0086A890 DAT_00b51038[];
int __cdecl G149Find_0086a980();
int __fastcall G149Init_00869b80(int idx);
#pragma code_seg(".text$0086A890")
int G149Create_0086A890(char a, short b, int c, int d, int e, int f)
{
    G149Slot_0086A890 *s;
    if (DAT_00b50fe0 == 0)
    {
        return 0;
    }
    int i = G149Find_0086a980();
    if (i <= 0)
    {
        return 0;
    }
    {
        s = &DAT_00b51038[i];
        s->f16 = a;
        s->f14 = b;
        s->f8 = c;
        s->fc = d;
        s->f10 = e;
        s->f0 = f;
        s->f17 = 8;
        e = (int)(G149Init_00869b80(i));
        if (e <= 0)
        {
            s->f0 = 0;
        }
    }
}
#pragma code_seg()
