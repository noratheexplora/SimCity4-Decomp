// flags: o1
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
extern "C" {
char *T1_FindKey(int, int);
void *Alloc(void *mem, int size);
#pragma code_seg(".text$008A0F13")
char *T1_GetString(char *font, int unused, short type)
{
	char *r = 0;
	if (type == 4) {
		char *p = T1_FindKey(0, M(int, font, 0x14));
		if (p) {
			int k = 3;
			do {
				if (*p != '(')
					p++;
			} while (--k);
			if (*p == '(') {
				int n = 0;
				p++;
				while (p[n] != ')' && n < 80)
					n++;
				r = (char *)Alloc(M(void *, font, 0), n + 1);
				int i;
				for (i = 0; i < n; i++)
					r[i] = p[i];
				r[i] = 0;
			}
		}
	}
	return r;
}
#pragma code_seg()
}
