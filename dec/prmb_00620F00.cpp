struct G223T_00620F00 {
    int v;
    void Merge(const G223T_00620F00 *o);
};
#pragma code_seg(".text$00620F00")
void G223T_00620F00::Merge(const G223T_00620F00 *o)
{
    unsigned ov = o->v;
    unsigned cur;
    if (ov)
    {
        int i = 4;
        v = cur;
        cur = v;
        int k = 0;
        do
        {
            unsigned char c = (unsigned char)(cur >> k) & 7;
            k += 8;
            {
                unsigned char b = (unsigned char)(ov >> k) & 7;
                switch (c)
                {
                    case 0:
                    cur |= (unsigned)b << k;
                    break;
                    case 1:
                    if (b == 3)
                    {
                        cur = (cur ^ (1u << k)) | (2u << k);
                    }
                    else
                    {
                        unsigned char c_161 = b;
                        if (c_161 == 2)
                        {
                            cur = (cur ^ (1u << k)) | (2u << k);
                        }
                    }
                    break;
                    case 3:
                    if (b == 1)
                    {
                        cur = (cur ^ (3u << k)) | (2u << k);
                    }
                    else
                    {
                        if (b == 2)
                        {
                            cur = (cur ^ (3u << k)) | (2u << k);
                        }
                    }
                    break;
                }
            }
        }
        while (--i);
    }
}
#pragma code_seg()
