struct G62k_0068B540 { G62k_0068B540 *n; };
struct G62l_0068B540 { int Tail_006e9050(int x); };
struct G62m_0068B540 { char pad[4]; G62l_0068B540 s; char pad2[0x48-8]; G62k_0068B540 *h; int Fn(int x); };
#pragma code_seg(".text$0068B540")
int G62m_0068B540::Fn(int x)
{
    if (x == 0) {
        G62k_0068B540 *e = h;
        for (G62k_0068B540 *p = e->n; p != e; p = p->n)
            ++x;
        return x;
    }
    return s.Tail_006e9050(x);
}
#pragma code_seg()
