// flags: o1
// cRZFastCompression3 (vtable 0x00B00A5C): RefPack compression. The methods
// that compress and decompress catch exceptions (they were built with C++
// exception handling) and are not reproduced here; this file holds the
// helpers and the methods without handlers. Helper names follow the
// original RefPack sources where Scion uses them.
#include <stdlib.h>
#include <string.h>
#include "gzcom.h"
#include "cRZString.h"

class cIGZCompression : public cIGZUnknown
{
public:
	virtual bool CompressData(const void *src, uint32_t srcLength, uint8_t *dest, uint32_t &destLength) = 0;
	virtual bool DecompressData(const uint8_t *src, uint32_t srcLength, void *dest, uint32_t &destLength) = 0;
	virtual uint32_t GetMaxLengthRequiredForCompressedData(uint32_t srcLength) = 0;
	virtual uint32_t GetLengthOfCompressedData(const uint8_t *src) = 0;
	virtual uint32_t GetLengthOfDecompressedData(const uint8_t *src) = 0;
	virtual void GetCompressionVersionString(cIGZString &version) = 0;
};

class cRZFastCompression3 : public cIGZCompression
{
public:
	virtual ~cRZFastCompression3() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool CompressData(const void *src, uint32_t srcLength, uint8_t *dest, uint32_t &destLength);
	virtual bool DecompressData(const uint8_t *src, uint32_t srcLength, void *dest, uint32_t &destLength);
	virtual uint32_t GetMaxLengthRequiredForCompressedData(uint32_t srcLength);
	virtual uint32_t GetLengthOfCompressedData(const uint8_t *src);
	virtual uint32_t GetLengthOfDecompressedData(const uint8_t *src);
	virtual void GetCompressionVersionString(cIGZString &version);

	bool ValidateCompressedData(const uint8_t *data, uint32_t length);

protected:
	uint32_t refCount;       // +0x04
	bool quickCompression;   // +0x08
};

uint32_t refpack(const uint8_t *from, int len, uint8_t *dest, uint32_t maxback, int quick);
uint32_t matchlen(const uint8_t *s, const uint8_t *d, uint32_t maxmatch);

// (0x8359908E: GZIID_cIGZCompression)

uint32_t refpackencode(const uint8_t *src, uint32_t length, uint8_t *dest, int *options);
uint32_t decoderef(const uint8_t *compresseddata, uint32_t *compressedsize, uint8_t *dest);
uint32_t refpackunpackedsize(const uint8_t *data);
uint32_t ggetm(const void *src, int bytes);

// (the original packs the destination and value into a small block

struct Out { uint32_t v; uint8_t *p; };
inline void PutU32(Out o)
{
	*(uint32_t *)o.p = o.v;
}

inline uint32_t GetU32(const uint8_t *p)
{
	return *(const uint32_t *)p;
}

#pragma code_seg(".text$00A6DFEB")
bool cRZFastCompression3::CompressData(const void *src, uint32_t srcLength, uint8_t *dest, uint32_t &destLength)
{
	try
	{
		int options = quickCompression != 0;
		destLength = refpackencode((const uint8_t *)src, srcLength, dest + 4, &options);
		destLength += 4;
		Out o;
		o.p = dest;
		o.v = destLength;
		PutU32(o);
	}
	catch (...)
	{
		destLength = 0;
	}
	return destLength != 0;
}

#pragma code_seg(".text$00A6E065")
bool cRZFastCompression3::DecompressData(const uint8_t *src, uint32_t srcLength, void *dest, uint32_t &destLength)
{
	try
	{
		destLength = decoderef(src + 4, &srcLength, (uint8_t *)dest);
	}
	catch (...)
	{
		return false;
	}
	if (destLength == 0 && GetLengthOfDecompressedData(src))
		return false;
	return true;
}

#pragma code_seg(".text$00A6E0C8")
uint32_t cRZFastCompression3::GetLengthOfCompressedData(const uint8_t *src)
{
	uint32_t length;
	try
	{
		length = GetU32(src);
	}
	catch (...)
	{
		return 0;
	}
	return length;
}

#pragma code_seg(".text$00A6E105")
uint32_t cRZFastCompression3::GetLengthOfDecompressedData(const uint8_t *src)
{
	uint32_t length;
	try
	{
		length = refpackunpackedsize(src + 4);
	}
	catch (...)
	{
		return 0;
	}
	return length;
}

#pragma code_seg()
