// flags: icl
void lib_A1FCA0_00A1FE40(int *rgb, int *yuv);
int lib_A1FDF0_00A1FE40(int a, int b);
#define LMIN(a, b) ((a) > (b) ? (b) : (a))
#define LMAX(a, b) ((a) < (b) ? (b) : (a))
#define LCLAMP_00A1FE40(v) LMAX(LMIN(v, 255), 0)
#pragma code_seg(".text$00A1FE40")
unsigned char *lib_A1FE40_00A1FE40(unsigned char *dst, unsigned char *p0, unsigned char *p1, unsigned char *p2, unsigned char *p3, int q, int pitch)
{
	int in[3];
	int o0[3], o1[3], o2[3], o3[3];
	in[0] = p0[2];
	in[1] = p0[1];
	in[2] = p0[0];
	lib_A1FCA0_00A1FE40(in, o0);
	in[0] = p1[2];
	in[1] = p1[1];
	in[2] = p1[0];
	lib_A1FCA0_00A1FE40(in, o1);
	in[0] = p2[2];
	in[1] = p2[1];
	in[2] = p2[0];
	lib_A1FCA0_00A1FE40(in, o2);
	in[0] = p3[2];
	in[1] = p3[1];
	in[2] = p3[0];
	lib_A1FCA0_00A1FE40(in, o3);
	dst[0] = LCLAMP_00A1FE40(lib_A1FDF0_00A1FE40(o0[0], q));
	dst[1] = LCLAMP_00A1FE40(lib_A1FDF0_00A1FE40(o1[0], q));
	dst[pitch] = LCLAMP_00A1FE40(lib_A1FDF0_00A1FE40(o2[0], q));
	dst[pitch + 1] = LCLAMP_00A1FE40(lib_A1FDF0_00A1FE40(o3[0], q));
	return dst + 2;
}
#pragma code_seg()
// submitted: n1-a; model opus
