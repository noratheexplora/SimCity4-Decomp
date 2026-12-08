struct G147V_005ED9D0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void A(int x);
	virtual void B(int x);
};
struct G147B_005ED9D0 { void SetAllFlags(unsigned f); };
struct G147T_005ED9D0 : G147B_005ED9D0 {
	char pad[0x2f];
	unsigned char fl;
	char pad2[0x60 - 0x30];
	G147V_005ED9D0 *v;
	char pad3[0x84 - 0x64];
	char on;
	char st;
	void SetAllFlags(unsigned f);
};
#pragma code_seg(".text$005ED9D0")
void G147T_005ED9D0::SetAllFlags(unsigned f)
{
    G147V_005ED9D0 *p = v;
    if (p && on && ((fl ^ f) & 2))
    {
        if (f & 2)
        {
            if (st)
            {
                p->A(0);
                G147B_005ED9D0::SetAllFlags(f);
                st = 0;
                return;
            }
            p->A(1);
            G147B_005ED9D0::SetAllFlags(f);
            st = 0;
            return;
        }
        G147V_005ED9D0 * c_2 = p;
        c_2->B(1);
    }
    G147B_005ED9D0::SetAllFlags(f);
}
#pragma code_seg()
