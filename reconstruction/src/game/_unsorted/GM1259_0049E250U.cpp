//@@block 0049E250
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
struct X397a_0049E250 {
    virtual void v0_0049E250(); virtual void v1_0049E250(); virtual void v2_0049E250(); virtual void v3(); virtual void v4();
    virtual void v5_0049E250(); virtual void v6_0049E250(); virtual void v7_0049E250(); virtual void v8_0049E250(); virtual void v9_0049E250();
    virtual void v10_0049E250(); virtual void v11_0049E250(); virtual void v12_0049E250(); virtual void v13_0049E250(); virtual void v14_0049E250();
    virtual void v15_0049E250(); virtual void v16_0049E250(); virtual void v17_0049E250();
    virtual void q(int, int, float *, float *);
    virtual void w19_0049E250(); virtual void w20_0049E250(); virtual void w21_0049E250(); virtual void w22_0049E250(); virtual void w23_0049E250();
    virtual void w24_0049E250(); virtual void w25_0049E250(); virtual void w26_0049E250(); virtual void w27_0049E250(); virtual void w28_0049E250();
    virtual void w29_0049E250(); virtual void w30_0049E250(); virtual void w31_0049E250(); virtual void w32_0049E250(); virtual void w33_0049E250();
    virtual void w34_0049E250(); virtual void w35_0049E250();
    virtual bool r36_0049E250(int, float *, float *, int, int);
};
struct Y397a_0049E250 : X397a_0049E250 {
    char pad[8]; char ok; char pad1[0x1f]; int w; int h;
    bool F(int a1, int *p, int *qq, int a4, int a5);
};
#pragma code_seg(".text$0049E250")
bool Y397a_0049E250::F(int a1, int *p, int *qq, int a4, int a5)
{
    if (ok)
    {
        int x0;
        int y0;
        int x1;
        int y1;
        if (p)
        {
            x0 = p[0];
            y0 = p[1];
            if (x0 < 0)
            {
                x0 = 0;
            }
            if (y0 < 0)
            {
                y0 = 0;
            }
            if (x0 >= w)
            {
                x0 = w - 1;
            }
            if (y0 >= h)
            {
                y0 = h - 1;
            }
        }
        else
        {
            x0 = 0;
            y0 = 0;
        }
        if (qq != 0)
        {
            x1 = qq[0];
            y1 = qq[1];
            if (x1 < 0)
            {
                x1 = 0;
            }
            if (y1 < 0)
            {
                y1 = 0;
            }
            if (x1 >= w)
            {
                x1 = w - 1;
            }
            if (y1 >= h)
            {
                y1 = h - 1;
            }
        }
        else
        {
            x1 = w;
            y1 = h;
        }
        float B[3], A[3];
        q(x0, y0, &A[0], &A[2]);
        q(x1 + 1, y1 + 1, &B[0], &B[2]);
        A[0] += 0.1f;
        A[2] += 0.1f;
        A[1] = -3.4028235e+38f;
        B[0] -= 0.1f;
        B[1] = 3.4028235e+38f;
        B[2] -= 0.1f;
        return r36_0049E250(a1, A, B, a4, a5);
    }
    else
    {
        return false;
    }
}
#pragma code_seg()









