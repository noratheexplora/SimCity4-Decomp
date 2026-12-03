#pragma code_seg(".text$0068BC50")
void F68(short *p, short s, float *m) {
	float f;
	if (s > 0) f = (float)s * *m; else f = (float)s;
	*p = (short)((float)*p + f);
}
#pragma code_seg()
