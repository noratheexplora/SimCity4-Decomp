struct G405n { char *Get(int *p); };
extern G405n g405n;
#pragma code_seg(".text$0069CCB0")
char __cdecl F405n(int a) {
	char *p = g405n.Get(&a);
	return p[0] * 4 + p[4] + 1;
}
#pragma code_seg()
