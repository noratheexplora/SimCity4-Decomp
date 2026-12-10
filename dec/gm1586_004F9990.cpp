struct Y323 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual unsigned S24(int a);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int S38();
};
struct X323 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Y323 *S18();
};
struct C323 {
    int H_004F94C0(unsigned);
    char F(X323 *x);
};
#pragma code_seg(".text$004F9990")
char C323::F(X323 *x)
{
    {
        int a_37;
        {
            Y323 *c_47;
            {
                X323 * c_331 = x;
                {
                    X323 * c_204 = c_331;
                    if (0 == c_204)
                    {
                        return false;
                    }
                }
            }
            {
                X323 * c_270 = x;
                {
                    Y323 *y = c_270->S18();
                    if (y)
                    {
                        Y323 * c_72 = y;
                        c_72->AddRef();
                        x = (X323 *)(c_72->S38());
                        {
                            X323 * c_396 = x;
                            a_37 = c_72->S24(c_396 != 0);
                        }
                        H_004F94C0(a_37);
                        x = (X323 *)(c_47);
                        {
                            Y323 * c_353 = *(Y323 * volatile*)&c_47;
                            Y323 * c_322 = c_353;
                        }
                        c_47 = c_72;
                        Y323 * c_332 = c_47;
                        Y323 * c_111 = c_332;
                        c_111->Release();
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()

