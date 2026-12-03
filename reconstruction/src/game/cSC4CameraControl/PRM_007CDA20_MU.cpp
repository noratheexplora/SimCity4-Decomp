template <class T> struct W_prmw_007CDA20 { T v; W_prmw_007CDA20() {} W_prmw_007CDA20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007CDA20 &operator=(T x) { v = x; return *this; } };
struct G72_G_007CDA20_007CDA20 { void F_007F83F0(void *c); };
struct G72_007CDA20_007CDA20 {
	char pad[0xc]; int f0c; char pad2[0xb0-0x10]; float fb0; W_prmw_007CDA20<float> fb4; char pad3[0x14c-0xb8]; int f14c; int f150;
	void F_007CBE40_007CDA20(); void F_007CC290_007CDA20(); void F_007CCC60_007CDA20();
	void Add(float x, float y);
};
extern G72_G_007CDA20_007CDA20 *DAT_00b43dd8_007CDA20;
#pragma code_seg(".text$007CDA20")
void G72_007CDA20_007CDA20::Add(float x, float y)
{
    if (x != fb0 || y != fb4)
    {
        fb0 = x;
        fb4 = y;
        if (f0c)
        {
            F_007CBE40_007CDA20();
            F_007CC290_007CDA20();
            {
                G72_G_007CDA20_007CDA20 * c_44 = DAT_00b43dd8_007CDA20;
                G72_G_007CDA20_007CDA20 * c_2 = c_44;
                if (c_2)
                {
                    c_2->F_007F83F0(this);
                    if (f14c == f150)
                    {
                        F_007CCC60_007CDA20();
                    }
                }
            }
        }
    }
}
#pragma code_seg()
