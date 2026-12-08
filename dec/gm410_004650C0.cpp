#pragma code_seg(".text$004650C0")
void F_004650c0(double *first, double *last, double *dest) {
	for (int n = (int)(last - first); n > 0; --n)
		*dest++ = *first++;
}
#pragma code_seg()
