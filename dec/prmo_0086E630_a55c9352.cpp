struct G132L_D {
 char pad[0x2c];
 void (__cdecl *f2c)(unsigned, int);
 void (__cdecl *f30)(unsigned, unsigned, int);
 int v34;
};
struct G132L_E { unsigned short flag; unsigned short idx; unsigned data; };
extern int DAT_00b52a98;
extern G132L_E DAT_00b52a9c[];
extern G132L_D *DAT_00b52d9c[];
#pragma code_seg(".text$0086E630")
void __cdecl G132L_Flush()
{
    for (int i = 0; i < DAT_00b52a98; i++)
    {
        G132L_E *e = &DAT_00b52a9c[i];
        G132L_D *d;
        int short c_148 = e->idx;
        G132L_D * c_283 = *(G132L_D * volatile*)&d;
        d = DAT_00b52d9c[c_148];
        if (e->flag == 0)
        {
            G132L_D * c_106 = *(G132L_D * volatile*)&d;
            c_106->f30(c_148, e->data, c_106->v34);
        }
        else
        {
            d->f2c(e->data, d->v34);
        }
    }
    DAT_00b52a98 = 0;
}
#pragma code_seg()
