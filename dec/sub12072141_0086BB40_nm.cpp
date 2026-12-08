//@@block 0086BB40
extern void *DAT_00b529d0;
extern void *DAT_00b52a78;
extern void *DAT_00b529a0[2];
extern void *DAT_00b529b0[];
extern unsigned char DAT_00b52885;
void G126F_00864d10();
void G126F_00864d30();
void G126F_00868b80(void *p);
void G126F_0086b770(int v);
#pragma code_seg(".text$0086BB40")
void G126Fn_0086BB40()
{
    G126F_00864d10();
    if (DAT_00b529d0)
    {
        void * c_361 = *(void * *)&DAT_00b529d0;
        G126F_00868b80(c_361);
        DAT_00b529d0 = 0;
    }
    if (DAT_00b52a78)
    {
        G126F_00868b80(DAT_00b52a78);
        DAT_00b52a78 = 0;
    }
    for (int i = 0; i < 2; ++i)
    {
        if (DAT_00b529a0[i])
        {
            G126F_00868b80(DAT_00b529a0[i]);
            DAT_00b529a0[i] = 0;
        }
    }
    int j = 0;
    if (DAT_00b52885 > 0)
    {
        do
        {
            if (DAT_00b529b0[j])
            {
                G126F_00868b80(DAT_00b529b0[j]);
                DAT_00b529b0[j] = 0;
            }
            j++;
        }
        while (j < DAT_00b52885);
    }
    G126F_0086b770(0x40000000);
    G126F_00864d30();
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 0086BB40
// cleaner: volatile removed (automatic)
