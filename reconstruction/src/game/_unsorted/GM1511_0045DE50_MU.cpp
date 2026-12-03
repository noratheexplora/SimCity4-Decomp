//@@block 0045DE50
struct G222R_0045DE50_0045DE50 { unsigned char *row; int a, b; };
struct G222_0045DE50_0045DE50 {
    char pad[0x1c];
    int shift;
    char pad2[0x38 - 0x20];
    G222R_0045DE50_0045DE50 *rows;
    unsigned char F(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045DE50")
unsigned char G222_0045DE50_0045DE50::F(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int x2 = x + w;
    int y2 = y + h;
    if ((x >> shift) == ((x2 - 1) >> shift) && (y >> shift) == ((y2 - 1) >> shift))
        return rows[x >> shift].row[y >> shift];
    for (int i = x; i < x2; i++) {
        for (int j = y; j < y2; j++)
            sum += rows[i >> shift].row[j >> shift];
    }
    return (unsigned char)(__int64)((double)sum / (double)(w * h));
}
#pragma code_seg()




