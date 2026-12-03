// flags: o1
// cGZCheatCodeManager (vtable 0x00ACFCD0): the exception-guarded refpack
// helpers behind the cheat-code password handling (names inferred).
#include <string.h>
#include "gzcom.h"

unsigned int __cdecl decoderef(const unsigned char *src, unsigned int *len, unsigned char *dst);   // 0x00A6DA3F
unsigned int __cdecl RefpackSize(const unsigned char *src);                                         // 0x00933058
int __cdecl RefpackCompress(const unsigned char *src, int len, unsigned char *dst, int *opt);       // 0x0093342F

struct sCodec
{
	bool Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	unsigned int DecodedSize(const unsigned char *src);                                          // 0x00920BAB
	bool Encode(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);    // 0x00920C9F
	unsigned int ReadWord(const unsigned int *p);                                                // 0x00920D15
};


class cCheatMgr
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual bool v5(); virtual bool v6(); virtual bool v7(); virtual bool v8(); virtual bool v9();
	virtual bool v10(); virtual bool v11(); virtual bool v12(); virtual bool v13(); virtual bool v14();
	virtual bool v15(); virtual bool v16(); virtual bool v17(); virtual bool v18(); virtual bool v19();
	virtual bool v20(); virtual bool v21(); virtual bool v22(); virtual bool v23(); virtual bool v24();
	virtual bool GetCheatCodePassword(unsigned char *buf, unsigned int *len);   // 25
	virtual bool SetCheatCodePassword(unsigned char *buf, unsigned int len);    // 26
	virtual bool v27();
	char pad4[0x4c - 4];
	unsigned char *password;   // +0x4c
	unsigned int passwordLen;  // +0x50
	bool enabled;              // +0x54
};

#pragma code_seg(".text$00920B55")
bool sCodec::Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen)
{
	try
	{
		*outLen = decoderef(src + 4, &len, dst);
	}
	catch (...)
	{
		return false;
	}
	return *outLen != 0;
}

#pragma code_seg(".text$00920BAB")
unsigned int sCodec::DecodedSize(const unsigned char *src)
{
	unsigned int r;
	try
	{
		r = RefpackSize(src + 4);
	}
	catch (...)
	{
		return 0;
	}
	return r;
}

#pragma code_seg(".text$00920C9F")
bool sCodec::Encode(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen)
{
	int one = 1;
	try
	{
		*outLen = RefpackCompress(src, len, dst + 4, &one);
		*outLen += 4;
		unsigned int *hdr = (unsigned int *)dst;
		unsigned int total = *outLen;
		*hdr = total;
	}
	catch (...)
	{
		*outLen = 0;
	}
	return *outLen != 0;
}

#pragma code_seg(".text$00920D15")
unsigned int sCodec::ReadWord(const unsigned int *p)
{
	unsigned int r;
	try
	{
		r = *p;
	}
	catch (...)
	{
		return 0;
	}
	return r;
}

#pragma code_seg(".text$00920D52")
bool cCheatMgr::GetCheatCodePassword(unsigned char *buf, unsigned int *len)
{
	if (password)
	{
		sCodec c;
		unsigned int n = c.ReadWord((unsigned int *)password);
		if (buf)
		{
			if (n > *len)
			{
				*len = n;
				return false;
			}
			memcpy(buf, password, n);
		}
		*len = n;
	}
	else
		*len = 0;
	return true;
}

#pragma code_seg(".text$00920DA1")
bool cCheatMgr::SetCheatCodePassword(unsigned char *buf, unsigned int len)
{
	if (password)
	{
		delete[] password;
		password = 0;
	}
	if (buf)
	{
		password = new unsigned char[len];
		memcpy(password, buf, len);
		bool ok;
		try
		{
			sCodec c;
			if (c.ReadWord((unsigned int *)password) == len)
			{
				enabled = true;
				ok = true;
				return ok;
			}
		}
		catch (...)
		{
		}
		delete[] password;
		password = 0;
		return false;
	}
	return true;
}

#pragma code_seg()
