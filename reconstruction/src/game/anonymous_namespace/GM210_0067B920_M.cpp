extern "C" double __cdecl pow(double, double);
double FUN_0067b360(const char** s);
int FUN_009ef696(int c);
#pragma code_seg(".text$0067B920")
double FUN_0067b920(const char** s) {
	double a = FUN_0067b360(s);
	while (FUN_009ef696(**s)) ++*s;
	if (**s == '^') {
		++*s;
		return pow(a, FUN_0067b920(s));
	}
	return a;
}
#pragma code_seg()
