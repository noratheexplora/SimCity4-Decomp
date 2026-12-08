//@@block 0062F760
void FUN_0090cf63(void *);
extern "C" int __fastcall abs(int);
#pragma intrinsic(abs)
struct Rec3_838 { int f0; unsigned f4; unsigned f8; char pad[0xc8 - 0xc]; float c8; float cc; char pad2[0x178 - 0xd0]; };
struct Sub3_838 { char pad[0x30]; Rec3_838 *arr; };
struct Vec3_838 { int *b, *e, *c; void FUN_0051ca60(int *pos, const int *x, void *tt, unsigned n, bool atend); };
struct Obj3_838 {
    char pad0[0x1f4];
    int *vb, *ve, *vc;
    int f200;
    char pad1[0x33c - 0x204];
    Vec3_838 v33c;
    Vec3_838 v348;
    char pad354[4];
    Sub3_838 *f358;
    bool FUN_0062ecd0(unsigned key, int *a, int *b, int p6);
    int Pick(int *a1, int *a2, char flag, float f, int p6);
};
#pragma code_seg(".text$0062F760")
int Obj3_838::Pick(int *a1, int *a2, char flag, float f, int p6)
{
    int j;
    Rec3_838 *r;
    Rec3_838 **parr = &f358->arr;
    Vec3_838 *src;
    int bd;
    if (flag)
    {
        src = &v33c;
    }
    else
    {
        src = &v348;
    }
    int * c_133 = *(int * volatile*)&a1;
    int * c_50 = c_133;
    unsigned n = *a2 - *c_50 + 1;
    int cnt = src->e - src->b;
    Vec3_838 res;
    res.b = 0;
    res.e = 0;
    res.c = 0;
    for (int i = 0; i < cnt; i++)
    {
        int id = src->b[i];
        if (f200 < 0 || id == f200)
        {
            r = &(*parr)[id];
            if (r->c8 <= f)
            {
                if (r->cc >= f)
                {
                    int t1 = *c_50;
                    if (r->f8 >= n && (r->f4 <= n || FUN_0062ecd0(r->f4, &t1, &(*a2), p6)))
                    {
                        t1 = id;
                        if (res.e != res.c)
                        {
                            if (res.e)
                            {
                                *res.e = t1;
                            }
                            res.e++;
                        }
                        else
                        {
                            char tt;
                            a1 = (int *)(*(void * volatile*)&tt);
                            res.FUN_0051ca60(res.e, &t1, &tt, 1, 1);
                        }
                    }
                }
            }
        }
    }
    int best = -1;
    if (res.b != res.e)
    {
        bd = 0x7fffffff;
        int k = res.e - res.b;
        if (k > 0)
        {
            Rec3_838 *arr = *parr;
            do
            {
                int id = res.b[j];
                int d = n - arr[id].f4;
                if (d < 0)
                {
                    d -= 100000;
                }
                if (abs(d) < abs(bd))
                {
                    bd = d;
                    best = id;
                }
            }
            while (k > ++j);
            j = 0;
            if (bd < 0)
            {
                FUN_0062ecd0(arr[best].f4, c_50, a2, p6);
            }
        }
        vb = res.b;
        int *old = vb;
        ve = res.e;
        if (old)
        {
            FUN_0090cf63(old);
        }
        return best;
        vc = res.c;
    }
    if (res.b)
    {
        FUN_0090cf63(res.b);
    }
    return -1;
}
#pragma code_seg()
