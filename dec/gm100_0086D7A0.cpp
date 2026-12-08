extern int *DAT_00b50900;
#pragma code_seg(".text$0086D7A0")
void G100F_0086D7A0(int i)
{
	int *e = DAT_00b50900 + i * 65;
	void (*fn)(int) = (void (*)(int))e[0xf0 / 4];
	if (fn)
		fn(e[0xc4 / 4]);
}
#pragma code_seg()
