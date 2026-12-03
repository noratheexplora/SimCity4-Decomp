#include <math.h>
#pragma code_seg(".text$007AA0E0")
double __cdecl F405g(double x) {
	x = fabs(x);
	if (x < 1.0) return 1.0 - x;
	return 0.0;
}
#pragma code_seg()
