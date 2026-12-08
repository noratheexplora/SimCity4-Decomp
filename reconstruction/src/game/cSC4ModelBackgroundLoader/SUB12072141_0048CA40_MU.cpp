struct G145O_0048CA40_0048CA40 {
    char b[0x18];
    G145O_0048CA40_0048CA40();
    ~G145O_0048CA40_0048CA40();
    bool Query(int *a, int *b); int _pad_prm[3]; };
struct G145_0048CA40_0048CA40 {
    char pad[0x161];
    unsigned *mins;
    char pad2[0x170 - 0x168];
    float *scale;
    void Expand(int *r, int idx);
};
#pragma code_seg(".text$0048CA40")
void G145_0048CA40_0048CA40::Expand(int *r, int idx)
{
    unsigned v = 0;
    G145O_0048CA40_0048CA40 o;
    int x = 0;
    int y = 0;
    if (!(!(o.Query(&x, &y))))
    {
        v = (unsigned)((float)(unsigned)y * scale[idx]);
    }
    unsigned m = mins[idx];
    if (v < m)
    {
        v = m;
    }
    r[0] -= v;
    r[1] -= v;
    r[2] += v;
    r[3] += v;
}
#pragma code_seg()
// submitted: dv3-a; model claude-fable-5-2
