// flags: o1
// Type 1 font parser pieces (names inferred).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
extern "C" {
char *T1_FindKey(int, int);                 // 89FAA5
short __fastcall T1_ToInt(char *);          // 89F6B3 (ecx)
int T1_ReadInt(int);                        // 89F6F3
#pragma code_seg(".text$008A0C86")
int T1_GetInt(char *font, register int key, register int def)
{
	char *p = T1_FindKey(0, M(int, font, 0x14));
	if (p)
		def = T1_ToInt(p);
	return def;
}
#pragma code_seg(".text$008A0D30")
int T1_GetBool(char *font, int unused, int def)
{
	char *p = T1_FindKey(0, M(int, font, 0x14));
	if (p)
		def = *p == 't';
	return def;
}
#pragma code_seg(".text$008A0D5D")
int T1_GetNum(char *font, int unused, int def)
{
	char *p = T1_FindKey(0, M(int, font, 0x14));
	if (p)
		def = T1_ReadInt(0);
	return def;
}
#pragma code_seg()
}
