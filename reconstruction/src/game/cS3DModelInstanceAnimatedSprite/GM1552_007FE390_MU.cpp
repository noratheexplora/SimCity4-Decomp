//@@block 007FE390
struct G137S_007FE390_007FE390 {
	char pad[0x98];
	unsigned cur;
	void F_007FD2F0_007FE390(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned* out);
	unsigned char G_007FD3D0_007FE390(unsigned a4, unsigned a6, unsigned a7, unsigned loc, unsigned a8);
	bool Get(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned a7, unsigned a8);
};
#pragma code_seg(".text$007FE390")
bool G137S_007FE390_007FE390::Get(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned a7, unsigned a8)
{
    unsigned loc = 0;
    unsigned* a_13 = &loc;
    F_007FD2F0_007FE390(a1, a2, a3, a4, a5, a_13);
    unsigned l = loc;
    G_007FD3D0_007FE390(a4, a6, a7, l, a8);
    if (cur != l)
    {
        cur = l;
        return true;
    }
    return false;
}
#pragma code_seg()



