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
#pragma code_seg(".text$00A6D93D")
bool cRZFastCompression3::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0x8359908E)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

// big-endian integer of n bytes
#pragma code_seg(".text$00A6D999")
uint32_t ggetm(const void *src, int bytes)
{
	const uint8_t *s = (const uint8_t *)src;
	uint32_t value = 0;
	while (bytes--)
		value = (value << 8) + *s++;
	return value;
}

#pragma code_seg(".text$00A6D9B6")
void ggputm(void *dest, uint32_t value, int bytes)
{
	uint8_t *d = (uint8_t *)dest;
	value <<= (4 - bytes) * 8;
	while (bytes--)
	{
		*d++ = (uint8_t)(value >> 24);
		value <<= 8;
	}
}

// (100 if the data starts with a RefPack header)
#pragma code_seg(".text$00A6D9E3")
int isrefpack(const uint8_t *data)
{
	int result = 0;
	if (ggetm(data, 2) == 0x10FB || ggetm(data, 2) == 0x11FB)
		result = 100;
	return result;
}

#pragma code_seg(".text$00A6DA15")
uint32_t refpackunpackedsize(const uint8_t *data)
{
	uint32_t size;
	if (ggetm(data, 2) == 0x10FB)
		size = ggetm(data + 2, 3);
	else
		size = ggetm(data + 5, 3);
	return size;
}

