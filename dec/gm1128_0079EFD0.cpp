//@@block 0079EFD0
struct Row { char* b; char* e; char* c; };
struct Rows { Row* b; Row* e; Row* c; };
#pragma code_seg(".text$0079EFD0")
void FUN_0079efd0(Rows* dst, Rows* src)
{
    int srcH = src->e - src->b;
    int srcW = src->b->e - src->b->b;
    int dstH = dst->e - dst->b;
    int dstW = dst->b->e - dst->b->b;
    int dy = (srcH << 16) / dstH;
    int dx = (srcW << 16) / dstW;
    int y = dy / 2 - 0x8000;
    int x0 = dx / 2 - 0x8000;
    int ymax = (srcH << 16) - 0x10000;
    int xmax = (srcW << 16) - 0x10000;
    if (0 < dstH)
    {
        int off = 0;
        int n;
        n = dstH;
        do
        {
            char* out = *(char**)((char*)dst->b + off);
            int x = x0;
            int fy = 0;
            char* r0;
            char* r1;
            if (y < 0)
            {
                r1 = src->b->b;
                r0 = r1;
            }
            else
            {
                if (y >= ymax)
                {
                    r1 = src->b[srcH - 1].b;
                    r0 = r1;
                }
                else
                {
                    int row = y >> 16;
                    r0 = src->b[row].b;
                    r1 = src->b[row + 1].b;
                    fy = y & 0xffff;
                }
            }
            for (int i = 0; i < dstW; i++)
            {
                int xi = x >> 16;
                int fx = x & 0xffff;
                if ((unsigned)x < (unsigned)xmax)
                {
                    int a = r0[xi];
                    int b = r0[xi + 1];
                    int c = r1[xi];
                    int d = r1[xi + 1];
                    int top = (((b - a) * fx + 0x8000) >> 16) + a;
                    int bot = ((d - c) * fx + 0x8000) >> 16;
                    out[i] = (char)((char)(((bot - top + c) * fy + 0x8000) >> 16) + (char)top + (char)0x80);
                }
                else
                {
                    int k;
                    if (xi <= -1)
                    {
                        k = 0;
                    }
                    else
                    {
                        k = srcW - 1;
                    }
                    char p = r0[k];
                    out[i] = (char)((char)(((r1[k] - p) * fy + 0x8000) >> 16) + p + (char)0x80);
                }
                x += dx;
            }
            y += dy;
            off += 12;
        }
        while (--n);
    }
}
#pragma code_seg()

