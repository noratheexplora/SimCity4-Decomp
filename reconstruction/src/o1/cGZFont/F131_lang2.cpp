// flags: o1
// Clamping float setters and text conversion of the layout class
// cClass1AA404AC (names inferred).
#include "gzcom.h"
#include <string.h>

struct sU16Vec { unsigned short *first; unsigned short *last; unsigned short *cap; void Resize(uint32_t n); };   // Resize: 0x0049D0C0
uint32_t __cdecl RZConvertText(const void *src, uint32_t n, int encoding, void *dst, uint32_t *outLen, int mode);   // 0x00910E18

class cLayout1AA4
{
public:
	void Update();                              // 0x008993BB
	void SetScale(float v);                     // 0x00899987
	void SetShift(float v);                     // 0x008999CE
	uint32_t Convert(const void *src, uint32_t n, sU16Vec *out);   // 0x00899A15

	char pad[0x54];
	float scale;    // +0x54
	float shift;    // +0x58
	char pad2[0x7c - 0x5c];
	int encoding;   // +0x7C
};

#pragma code_seg(".text$00899987")
void cLayout1AA4::SetScale(float v)
{
	if (v < 0.0f)
		v = 0.0f;
	if (v > 10.0f)
		v = 10.0f;
	if (scale != v)
	{
		scale = v;
		Update();
	}
}

#pragma code_seg(".text$008999CE")
void cLayout1AA4::SetShift(float v)
{
	if (v < -1.0f)
		v = -1.0f;
	if (v > 1.0f)
		v = 1.0f;
	if (v != shift)
	{
		shift = v;
		Update();
	}
}

#pragma code_seg(".text$00899A15")
uint32_t cLayout1AA4::Convert(const void *src, uint32_t n, sU16Vec *out)
{
	if (encoding == 0x10)
	{
		out->Resize(n);
		memcpy(out->first, src, n * 2);
		return n;
	}
	uint32_t len = out->last - out->first;
	RZConvertText(src, n, encoding, out->first, &len, 0x10);
	return len;
}
#pragma code_seg()
