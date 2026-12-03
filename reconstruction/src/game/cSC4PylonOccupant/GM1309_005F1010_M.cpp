//@@block 005F1010
struct G197_Rend_005F1010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void R74(void* p); };
struct G197_City_005F1010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual bool C50(void* p, int a); virtual void C54(void* p, int a, int b); };
struct G197_City2_005F1010 : G197_City_005F1010 {};
struct G197_CityF_005F1010 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual G197_City_005F1010* C88(); };
extern G197_CityF_005F1010* DAT_00b43cec;
extern G197_Rend_005F1010* DAT_00b43dd0;
struct VB_005F1010 { int x; };
struct PB_005F1010 { char pad[8]; char a8[0x2f]; unsigned char fl; char pad2[8]; };
struct G197_Pylon_005F1010 : PB_005F1010, virtual VB_005F1010 {
    bool F(unsigned char want);
};
#pragma code_seg(".text$005F1010")
bool G197_Pylon_005F1010::F(unsigned char want)
{
    bool r = false;
    G197_City_005F1010* city = DAT_00b43cec->C88();
    unsigned char f = fl;
    G197_Rend_005F1010* rend = DAT_00b43dd0;
    unsigned char cur = f & 1;
    if (cur != want)
    {
        if (city)
        {
            if (cur)
            {
                if (f & 2)
                {
                    if (rend)
                    {
                        rend->R74(static_cast<VB_005F1010*>(this));
                    }
                    fl &= 0xfd;
                }
                city->C54(a8, 0, 0);
                fl &= 0xfe;
                r = true;
            }
            else if (city->C50(a8, 0))
            {
                fl |= 1;
                r = true;
            }
        }
    }
    else r = true;
    return r;
}
#pragma code_seg()









