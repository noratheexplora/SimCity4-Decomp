// flags: o1
// Small methods of the sound file readers (names inferred): a RIFF WAVE file
// opened through winmm (cStmWav) and the raw-file variant (cStmRaw).
#include <windows.h>
#include <mmsystem.h>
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
	virtual uint32_t Read(void *buffer, uint32_t size);   // +0x38

	bool Close();
	bool SeekToData();
	bool ReadAll(void **out, uint32_t *count);
	bool FreeBuffer();
	bool ReadHeader(void **out, uint32_t *count);
	bool FreeHeader();

	uint8_t pad04[0x18 - 4];
	HMMIO hmmio;            // +0x18
	MMCKINFO riff;          // +0x1C
	MMCKINFO data;          // +0x30
	uint8_t pad44[0x58 - 0x44];
	uint32_t error;         // +0x58
	uint8_t pad5c[4];
	char *buffer;           // +0x60
};

#pragma code_seg(".text$0096ACAA")
bool cStmWav::Close()
{
	if (v13())
		v12();
	HMMIO h = hmmio;
	error = 0;
	if (h)
	{
		mmioClose(h, 0);
		hmmio = 0;
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096ACDD")
bool cStmWav::SeekToData()
{
	if (mmioSeek(hmmio, riff.dwDataOffset + 4, 0) == -1)
		goto fail;
	if (mmioDescend(hmmio, &data, &riff, MMIO_FINDCHUNK) != 0)
		goto fail;
	return true;
fail:
	error = 5;
	return false;
}


#pragma code_seg(".text$0096AD1D")
bool cStmWav::ReadAll(void **out, uint32_t *count)
{
	buffer = new char[data.cksize];
	if (!buffer)
		return false;
	uint32_t n = Read(buffer, data.cksize);
	*out = buffer;
	if (count)
		*count = n;
	if (n != data.cksize)
	{
		delete[] (char *)*out;
		*out = 0;
	}
	return true;
}

#pragma code_seg(".text$0096AD6A")
bool cStmWav::FreeBuffer()
{
	if (buffer)
		delete[] buffer;
	buffer = 0;
	return true;
}

class cStmRaw
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual bool v9(); virtual bool v10(); virtual bool v11(); virtual bool v12(); virtual bool v13();
	virtual uint32_t Read(void *buffer, uint32_t size);   // +0x38

	bool SeekToStart();
	bool ReadBlock(void **out, uint32_t *count);
	bool FreeBlock();

	uint8_t pad04[0x1c - 4];
	char *block;            // +0x1C
	uint8_t pad20[0xF20 - 0x20];
	uint32_t pos;           // +0xF20
	HANDLE file;            // +0xF24
	uint8_t padF28[0xF64 - 0xF28];
	uint32_t startPos;      // +0xF64
	uint8_t padF68[0xF7C - 0xF68];
	uint32_t error;         // +0xF7C
	uint32_t savedPos;      // +0xF80
};

#pragma code_seg(".text$0096ADE5")
bool cStmRaw::SeekToStart()
{
	pos = 0xF00;
	savedPos = startPos;
	if (SetFilePointer(file, 0x18, 0, FILE_BEGIN) != 0x18)
	{
		error = 5;
		return false;
	}
	return true;
}

#pragma code_seg(".text$0096AE27")
bool cStmRaw::ReadBlock(void **out, uint32_t *count)
{
	char *p = new char[0x14];
	*out = p;
	uint32_t n = Read(p, 0x14);
	if (count)
		*count = n;
	return true;
}

#pragma code_seg(".text$0096AE52")
bool cStmRaw::FreeBlock()
{
	if (block)
	{
		delete[] block;
		block = 0;
	}
	return true;
}

#pragma code_seg()
