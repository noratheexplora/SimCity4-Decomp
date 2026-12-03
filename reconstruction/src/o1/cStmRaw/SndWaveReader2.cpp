// flags: o1
// cStmWav (names inferred): RIFF WAVE file reader through winmm.
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include "gzcom.h"

class cStmWav
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual bool IsOpen();          // +0x24
	virtual bool v10();
	virtual bool v11();
	virtual bool v12();             // +0x30
	virtual bool v13();             // +0x34
	virtual uint32_t Read(void *buffer, int size);   // +0x38

	bool Open();

	uint8_t pad04[4];
	const char *name;       // +8
	uint8_t padC[0x18 - 0xC];
	HMMIO hmmio;            // +0x18
	MMCKINFO riff;          // +0x1C
	MMCKINFO data;          // +0x30
	WAVEFORMATEX wfx;       // +0x44
	uint32_t error;         // +0x58
};

inline const unsigned int &cMin(const unsigned int &a, const unsigned int &b)
{
	return (a < b) ? a : b;
}

#pragma code_seg(".text$0096AE6B")
bool cStmWav::Open()
{
	const char *fn = name;
	if (IsOpen())
		return true;
	hmmio = mmioOpenA((LPSTR)fn, 0, MMIO_ALLOCBUF);
	if (!hmmio)
	{
		error = 4;
		goto done;
	}
	if (mmioDescend(hmmio, &riff, 0, 0))
	{
		error = 5;
		goto done;
	}
	if (riff.fccType != mmioFOURCC('W', 'A', 'V', 'E') || riff.ckid != FOURCC_RIFF)
		goto err3;
	{
		MMCKINFO fmt;
		PCMWAVEFORMAT pcm;
		memset(&fmt, 0, sizeof(fmt));
		fmt.ckid = mmioFOURCC('f', 'm', 't', ' ');
		if (mmioDescend(hmmio, &fmt, &riff, MMIO_FINDCHUNK))
		{ error = 5; goto done; }
		if (fmt.cksize < 0x10)
			goto err3;
		if (mmioRead(hmmio, (HPSTR)&pcm, 0x10) != 0x10)
		{
			error = 4;
			goto done;
		}
		if (pcm.wf.wFormatTag != 1)
			goto err3;
		wfx.cbSize = 0;
		wfx.nChannels = pcm.wf.nChannels;
		wfx.nSamplesPerSec = pcm.wf.nSamplesPerSec;
		wfx.nAvgBytesPerSec = pcm.wf.nAvgBytesPerSec;
		wfx.nBlockAlign = pcm.wf.nBlockAlign;
		wfx.wBitsPerSample = pcm.wBitsPerSample;
		wfx.wFormatTag = 1;
		if (mmioAscend(hmmio, &fmt, 0))
		{ error = 5; goto done; }
		if (mmioSeek(hmmio, riff.dwDataOffset + 4, 0) == -1)
		{ error = 5; goto done; }
		data.ckid = mmioFOURCC('d', 'a', 't', 'a');
		if (mmioDescend(hmmio, &data, &riff, MMIO_FINDCHUNK) == 0)
			goto done;
		{ error = 5; goto done; }
	}
err3:
	error = 3;
done:
	return error ? false : true;
}

#pragma code_seg(".text$0096AFCA")
uint32_t cStmWav::Read(void *buffer, int size)
{
	uint32_t n = 0;
	MMIOINFO info;
	if ((int)data.cksize == 0)
		return 0;
	if (mmioGetInfo(hmmio, &info, 0))
		goto out;
	if (size > (int)data.cksize)
		size = data.cksize;
	data.cksize = data.cksize - size;
	while (n < (uint32_t)size)
	{
		if (info.pchNext == info.pchEndRead)
		{
			if (mmioAdvance(hmmio, &info, 0))
				goto out;
		}
		uint32_t avail = info.pchEndRead - info.pchNext;
		uint32_t want = size - n;
		uint32_t c = cMin(avail, want);
		memcpy((char *)buffer + n, info.pchNext, c);
		info.pchNext += c;
		n += c;
	}
	mmioSetInfo(hmmio, &info, 0);
out:
	return n;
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
	int *ip = (int *)&t;
	int i = *ip + 0xB4C00000;
	int nx = i + 1;
	*ip = i;
	if (v == (float)nx)
	{
		i = nx;
		*ip = i;
	}
	return i;
}

#pragma code_seg(".text$0096B078")
bool cStmRaw::Open()
{
	const char *fn = name;
	DWORD got;
	sRawFmt tmp;
	try
	{
		file = CreateFileA(fn, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, 0);
		if (file == 0)
		{
			error = 1;
			return false;
		}
		if (!ReadFile(file, hdr, 8, &got, 0))
		{
			error = 4;
			CloseHandle(file);
			return false;
		}
		if (hdr[0] == 'X' && hdr[1] == 'A')
		{
			if (!ReadFile(file, &tmp, 0x10, &got, 0))
			{
				error = 4;
				CloseHandle(file);
				return false;
			}
			if (((volatile sRawFmt &)tmp).tag == 1)
				goto okk;
		}
		error = 3;
		CloseHandle(file);
		return false;
	}
	catch (...)
	{
		return false;
	}
okk:
	fmt.tag = tmp.tag;
	fmt.channels = tmp.channels;
	fmt.rate = tmp.rate;
	fmt.bytesPerSec = tmp.bytesPerSec;
	fmt.align = tmp.align;
	fmt.bits = tmp.bits;
	f78 = 0;
	savedPos = startPos;
	pos = 0xF00;
	return true;
}

#pragma code_seg(".text$0096B4DE")
bool cStmRaw::FillBuffer()
{
	try
	{
		DWORD got;
		if (!ReadFile(file, buf, 0xF00, &got, 0))
		{
			error = 4;
			return false;
		}
	}
	catch (...)
	{
		return false;
	}
	pos = 0;
	return true;
}


#pragma code_seg()
