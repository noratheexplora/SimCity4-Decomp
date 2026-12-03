#pragma code_seg(".text$00586AC0")
char *__cdecl G72_00586AC0(char *f, char *l, char *o, int (__cdecl *fn)(int))
{
	for (; f != l; ++f, ++o)
		*o = (char)fn(*f);
	return o;
}
#pragma code_seg()
