//@@block 0045F380
struct VecD45 { double* b; double* e; double* c; };
struct C45 {
    char pad[0x38];
    VecD45* rows;
    double FUN_0045f380(int x0, int y0, int w, int h);
};
#pragma code_seg(".text$0045F380")
double C45::FUN_0045f380(int x0, int y0, int w, int h)
{
    __int64 sum = 0;
    for (int i = x0; i < x0 + w; ++i)
        for (int j = y0; j < y0 + h; ++j)
            sum += (__int64)rows[i].b[j];
    return (double)sum / (double)(w * h);
}
#pragma code_seg()


