struct G198U_005D1890 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G198V_005D1890 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(G198U_005D1890 *u); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void mf4(G198U_005D1890 *u); };
struct G198M_005D1890 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual bool m68(G198U_005D1890 **o); };
struct G198_005D1890 {
	 virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void m24(unsigned *t); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual bool m68(G198U_005D1890 **o, int f);
	char m4;
	char pad[3];
	G198M_005D1890 *m8;
	bool F(G198V_005D1890 *v);
};
#pragma code_seg(".text$005D1890")
bool G198_005D1890::F(G198V_005D1890 *v)
{
    unsigned z = 0;
    unsigned t = z;
    m24(&t);
    G198U_005D1890 *u = (G198U_005D1890 *)z;
    if (t == 0xa9bee9ac)
    {
        G198U_005D1890 * c_18 = u;
        if (m68(&c_18, z))
        {
            if (c_18 != (G198U_005D1890 *)z)
            {
                v->mf4(c_18);
                c_18->Release();
            }
            return true;
        }
    }
    else
    {
        G198U_005D1890 * c_96 = u;
        if (m8->m68(&c_96))
        {
            v->m18(c_96);
            c_96->Release();
            return true;
        }
    }
    m4 = (char)z;
    return false;
}
#pragma code_seg()
