//@@block 00752AF0
struct TC { char p[0x22]; unsigned short f; };
struct TA { char p[0x6c]; TC* cells; };
extern int DAT_00b4c74c;
extern long DAT_00b4c700;
extern short* DAT_00b4c6f4;
struct STV {
    char p[0x20]; TA* a;
    void F(int z, int x);
};
#pragma code_seg(".text$00752AF0")
void STV::F(int z, int x)
{
    unsigned f = a->cells[DAT_00b4c74c * z + x].f;
    unsigned short c_9 = f;
    char c = (char)((c_9 >> 6) & 1);
    char e = (char)((c_9 >> 5) & 1);
    char d = (char)((c_9 >> 9) & 1);
    short* p = DAT_00b4c6f4 + (DAT_00b4c700 * z + x * 6);
    if (c_9 & 0x3000)
    {
        if (e)
        {
            *p = (short)x;
            p++;
            *p = (short)x;
            p++;
            *p = (short)x;
        }
        else
        {
            if (d)
            {
                *p = (short)(x + 1);
                p++;
                *p = (short)(DAT_00b4c74c + x);
                p++;
                *p = (short)x;
            }
            else
            {
                *p = (short)x;
                p++;
                *p = (short)(DAT_00b4c74c + x);
                p++;
                *p = (short)(x + 1);
            }
        }
        p++;
        if (c)
        {
            goto both;
        }
        if (d)
        {
            *p = (short)(DAT_00b4c74c + x + 1);
            p++;
            *p = (short)(DAT_00b4c74c + x);
            p[1] = (short)(x + 1);
            return;
        }
        *p = (short)(x + 1);
        p++;
        *p = (short)(DAT_00b4c74c + x);
        p[1] = (short)(DAT_00b4c74c + x + 1);
        return;
    }
    if (e)
    {
        *p = (short)x;
        p++;
        *p = (short)x;
        p++;
        *p = (short)x;
    }
    else
    {
        if (d)
        {
            *p = (short)(DAT_00b4c74c + x + 1);
            p++;
            *p = (short)(DAT_00b4c74c + x);
            p++;
            *p = (short)x;
        }
        else
        {
            *p = (short)x;
            ++p;
            *p = (short)(DAT_00b4c74c + x);
            p++;
            *p = (short)(DAT_00b4c74c + x + 1);
        }
    }
    p++;
    if (c)
    {
        both:
        *p = (short)x;
        p++;
        *p = (short)x;
        p[1] = (short)x;
        return;
    }
    if (d)
    {
        *p = (short)(x + 1);
        p++;
        *p = (short)(DAT_00b4c74c + x + 1);
        p[1] = (short)x;
        return;
    }
    *p = (short)x;
    p++;
    *p = (short)(DAT_00b4c74c + x + 1);
    p[1] = (short)(x + 1);
}
#pragma code_seg()
