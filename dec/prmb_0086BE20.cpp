struct G127_St_0086BE20 {
    char state;
    char b1;
    char pad[2];
    int w[10];
    
    int r24;
    int r28;
    int r2c;
    char pad3[0x50 - 0x30];
};
extern G127_St_0086BE20 *DAT_00b52a78;
extern unsigned char DAT_00b52885;
#pragma code_seg(".text$0086BE20")
void G127_Reset_0086BE20(int idx)
{
    G127_St_0086BE20 *s;
    s->r2c = 0;
    s = &DAT_00b52a78[idx];
    s->b1 = 0;
    s->r24 = s->r28;
    for (int i = 0; i < DAT_00b52885; ++i)
    {
        s->w[i] = s->w[i + 4];
    }
    s->state = 2;
}
#pragma code_seg()
