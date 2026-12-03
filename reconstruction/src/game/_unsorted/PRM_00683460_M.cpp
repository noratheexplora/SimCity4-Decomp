struct S_00683460 {
	char p[0x10]; char *limit; int mid; char *cur;
	bool F(unsigned n, char **out, unsigned *cnt);
};
#pragma code_seg(".text$00683460")
bool S_00683460::F(unsigned n, char **out, unsigned *cnt)
{
    unsigned i = 0;
    if (n > 0)
    {
        do
        {
            if (cur == limit)
            {
                break;
            }
            out[i] = cur;
            cur = cur + 0xc;
            i++;
        }
        while (i < n);
    }
    *cnt = i;
    return i == n;
}
#pragma code_seg()
