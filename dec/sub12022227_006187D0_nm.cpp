//@@block 006187D0
#include <vector>
typedef unsigned short ushort;
struct __true_type1438 {};
struct V397a {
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
            __true_type1438 tt; FUN_00614d00(f, &x, &tt, 1, 1);
        }
    }
};
struct M397a {
    char pad0[0x18]; char *base; int stride; char pad1[0xc]; std::vector<ushort> v; char pad2[0x14]; char flag;
    unsigned FUN_00614100(int, int, int);
    ushort FUN_00616ec0(ushort);
    void FUN_00618030(void *, void *, int);
    void FUN_00617980(void *, void *, int);
    void F(ushort *p, int off, int n);
};
#pragma code_seg(".text$006187D0")
void M397a::F(ushort *p, int off, int n)
{
    ushort t[3];
    unsigned codes[3];
    n -= 2;
    if (p)
    {
        p += off;
    }
    for (int i = 0; i < n; i += 3)
    {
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
            t[0] = a;
            t[1] = b;
            t[2] = c;
            int * pa = (int *)(base + a * stride);
            int *pb = (int *)(base + b * stride);
            int *pc = (int *)(base + c * stride);
            unsigned ca = FUN_00614100(pa[0], pa[1], pa[2]);
            unsigned cb = FUN_00614100(pb[0], pb[1], pb[2]);
            {
                unsigned cc = FUN_00614100(pc[0], pc[1], pc[2]);
                codes[0] = ca;
                codes[1] = cb;
                codes[2] = cc;
                if (!(ca & (cb & cc)))
                {
                    if (cc | cb | ca)
                    {
                        if (flag)
                        {
                            FUN_00618030(t, codes, 3);
                        }
                        else
                        {
                            FUN_00617980(t, codes, 3);
                        }
                    }
                    else
                    {
                        v.push_back(FUN_00616ec0(t[0]));
                        v.push_back(FUN_00616ec0(t[1]));
                        v.push_back(FUN_00616ec0(t[2]));
                    }
                }
            }
        }
    }
}

#pragma code_seg()






// submitted: exp-e; model claude-opus-5-5
// improves: 006187D0
