#pragma code_seg(".text$00829240")
void __cdecl F274(int w, int h, unsigned *d, int dp, int a, int b, int c, int e, int src, int sp)
{
	do {
		unsigned *p = d;
		int n = w;
		do {
			*p = *(unsigned *)((src - (int)d) + (int)p) | 0xff000000;
			p++;
		} while (--n);
		d = (unsigned *)((int)d + dp);
		src += sp;
	} while (--h);
}
#pragma code_seg()
