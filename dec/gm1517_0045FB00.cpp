//@@block 0045FB00
struct Row { unsigned short *p; int a, b; };
struct G { char pad[0x38]; Row *rows; int Avg(int y, int x, int h, int w); };
#pragma code_seg(".text$0045FB00")
int G::Avg(int y, int x, int h, int w) {
    __int64 sum = 0;
    for (int j = y; j < y + h; j++)
        for (int i = x; i < x + w; i++)
            sum += rows[j].p[i];
    return (int)((double)sum / (double)(h * w));
}
#pragma code_seg()




