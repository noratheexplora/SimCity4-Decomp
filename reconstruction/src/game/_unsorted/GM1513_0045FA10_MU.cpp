//@@block 0045FA10
struct G281R_0045FA10_0045FA10 { unsigned short *row; int a, b; };
struct G281_0045FA10_0045FA10 {
    char pad[0x1c];
    int shift;
    char pad2[0x38 - 0x20];
    G281R_0045FA10_0045FA10 *rows;
    unsigned short F(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045FA10")
unsigned short G281_0045FA10_0045FA10::F(int x, int y, int w, int h)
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
    return (unsigned short)(int)((double)sum / (double)(w * h));
}
#pragma code_seg()




