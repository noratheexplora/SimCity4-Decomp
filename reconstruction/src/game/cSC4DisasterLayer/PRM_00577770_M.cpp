struct G145E_00577770 { int a, b, c, d, e; };
struct G145_00577770 {
    char pad[0xc8];
    int cur;
    G145E_00577770 *begin;
    G145E_00577770 *end;
    void Touch(G145E_00577770 *e);
    bool Next(int *a, int *b, int *c);
};
#pragma code_seg(".text$00577770")
bool G145_00577770::Next(int *a, int *b, int *c)
{
    int n = end - begin;
    if (n == 0)
    {
        return false;
    }
    if (cur >= n)
    {
        cur = n - 1;
    }
    G145E_00577770 *e = (*(G145E_00577770 * volatile*)&begin) + cur;
    Touch(e);
    if (a)
    {
        *a = e->b;
    }
    if (b)
    {
        *b = e->c;
    }
    if (c)
    {
        *c = e->d;
    }
    if (--cur < 0)
    {
        cur = n - 1;
    }
    return true;
}
#pragma code_seg()
