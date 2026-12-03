//@@block 006E0C50
struct VT_006E0C50 { virtual int s0_006E0C50(); virtual int s1(); virtual int s2(); virtual int s3_006E0C50(); virtual int s4_006E0C50(); virtual int s5_006E0C50(); virtual int s6(); };
struct VB_006E0C50 { virtual int a0_006E0C50(){return 0;} };
struct VD_006E0C50 { char pad[0xcc]; };
struct IDev_006E0C50 { virtual void d0_006E0C50(); virtual void d1_006E0C50(); virtual void d2_006E0C50(); virtual void d3_006E0C50(); virtual void d4_006E0C50(); virtual void d5_006E0C50(); virtual void d6_006E0C50(); virtual void d7_006E0C50(); virtual void d8_006E0C50(); virtual void d9_006E0C50(); virtual void d10_006E0C50(); virtual void d11_006E0C50(); virtual void d12_006E0C50(); virtual void d13_006E0C50(); virtual void d14_006E0C50(); virtual void d15(); virtual void d16(); virtual void d17_006E0C50(); virtual void d18_006E0C50(); virtual void d19_006E0C50(); virtual void d20_006E0C50(); virtual void d21_006E0C50(); virtual void d22_006E0C50(); virtual void d23_006E0C50(); virtual void d24_006E0C50(); virtual void d25_006E0C50(); virtual void d26_006E0C50(); virtual void d27_006E0C50(); virtual void d28_006E0C50(); virtual void d29_006E0C50(); virtual void d30_006E0C50(); virtual void d31_006E0C50(); virtual void d32_006E0C50(); virtual void d33_006E0C50(); virtual void d34_006E0C50(); virtual void d35_006E0C50(); virtual void d36_006E0C50(); virtual void d37_006E0C50(); virtual void d38_006E0C50(); virtual void d39_006E0C50(); virtual void d40_006E0C50(); virtual void d41_006E0C50(); virtual void d42_006E0C50(); virtual void d43_006E0C50(); virtual void d44_006E0C50(); virtual void d45_006E0C50(); virtual void d46_006E0C50(); virtual void d47_006E0C50(); virtual void d48_006E0C50(); virtual void d49_006E0C50(); virtual void d50_006E0C50(); virtual bool s(int,int,int*); };
struct Obj_006E0C50 { char p[0x6c]; void *dev; char q[0xa8-0x70]; int f_a8; bool Get(VT_006E0C50 *a, int *out); };
#pragma code_seg(".text$006E0C50")
bool Obj_006E0C50::Get(VT_006E0C50 *a, int *out)
{
	int v = a->s6();
	if (out) {
		int buf[8];
		buf[7] = 0;
		bool r = ((IDev_006E0C50*)dev)->s(v, f_a8, buf);
		if (!r) return r;
		*out = buf[4];
	}
	return true;
}
#pragma code_seg()




