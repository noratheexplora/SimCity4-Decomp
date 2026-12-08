extern int DAT_00b50904;
extern int *DAT_00b50908;
#pragma code_seg(".text$0086AB30")
void F0086AB30(int p)
{
    int i = 0;
    if ((DAT_00b50904 & 0xffff) > 0)
    {
        do
        {
            extern int * c_448;
            c_448 = DAT_00b50908;
            if (c_448[i * 2] == p)
            {
                DAT_00b50908[i * 2] = 0;
                return;
            }
            i++;
        }
        while (i < (DAT_00b50904 & 0xffff));
    }
}
#pragma code_seg()
