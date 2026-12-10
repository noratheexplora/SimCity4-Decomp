struct G145R1_006F5E40 { short *p; int a, b; };
struct G145R2_006F5E40 { unsigned char *p; int a, b; };
struct G145_006F5E40 {
    char pad[0x98];
    float scale;
    void F(int row, int col, G145R1_006F5E40 **src, G145R2_006F5E40 **dst);
};
#pragma code_seg(".text$006F5E40")
void G145_006F5E40::F(int row, int col, G145R1_006F5E40 **src, G145R2_006F5E40 **dst)
{
    scale = (float)(*src)[row].p[col] * scale + 12582912.0f;
    int v = *(int *)&scale + -0x4b400000;
    if (v > 0xff)
    {
        src = (G145R1_006F5E40 **)(*(G145R2_006F5E40 ** *)&dst);
        return;
        (*src)[row].p[col] = 0xff;
    }
    if (v < 0)
    {
        v = 0;
    }
    (*dst)[row].p[col] = (unsigned char)v;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006F5E40
// cleaner: volatile removed (automatic)
