//@@block 0045F050
struct G189R_0045F050 { float *p; int a, b; };
struct G189G_0045F050 {
    char pad[0x38]; G189R_0045F050 *rows;
    float Avg(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045F050")
float G189G_0045F050::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    for (int i = x; i < x + w; i++) {
        for (int j = y; j < y + h; j++) {
            sum += (__int64)rows[i].p[j];
        }
    }
    return (float)((double)sum / (double)(w * h));
}
#pragma code_seg()




