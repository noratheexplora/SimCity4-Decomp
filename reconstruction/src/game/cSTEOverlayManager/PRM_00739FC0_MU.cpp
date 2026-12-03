//@@block 00739FC0
struct E739_00739FC0 { int next; int d[8]; };
struct TT739_00739FC0 {};
struct T739_00739FC0 {
    E739_00739FC0* b; E739_00739FC0* e; E739_00739FC0* c; int mc; int m10;
    void Grow_00739FC0(E739_00739FC0* pos, const E739_00739FC0& x, const TT739_00739FC0& t, unsigned n, bool atend);
    int Add(const E739_00739FC0& x);
};
#pragma code_seg(".text$00739FC0")
int T739_00739FC0::Add(const E739_00739FC0& x)
{
    int i = mc;
    if (i == -1)
    {
        E739_00739FC0* p = e;
        if (p != c)
        {
            if (p)
            {
                *p = x;
            }
            ++e;
        }
        else
        {
            const TT739_00739FC0 a_2 = TT739_00739FC0();
            Grow_00739FC0(p, x, a_2, 1, true);
        }
        e[-1].next = -1;
        return (e - b) - 1;
    }
    if (i == m10)
    {
        mc = -1;
        m10 = -1;
    }
    else
    {
        mc = b[i].next;
    }
    b[i] = x;
    int *ps_next = &b[i].next;
    *ps_next = -1;
    return i;
}
#pragma code_seg()
