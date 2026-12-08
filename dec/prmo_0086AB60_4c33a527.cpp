struct G95E_0086AB60 { int key; int val; };
extern G95E_0086AB60 *DAT_00b50908;
extern int DAT_00b50904;
#pragma code_seg(".text$0086AB60")
G95E_0086AB60 *__cdecl G95Look_0086AB60(int k)
{
    if (DAT_00b50908)
    {
        int i = 0;
        int n = DAT_00b50904 & 0xffff;
        if (i < n)
        {
            do
            {
                if (DAT_00b50908[i].key == k)
                {
                    return &DAT_00b50908[i];
                }
                i++;
            }
            while (i < n);
        }
        return 0;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
