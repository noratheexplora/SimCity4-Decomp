//@@block 0049E370
struct X397b {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void q(int, int, float *, float *);
    virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28();
    virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33();
    virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38();
    virtual void w39(); virtual void w40(); virtual void w41();
    virtual bool r42(int, int, float *, float *, int);
};
struct Y397b : X397b {
    char pad[8]; char ok; char pad1[0x1f]; int w; int h;
    bool F(int a1, int a2, int *p, int *qq, int a5);
};
#pragma code_seg(".text$0049E370")
bool Y397b::F(int a1, int a2, int *p, int *qq, int a5)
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
        return r42(a1, a2, A, B, a5);
    }
    else
    {
        return false;
    }
}
#pragma code_seg()




