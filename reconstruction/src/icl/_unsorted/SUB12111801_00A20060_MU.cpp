// flags: icl
#pragma code_seg(".text$00A20060")
extern "C" void lib_A1FCA0_00A20060(int *in, int *out);
extern "C" int lib_A1FDF0_00A20060(int v, int x);
#define MIN_A20060_00A20060(a, b) ((a) < (b) ? (a) : (b))
#define MAX_A20060_00A20060(a, b) ((a) > (b) ? (a) : (b))
unsigned char *lib_A20060_00A20060(unsigned char *dst, unsigned char *c1, unsigned char *c2, unsigned char *c3, unsigned char *c4, int x)
{
	int in[3];
	int o1[3], o2[3], o3[3], o4[3];
	int w1, w2, w3, w4, sum, wsum, v;
	in[0] = c1[2];
	in[1] = c1[1];
	in[2] = c1[0];
	lib_A1FCA0_00A20060(in, o1);
	in[0] = c2[2];
	in[1] = c2[1];
	in[2] = c2[0];
	lib_A1FCA0_00A20060(in, o2);
	in[0] = c3[2];
	in[1] = c3[1];
	in[2] = c3[0];
	lib_A1FCA0_00A20060(in, o3);
	in[0] = c4[2];
	in[1] = c4[1];
	in[2] = c4[0];
	lib_A1FCA0_00A20060(in, o4);
	w1 = (o1[0] + 50) / 64;
	sum = w1 * o1[1];
	w2 = (o2[0] + 50) / 64;
	sum += w2 * o2[1];
	wsum = w1 + w2;
	w3 = (o3[0] + 50) / 64;
	sum += w3 * o3[1];
	wsum += w3;
	w4 = (o4[0] + 50) / 64;
	sum += w4 * o4[1];
	wsum += w4;
	if (wsum == 0)
		wsum++;
	v = sum / wsum;
	*dst = MAX_A20060_00A20060(0, MIN_A20060_00A20060(255, lib_A1FDF0_00A20060(v, x)));
	return dst + 1;
}
#pragma code_seg()
#pragma code_seg(".text$00A201F0")
unsigned char *lib_A201F0_00A20060(unsigned char *dst, unsigned char *c1, unsigned char *c2, unsigned char *c3, unsigned char *c4, int x)
{
	int in[3];
	int o1[3], o2[3], o3[3], o4[3];
	int w1, w2, w3, w4, sum, wsum, v;
	in[0] = c1[2];
	in[1] = c1[1];
	in[2] = c1[0];
	lib_A1FCA0_00A20060(in, o1);
	in[0] = c2[2];
	in[1] = c2[1];
	in[2] = c2[0];
	lib_A1FCA0_00A20060(in, o2);
	in[0] = c3[2];
	in[1] = c3[1];
	in[2] = c3[0];
	lib_A1FCA0_00A20060(in, o3);
	in[0] = c4[2];
	in[1] = c4[1];
	in[2] = c4[0];
	lib_A1FCA0_00A20060(in, o4);
	w1 = (o1[0] + 50) / 64;
	sum = w1 * o1[2];
	w2 = (o2[0] + 50) / 64;
	sum += w2 * o2[2];
	wsum = w1 + w2;
	w3 = (o3[0] + 50) / 64;
	sum += w3 * o3[2];
	wsum += w3;
	w4 = (o4[0] + 50) / 64;
	sum += w4 * o4[2];
	wsum += w4;
	if (wsum == 0)
		wsum++;
	v = sum / wsum;
	*dst = MAX_A20060_00A20060(0, MIN_A20060_00A20060(255, lib_A1FDF0_00A20060(v, x)));
	return dst + 1;
}
#pragma code_seg()
// submitted: n3-a; model opus
