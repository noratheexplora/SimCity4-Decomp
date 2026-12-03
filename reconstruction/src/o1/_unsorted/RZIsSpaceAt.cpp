// flags: o1
// Whitespace test for a character at the start of a text run (single byte or multi byte encoding).
int __cdecl Fn940DA8();   // 0x940DA8 (current text encoding)
unsigned __cdecl NextCharLenB(const char *p, unsigned n, int mode);   // 0x9106A9
unsigned __cdecl RZConvertText(const void *src, unsigned srcLen, int srcEnc, void *dst, unsigned *dstLen, int dstEnc);   // 0x910E18

__forceinline int IsSpaceByte(const char *p, int n)
{
	char c = *p;
	if (c == 0x20 || c == 9 || c == 0xc || c == 0xd || c == 0xa)
		return 1;
	if (c == 0xe2 && n >= 3 && p[1] == 0x80 && p[2] == 0x8b)
		return 1;
	return 0;
}
__forceinline int IsSpaceWide(unsigned short c)
{
	if (c == 0x20 || c == 9 || c == 0xc || c == 0x200b || c == 0xd || c == 0xa)
		return 1;
	return 0;
}

#pragma code_seg(".text$0090A820")
char RZIsSpaceAt(const char *p, int n)
{
	if (n > 0) {
		if (Fn940DA8() == 8)
			return IsSpaceByte(p, n);
		unsigned len = NextCharLenB(p, n, -2);
		unsigned wc = 0;
		n = 1;
		RZConvertText(p, len, -2, &wc, (unsigned *)&n, 0x10);
		if (n != 0)
			return IsSpaceWide((unsigned short)wc);
	}
	return false;
}
#pragma code_seg()