// RefPack decoder (as in EA's REF_decode, with only the 3-byte size form)
#pragma code_seg(".text$00A6DA3F")
uint32_t decoderef(const uint8_t *compresseddata, uint32_t *compressedsize, uint8_t *dest)
{
	const uint8_t *s;
	const uint8_t *ref;
	uint8_t *d;
	uint8_t first, second, third, forth;
	uint32_t run;
	uint32_t type;
	uint32_t ulen;

	ulen = 0;
	s = compresseddata;
	d = dest;
	if (compresseddata)
	{
		type = *s++;
		type = (type << 8) + *s++;
		if (type & 0x100)   /* skip ulen */
			s += 3;
		ulen = *s++;
		ulen = (ulen << 8) + *s++;
		ulen = (ulen << 8) + *s++;

		for (;;)
		{
			first = *s++;
			if (!(first & 0x80))   /* short form */
			{
				second = *s++;
				run = first & 3;
				while (run--)
					*d++ = *s++;
				ref = d - 1 - (((first & 0x60) << 3) + second);
				run = ((first & 0x1c) >> 2) + 3 - 1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			if (!(first & 0x40))   /* int form */
			{
				second = *s++;
				third = *s++;
				run = second >> 6;
				while (run--)
					*d++ = *s++;
				ref = d - 1 - (((second & 0x3f) << 8) + third);
				run = (first & 0x3f) + 4 - 1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			if (!(first & 0x20))   /* very int form */
			{
				second = *s++;
				third = *s++;
				forth = *s++;
				run = first & 3;
				while (run--)
					*d++ = *s++;
				ref = d - 1 - (((first & 0x10) >> 4 << 16) + (second << 8) + third);
				run = ((first & 0x0c) >> 2 << 8) + forth + 5 - 1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			run = ((first & 0x1f) << 2) + 4;   /* literal */
			if (run <= 112)
			{
				while (run--)
					*d++ = *s++;
				continue;
			}
			run = first & 3;   /* eof (+0..3 literal) */
			while (run--)
				*d++ = *s++;
			break;
		}
	}
	if (compressedsize)
		*compressedsize = (uint32_t)(s - compresseddata);
	return ulen;
}

#pragma code_seg(".text$00A6DBD6")
uint32_t matchlen(const uint8_t *s, const uint8_t *d, uint32_t maxmatch)
{
	uint32_t current;
	for (current = 0; current < maxmatch && *s++ == *d++; ++current)
		;
	return current;
}

#define HASH(cptr) (int)((((unsigned int)(unsigned char)cptr[0] << 8) | ((unsigned int)(unsigned char)cptr[2])) ^ ((unsigned int)(unsigned char)cptr[1] << 4))
#define qmin(a, b) ((a) < (b) ? (a) : (b))
#define qmax(a, b) ((a) > (b) ? (a) : (b))

// RefPack encoder (as in EA's refcompress, with the tables on the heap; the
// window argument is not used)
#pragma code_seg(".text$00A6DBFE")
uint32_t refpack(const uint8_t *from, int len, uint8_t *dest, uint32_t maxback, int quick)
{
	unsigned int tlen;
	unsigned int tofs;
	int hash;
	int hoffset;
	int minhoffset;
	unsigned int boffset;
	unsigned int blen;
	unsigned int bcost;
	unsigned int tcost;
	int mlen;
	const uint8_t *tptr;
	const uint8_t *cptr;
	uint8_t *to;
	const uint8_t *rptr;
	unsigned int run;
	int i;
	int *hashtable;
	int *link;

	run = 0;
	cptr = rptr = from;
	to = dest;

	hashtable = (int *)malloc(65536 * sizeof(int));
	if (!hashtable)
		return 0;
	link = (int *)malloc(131072 * sizeof(int));
	if (!link)
		return 0;

	int *h = hashtable;
	for (i = 4096; i; --i)
	{
		h[0] = h[1] = h[2] = h[3] = h[4] = h[5] = h[6] = h[7] =
			h[8] = h[9] = h[10] = h[11] = h[12] = h[13] = h[14] = h[15] = -1;
		h += 16;
	}

	while (len > 0)
	{
		boffset = 0;
		blen = bcost = 2;
		mlen = qmin(len, 1028);
		hash = HASH(cptr);
		hoffset = hashtable[hash];
		minhoffset = qmax((int)(cptr - from) - 131071, 0);

		if (hoffset >= minhoffset)
		{
			do
			{
				tptr = from + hoffset;
				if (cptr[blen] == tptr[blen])
				{
					tlen = matchlen(cptr, tptr, mlen);
					if (tlen > blen)
					{
						tofs = (unsigned int)(cptr - tptr - 1);
						if (tofs < 1024 && tlen <= 10)
							tcost = 2;
						else if (tofs < 16384 && tlen <= 67)
							tcost = 3;
						else
							tcost = 4;

						if (tlen - tcost + 4 > blen - bcost + 4)
						{
							blen = tlen;
							bcost = tcost;
							boffset = tofs;
							if (blen >= 1028)
								break;
						}
					}
				}
			} while ((hoffset = link[hoffset & 131071]) >= minhoffset);
		}

		if (bcost >= blen)
		{
			hoffset = (int)(cptr - from);
			link[hoffset & 131071] = hashtable[hash];
			hashtable[hash] = hoffset;

			++run;
			++cptr;
			--len;
		}
		else
		{
			while (run > 3)   /* literal block of data */
			{
				tlen = qmin(112, run & ~3);
				run -= tlen;
				*to++ = (uint8_t)(0xe0 + (tlen >> 2) - 1);
				memcpy(to, rptr, tlen);
				rptr += tlen;
				to += tlen;
			}
			if (bcost == 2)   /* two byte int form */
			{
				*to++ = (uint8_t)(((boffset >> 8) << 5) + ((blen - 3) << 2) + run);
				*to++ = (uint8_t)boffset;
			}
			else if (bcost == 3)   /* three byte int form */
			{
				*to++ = (uint8_t)(0x80 + (blen - 4));
				*to++ = (uint8_t)((run << 6) + (boffset >> 8));
				*to++ = (uint8_t)boffset;
			}
			else   /* four byte very int form */
			{
				*to++ = (uint8_t)(0xc0 + ((boffset >> 16) << 4) + (((blen - 5) >> 8) << 2) + run);
				*to++ = (uint8_t)(boffset >> 8);
				*to++ = (uint8_t)boffset;
				*to++ = (uint8_t)(blen - 5);
			}
			if (run)
			{
				memcpy(to, rptr, run);
				to += run;
				run = 0;
			}

			if (quick)
			{
				hoffset = (int)(cptr - from);
				link[hoffset & 131071] = hashtable[hash];
				hashtable[hash] = hoffset;
				cptr += blen;
			}
			else
			{
				for (i = 0; i < (int)blen; ++i)
				{
					hash = HASH(cptr);
					hoffset = (int)(cptr - from);
					link[hoffset & 131071] = hashtable[hash];
					hashtable[hash] = hoffset;
					++cptr;
				}
			}

			rptr = cptr;
			len -= blen;
		}
	}

	while (run > 3)   /* no match at end, use literal */
	{
		tlen = qmin(112, run & ~3);
		run -= tlen;
		*to++ = (uint8_t)(0xe0 + (tlen >> 2) - 1);
		memcpy(to, rptr, tlen);
		rptr += tlen;
		to += tlen;
	}

	*to++ = (uint8_t)(0xfc + run);   /* end of stream command + 0..3 literal */
	if (run)
	{
		memcpy(to, rptr, run);
		to += run;
	}

	free(link);
	free(hashtable);
	return (uint32_t)(to - dest);
}

#pragma code_seg(".text$00A6DF84")
uint32_t refpackencode(const uint8_t *src, uint32_t length, uint8_t *dest, int *options)
{
	int quick = *options & 1;
	ggputm(dest, 0x10FB, 2);
	ggputm(dest + 2, length, 3);
	return refpack(src, length, dest + 5, 0x20000, quick) + 5;
}

#pragma code_seg(".text$00A6E14A")
bool cRZFastCompression3::ValidateCompressedData(const uint8_t *data, uint32_t length)
{
	if (length >= 7 && isrefpack(data + 4))
	{
		uint32_t compressedLength = GetLengthOfCompressedData(data);
		uint32_t decompressedLength = GetLengthOfDecompressedData(data);
		if (compressedLength <= 0x1000000 && decompressedLength <= 0x1000000)
			return true;
	}
	return false;
}

#pragma code_seg(".text$00A6E1A4")
void cRZFastCompression3::GetCompressionVersionString(cIGZString &version)
{
	cRZString versionString("0.90");
	version.Copy(versionString);
}

#pragma code_seg()
