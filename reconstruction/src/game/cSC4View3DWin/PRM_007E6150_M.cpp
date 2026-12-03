struct G172P_007E6150 { char p[0xf10]; unsigned char flag; };
struct G172G_007E6150 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual G172P_007E6150* Get(); };
extern G172G_007E6150* DAT_00b43c94;
struct G172C_007E6150 { int GetZoom(); };
struct G172W_007E6150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void SetZoom(int z);
    char p[0xf0 - 4]; G172C_007E6150* cam;
    char p2[0x364 - 0xf4]; int zmin; int zmax;
    bool F(int lo, int hi);
};
#pragma code_seg(".text$007E6150")
bool G172W_007E6150::F(int lo, int hi)
{
    zmin = lo;
    zmax = hi;
    if (5 <= hi)
    {
        G172P_007E6150* g = DAT_00b43c94->Get();
        int v = 2;
        G172P_007E6150* c_5 = g;
        if (c_5)
        {
            v = c_5->flag;
        }
        zmax = (v > 0) + 4;
    }
    int z = cam->GetZoom();
    int t;
    if (z < lo)
    {
        t = lo;
    }
    else
    {
        if (z > hi)
        {
            t = hi;
        }
        else
        {
            return true;
        }
    }
    if (t != z)
    {
        SetZoom(t);
    }
    return true;
}
#pragma code_seg()
