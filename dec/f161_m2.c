// flags: cl /O2
typedef struct MSSREAD MSSREAD;
typedef struct MSSVOICE {                  // 0x50 bytes
	char pad0[0x34];
	int (*fn34)(int a, int b);
	int arg38;
	MSSREAD *rd3c;
	char pad40[0x50 - 0x40];
} MSSVOICE;
extern MSSVOICE *gMssVoices;               // 0xB52A78
extern void MssSetRate(MSSREAD *s, int v);

#pragma code_seg(".text$00870500")
void MssVoiceSetRate(int idx, int v)
{
	MSSREAD *s = gMssVoices[idx].rd3c;
	if (s)
		MssSetRate(s, v);
}

#pragma code_seg(".text$008706B0")
int MssVoiceCall(int idx, int a)
{
	MSSVOICE *v = &gMssVoices[idx];
	if (v->fn34)
		return v->fn34(v->arg38, a);
	return -1;
}
#pragma code_seg()
