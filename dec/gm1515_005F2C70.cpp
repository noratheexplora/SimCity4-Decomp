//@@block 005F2C70
struct Cell_5F2 { int a, b, c, d; };
struct Row_5F2 { Cell_5F2* b; Cell_5F2* e; Cell_5F2* c; };
struct G_5F2 {
    char pad[0x12];
    Row_5F2* rows;
    void GetClampedGridRect(const void* r, int* x0, int* y0, int* x1, int* y1);
    int Collect(const void* r, Cell_5F2** out, int* max);
};
#pragma code_seg(".text$005F2C70")
int G_5F2::Collect(const void* r, Cell_5F2** out, int* max)
{
    int i;
    int n = 0;
    int i0, j0, i1, j1;
    const void* c_45 = r;
    GetClampedGridRect(c_45, &i0, &j0, &i1, &j1);
    if (i1 >= i0)
    {
        i = i0;
        if (i <= i1)
        {
            do
            {
                i++;
                for (int j = j0; j <= j1; j++)
                {
                    if (n >= *max)
                    {
                        *max = n;
                        return n;
                    }
                    out[n++] = &rows[i].b[j];
                }
            }
            while (i <= i1);
        }
        *max = n;
        return n;
    }
    else
    {
        return n;
        *max = n;
    }
}
#pragma code_seg()



