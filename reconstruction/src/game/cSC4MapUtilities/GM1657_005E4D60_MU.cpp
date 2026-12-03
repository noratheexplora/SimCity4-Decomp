//@@block 005E4D60
struct G287_Row_005E4D60 { unsigned char* p; int b; unsigned c; };
struct G287_Img_005E4D60 { G287_Row_005E4D60* rows; };
#pragma code_seg(".text$005E4D60")
void G287_f_005E4D60(G287_Img_005E4D60* img, int h, int w)
{
    unsigned diff;
    do
    {
        diff = 0;
        for (int y = 0; y < h; y++)
        {
            unsigned char* row = img->rows[y].p;
            int acc = 0xff;
            for (int x = 0; x < w; x++)
            {
                unsigned char c0 = row[x];
                unsigned char c_408 = c0;
                acc++;
                if (!(acc < c_408))
                {
                    acc = c_408;
                }
                diff |= c_408 ^ acc;
                row[x] = (unsigned char)acc;
            }
            acc = 0xff;
            int x = w - 1;
            if (x >= 0)
            {
                do
                {
                    unsigned char c0 = row[x];
                    unsigned char v = c0;
                    acc++;
                    if (!(acc < v))
                    {
                        acc = v;
                    }
                    diff |= v ^ acc;
                    row[x] = (unsigned char)acc;
                    x--;
                }
                while (x >= 0);
            }
        }
        for (int x = 0; x < w; x++)
        {
            int acc = 0xff;
            for (int y = 0; y < h; y++)
            {
                unsigned char v;
                {
                unsigned char* c_132 = (img->rows[y].p + x);
                unsigned char c0 = *c_132;
                v = c0;
                }
                acc++;
                if (!(acc < v))
                {
                    acc = v;
                }
                diff |= v ^ acc;
                *(img->rows[y].p + x) = (unsigned char)acc;
            }
            acc = 0xff;
            for (int y = h - 1; y >= 0; y--)
            {
                unsigned char* c_123 = (img->rows[y].p + x);
                unsigned char c0 = *c_123;
                unsigned char c_147 = c0;
                acc++;
                if (!(acc < c_147))
                {
                    acc = c_147;
                }
                diff |= c_147 ^ acc;
                *(img->rows[y].p + x) = (unsigned char)acc;
            }
        }
    }
    while (diff != 0);
}
#pragma code_seg()


