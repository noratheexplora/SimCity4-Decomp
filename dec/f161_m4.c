// flags: cl /O2
// Miles Sound System (AIL): sample/driver table helpers.  Names inferred.
typedef struct MSSDEV {                // 0x80 bytes
	char pad0[6];
	short alt[3];
	char pad0c[0x24 - 0x0c];
	short link;                       // +0x24
	char pad26[0x80 - 0x26];
} MSSDEV;
extern MSSDEV *gMssDevs;               // 0xB50AE4

#pragma code_seg(".text$00871030")
int MssDevFirst(int i)
{
	short l = gMssDevs[i].link;
	if (l == -1)
		return i;
	return l;
}

#pragma code_seg(".text$00871050")
int MssDevSlot(int i)
{
	unsigned short l = gMssDevs[i].link;
	short *p;
	int k;
	if (l == 0xffff)
		return 0;
	p = &gMssDevs[(short)l].alt[0];
	for (k = 1; k < 4; k++, p++) {
		if (*p == i)
			return k;
	}
	return 0;
}

#pragma code_seg(".text$008715F0")
void MssFilter54(float *a)
{
	float *p = a + 5;
	int i = 0x36;
	do {
		float t = (p[-10] + p[0]) * 0.018032679f;
		p += 2;
		t -= (p[-10] + p[-4]) * 0.11459156f;
		t += (p[-8] + p[-6]) * 0.59738594f;
		p[-7] = t;
	} while (--i);
}
#pragma code_seg()
