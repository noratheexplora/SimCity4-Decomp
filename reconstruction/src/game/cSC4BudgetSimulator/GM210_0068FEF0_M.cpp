extern "C" double __cdecl pow(double, double);
struct G210_0068FEF0 {
	char pad[0x7c0];
	float rate;
	unsigned term;
	int Pay(__int64 n);
};
#pragma code_seg(".text$0068FEF0")
int G210_0068FEF0::Pay(__int64 n) {
	double r = rate * 0.08333333333333333;
	return (int)((double)n * r / (1.0 - pow(1.0 + r, -(double)term)));
}
#pragma code_seg()
