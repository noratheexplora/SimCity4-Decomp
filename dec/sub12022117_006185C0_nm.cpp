//@@block 006185C0
typedef unsigned short ushort;
struct V397b {
    ushort *b, *f, *e;
    long FUN_00614d00(ushort *pos, const void *a, void *b2, int n, int m);
    __forceinline void push(const ushort &x, void *tag)
    {
        if (f != e)
        {
            if (f)
                *f = x;
            f++;
        }
        else
        {
            FUN_00614d00(f, &x, tag, 1, 1);
        }
    }
};
struct M397b {
    char pad0[0x18]; char *base; int stride; char pad1[0xc]; V397b v; char pad2[0x14]; char flag;
    unsigned FUN_00614100(int, int, int);
    ushort FUN_00616e20(ushort);
    void FUN_006175c0(void *, void *, int);
    void FUN_00616f60(void *, void *, int);
    void F(ushort *p, int off, int n);
};
#pragma code_seg(".text$006185C0")
void M397b::F(ushort *p, int off, int n)
{
    ushort t[3];
    unsigned codes[3];
    n -= 2;
    if (p)
    {
        p += off;
    }
    int i = 0;
    if (i < n)
    {
        do
        {
            ushort a, b, c;
            if (p)
            {
                a = *p++;
                b = *p++;
                c = *p++;
            }
            else
            {
                a = (ushort)(i + off);
                b = (ushort)(i + off + 1);
                c = (ushort)(i + off + 2);
            }
            int *pa = (int *)(base + a * stride);
            t[0] = a;
            int *pb = (int *)(base + b * stride);
            t[1] = b;
            int *pc = (int *)(base + c * stride);
            t[2] = c;
            unsigned ca = FUN_00614100(pa[0], pa[1], pa[2]);
            unsigned cb = FUN_00614100(pb[0], pb[1], pb[2]);
            {
                unsigned cc = FUN_00614100(pc[0], pc[1], pc[2]);
                codes[1] = cb;
                codes[0] = ca;
                codes[2] = cc;
                if (!(ca & (cb & cc)))
                {
                    if (cc | cb | ca)
                    {
                        if (0 != flag)
                        {
                            FUN_006175c0(t, codes, 3);
                        }
                        else
                        {
                            FUN_00616f60(t, codes, 3);
                        }
                    }
                    else
                    {
                        ushort r = FUN_00616e20(t[0]);
                        (&v)->push(r, t);
                        r = FUN_00616e20(t[1]);
                        (&v)->push(r, t);
                        r = FUN_00616e20(t[2]);
                        (&v)->push(r, t);
                    }
                }
            }
            i += 3;
        }
        while (i < n);
    }
}
#pragma code_seg()
// submitted: exp-c; model claude-opus-5-5
// improves: 006185C0
