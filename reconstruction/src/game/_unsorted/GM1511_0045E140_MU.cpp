//@@block 0045E140
struct G281R_0045E140_0045E140 { signed char *row; int a, b; };
struct G281_0045E140_0045E140 {
    char pad[0x1c];
    int shift;
    char pad2[0x38 - 0x20];
    G281R_0045E140_0045E140 *rows;
    signed char F(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045E140")
signed char G281_0045E140_0045E140::F(int x, int y, int w, int h)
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
    return (signed char)(__int64)((double)sum / (double)(w * h));
}
#pragma code_seg()




