//@@block 0067C2B0
#pragma code_seg(".text$0067C2B0")
int RemoveUnnecessaryFloatingPointDigits(char* s, int len)
{
    int r_41 = len;
    if (len != 0)
    {
        int dot = -1, exp = -1;
        int i;
        for (i = 0; i < len; i++)
        {
            char* c_24 = *(char* volatile*)&s;
            char c = c_24[i];
            if (c == '.')
            {
                dot = i;
            }
            if (c == 'e' || c == 'E')
            {
                exp = i;
            }
        }
        int start = 0;
        if (0 <= dot)
        {
            start = dot + 1;
        }
        int j = exp - 1;
        if (exp < 0)
        {
            j = len - 1;
        }
        for (; j >= start && s[j] == '0'; j--)
        {
            if (j < len)
            {
                char* d = s + j;
                for (int n = len - j; n != 0; n--)
                {
                    *d = d[1];
                    d++;
                }
            }
            len--;
        }
        if (dot >= 0 && dot == len - 1)
        {
            s[dot] = 0;
            len = len - 1;
        }
        {
            int k = 0;
            for (; k < len; k++)
            {
                if (s[k] != '0' && s[k] != '.')
                {
                    break;
                }
            }
            if (k == len)
            {
                s[0] = '0';
                len = 1;
            }
        }
        r_41 = len;
    }
    return r_41;
}
#pragma code_seg()
