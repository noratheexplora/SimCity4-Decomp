struct G287_Row_005E4E80 { unsigned char* p; int b; int c; };
struct G287_Img_005E4E80 { G287_Row_005E4E80* rows; };
#pragma code_seg(".text$005E4E80")
int G287_g_005E4E80(G287_Img_005E4E80* img, int h, int w)
{
    unsigned diff = 0;
    {
        int y = 0;
        while (y < h)
        {
            unsigned char* row = img->rows[y].p;
            int acc = 0xff;
            for (int x = 0; x < w; x++)
            {
                unsigned char c0 = row[x];
                acc++;
                c0 = c0;
                if (!(acc < c0))
                {
                    acc = c0;
                }
                diff |= c0 ^ acc;
                row[x] = (unsigned char)acc;
            }
            acc = 0xff;
            for (int x = w - 1; x >= 0; x--)
            {
                unsigned char c0 = row[x];
                acc++;
                if (!(acc < c0))
                {
                    acc = c0;
                }
                diff |= c0 ^ acc;
                row[x] = (unsigned char)acc;
            }
            y++;
        }
        for (int x = 0; x < w; x++)
        {
            int acc = 0xff;
            for (int y = 0; y < h; y++)
            {
                unsigned char c0 = *(img->rows[y].p + x);
                acc++;
                if (!(acc < c0))
                {
                    acc = c0;
                }
                diff |= c0 ^ acc;
                *(img->rows[y].p + x) = (unsigned char)acc;
            }
            acc = 0xff;
            for (int y = h - 1; y >= 0; --y)
            {
                unsigned char c0 = *(img->rows[y].p + x);
                acc++;
                if (!(acc < c0))
                {
                    acc = c0;
                }
                diff |= c0 ^ acc;
                *(img->rows[y].p + x) = (unsigned char)acc;
            }
        }
    }
    return diff;
}
#pragma code_seg()
