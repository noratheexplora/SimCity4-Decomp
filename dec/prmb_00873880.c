// flags: vc6 /O2 /MT /Zl
typedef struct FIR { float h[8]; float c[5]; } FIR;
#pragma code_seg(".text$00873880")
void MssFirRun(FIR *f, int n, float *src, float *dst)
{
    int i;
    i = 0;
    while (n > i)
    {
        {
            dst[i] = (f->h[7] + src[i]) * f->c[0]
			+ (f->h[2] + f->h[4]) * f->c[3]
			+ (f->h[5] + f->h[1]) * f->c[2]
			+ (f->h[0] + f->h[6]) * f->c[1]
			+ f->h[3] * f->c[4];
            f->h[7] = f->h[6];
            f->h[6] = f->h[5];
            f->h[5] = f->h[4];
            f->h[4] = f->h[3];
            f->h[3] = f->h[2];
            f->h[2] = f->h[1];
            f->h[1] = f->h[0];
            f->h[0] = src[i];
        }
        i++;
    }
}
#pragma code_seg()
