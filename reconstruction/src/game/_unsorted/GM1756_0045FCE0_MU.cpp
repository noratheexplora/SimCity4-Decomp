struct G281R_0045FCE0_0045FCE0 { unsigned int *row; int a, b; };
struct G281_0045FCE0_0045FCE0 {
    char pad[0x1c];
    long shift;
    char pad2[0x38 - 0x20];
    G281R_0045FCE0_0045FCE0 *rows;
    unsigned F(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045FCE0")
unsigned G281_0045FCE0_0045FCE0::F(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int x2 = x + w;
    int y2 = y + h;
    if ((x >> shift) == ((x2 - 1) >> shift) && (y >> shift) == ((y2 - 1) >> shift))
        return rows[x >> shift].row[y >> shift];
    for (int i = x; i < x2; i++)
        for (int j = y; j < y2; j++)
            sum += rows[i >> shift].row[j >> shift];
    return (unsigned)(int)((double)sum / (double)(w * h));
}
#pragma code_seg()
