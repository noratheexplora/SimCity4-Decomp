// flags: o1
typedef unsigned u32;
#pragma code_seg(".text$008D0FD0")
void __stdcall Expand4x(unsigned char *dst, u32 stride, u32 src, const u32 *tbl) {
	u32 n = 4;
	do {
		u32 ea = src & 3, eb = src & 0xc;
		u32 a = tbl[ea];
		u32 b = *(const u32 *)((const char *)tbl + eb);
		((u32 *)dst)[0] = a; ((u32 *)dst)[1] = b;
		src >>= 4;
		ea = src & 3; eb = src & 0xc;
		a = tbl[ea]; b = *(const u32 *)((const char *)tbl + eb);
		((u32 *)dst)[2] = a; ((u32 *)dst)[3] = b;
		src >>= 4;
		dst += stride;
	} while (--n);
}
#pragma code_seg()
