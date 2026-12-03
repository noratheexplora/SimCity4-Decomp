struct G184K_008269B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();  virtual bool A();
    char p4[4]; bool inited; char p9[3]; int f0c, f10, f14, f18, f1c, f20;
    bool F(void *a, void *b, int c, int d); };
#pragma code_seg(".text$008269B0")
bool G184K_008269B0::F(void *a, void *b, int c, int d)
{
    if (!inited && a && b)
    {
        f1c = (int)a;
        f20 = (int)b;
        f14 = 0;
        f18 = 0;
        f0c = c;
        f10 = d;
        if (A())
        {
            inited = true;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
