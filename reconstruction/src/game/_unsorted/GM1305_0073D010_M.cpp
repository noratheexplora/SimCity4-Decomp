//@@block 0073D010
struct T { int q; char r; T &operator=(const T &o) { q=o.q; r=o.r; return *this; } };
struct S { int p; T t; S &operator=(const S &o) { p=o.p; t=o.t; return *this; } };
struct G120W { int a, b, c, d, e, f; S s;
 G120W &operator=(const G120W &o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; f=o.f; s=o.s; return *this; } };
#pragma code_seg(".text$0073D010")
G120W *__cdecl G120_Copy0073D010(G120W *first, G120W *last, G120W *out)
{
    int n = last - first;
    if (0 < n) {
        int *q4 = (int *)((char *)out + 0x18);
        int *q3 = (int *)((char *)first + 0x18);
        G120W *r = out;
        out = (G120W *)n;
        do {
            r->a = first->a;
            q4[-5] = q3[-5];
            q4[-4] = q3[-4];
            q4[-3] = q3[-3];
            q4[-2] = q3[-2];
            q4[-1] = q3[-1];
            q4[0] = q3[0];
            q4[1] = q3[1];
            *(char *)(q4 + 2) = *(char *)(q3 + 2);
            ++first; q3 += 9; ++r; q4 += 9;
            out = (G120W *)((int)out - 1);
        } while (out != 0);
        return r;
    }
    return out;
}
#pragma code_seg()





