// flags: o1
// cStmRaw (names inferred): XA ADPCM raw reader, mono/stereo sample decoders.
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include "gzcom.h"

inline const unsigned int &cMin(const unsigned int &a, const unsigned int &b)
{
	return (a < b) ? a : b;
}

struct sRawFmt
{
	uint16_t tag;
	uint16_t channels;
	uint32_t rate;
	uint32_t bytesPerSec;
	uint16_t align;
	uint16_t bits;
};

extern float gXATabK1[16];
extern float gXATabK2[16];
extern float gXATabD[256];

class cStmRaw
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual bool v9(); virtual bool v10(); virtual bool v11(); virtual bool v12(); virtual bool v13();
	virtual uint32_t Read(void *buffer, int size);   // +0x38

	bool Open();
	bool FillBuffer();
	bool Decode2(short *a, short *b);
	bool Decode4(short *a, short *b, short *c, short *d);

	uint8_t pad04[8 - 4];
	uint8_t pad8[4];
	const char *name;       // +0xC
	uint8_t pad10[0x20 - 0x10];
	uint8_t buf[0xF00];     // +0x20
	int pos;                // +0xF20
	HANDLE file;            // +0xF24
	float k1;               // +0xF28
	float k2;               // +0xF2C
	float k3;               // +0xF30
	float k4;               // +0xF34
	int s1;                 // +0xF38
	int s2;                 // +0xF3C
	int s3;                 // +0xF40
	int s4;                 // +0xF44
	int n1;                 // +0xF48
	int n2;                 // +0xF4C
	int n3;                 // +0xF50
	int n4;                 // +0xF54
	int r1;                 // +0xF58
	int r2;                 // +0xF5C
	uint8_t hdr[4];         // +0xF60
	uint32_t startPos;      // +0xF64
	sRawFmt fmt;            // +0xF68
	uint32_t f78;           // +0xF78
	uint32_t error;         // +0xF7C
	int savedPos;           // +0xF80
};

inline void XASetup(unsigned char b, int &r, float &ka, float &kb)
{
	int h = b >> 4;
	r = h;
	ka = gXATabK1[h];
	kb = gXATabK2[h];
	r = b & 0xF;
}

__forceinline int XARound(float v)
{
	float t = v - 0.5f + 12582912.0f;
	int i = *(int *)&t + 0xB4C00000;
	int nx = i + 1;
	*(int *)&t = i;
	if (v == (float)nx)
		i = nx;
	*(int *)&t = i;
	return i;
}

#pragma code_seg(".text$0096B34F")
bool cStmRaw::Decode2(short *a, short *b)
{
	if (pos >= 0xF00)
	{
		if (!FillBuffer())
			return false;
	}
	int p = pos;
	if (p % 15 == 0)
	{
		r1 = buf[p] >> 4;
		k1 = gXATabK1[r1];
		k2 = gXATabK2[r1];
		r1 = buf[p] & 0xF;
		pos = ++p;
	}
	p = pos;
	float prev = (float)s1;
	n1 = buf[p] >> 4;
	n2 = buf[p] & 0xF;
	s2 = XARound((float)s2 * k2 + gXATabD[(r1 << 4) + n1] + prev * k1);
	s1 = XARound((float)s2 * k1 + gXATabD[(r1 << 4) + n2] + prev * k2);
	pos = p + 1;
	*a = (short)s2;
	*b = (short)s1;
	return true;
}


#pragma code_seg(".text$0096B544")
bool cStmRaw::Decode4(short *a, short *b, short *c, short *d)
{
	if (pos >= 0xF00)
	{
		if (!FillBuffer())
			return false;
	}
	int p = pos;
	if (p % 15 == 0)
	{
		r1 = buf[p] >> 4;
		r2 = buf[p + 1] >> 4;
		k1 = gXATabK1[r1];
		k2 = gXATabK2[r1];
		k3 = gXATabK1[r2];
		k4 = gXATabK2[r2];
		r1 = buf[p] & 0xF;
		r2 = buf[p + 1] & 0xF;
		p += 2;
		pos = p;
	}
	float prev = (float)s1;
	n1 = buf[pos] >> 4;
	n2 = buf[pos] & 0xF;
	s2 = XARound((float)s2 * k2 + gXATabD[(r1 << 4) + n1] + prev * k1);
	s1 = XARound((float)s2 * k1 + gXATabD[(r1 << 4) + n2] + prev * k2);
	*a = (short)s2;
	*c = (short)s1;
	float prev2 = (float)s3;
	n3 = buf[pos + 1] >> 4;
	n4 = buf[pos + 1] & 0xF;
	s4 = XARound((float)s4 * k4 + gXATabD[(r2 << 4) + n3] + prev2 * k3);
	s3 = XARound((float)s4 * k3 + gXATabD[(r2 << 4) + n4] + prev2 * k4);
	*b = (short)s4;
	*d = (short)s3;
	pos += 2;
	return true;
}

#pragma code_seg()
