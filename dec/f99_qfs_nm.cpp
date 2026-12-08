// flags: o1
// NEAR MISSES: Hash24 0x932F76 / Crc32 0x932FCF (original passes a dummy this at [ebp+0xb]/[ebp+0xf] to the table initializer, no local), PutBE 0x93302E (eax=dst, v and n stay on the stack in an ebp frame), ReadQfsSize 0x933058 (register roles swapped), WriteQfs 0x93342F (needs PutBE).
// Checksums and the QFS container header (0x10FB big-endian magic + 3-byte
// size). Names inferred. The CRC tables are built by 0x00932F06 (an empty
// class method here).
typedef unsigned int u32;

struct cF99Empty { cF99Empty(); };   // 0x00932F06 (builds the CRC tables once)
extern "C" int __cdecl toupper(int c);     // 0x009F0543
extern u32 g_crc24[256];     // 0x00B62F00
extern u32 g_crc32[256];     // 0x00B62B00
extern bool g_crcReady;      // 0x00B63300

int __cdecl F99Compress(const unsigned char *src, u32 len, unsigned char *dst, int flag);   // 0x009330A5
void __cdecl F99Construct1C(void *p, const void *v);                                      // 0x009A7610

#pragma code_seg(".text$00932F76")
u32 F99Hash24(const char *s, bool nocase)
{
	if (!g_crcReady)
	{
		cF99Empty t;
	}
	u32 h = 0xB704CE;
	for (; *s; ++s)
	{
		int c = *s;
		if (nocase)
			c = toupper(c);
		h = (h << 8) ^ g_crc24[((h >> 16) ^ c) & 0xFF];
	}
	return h & 0xFFFFFF;
}

#pragma code_seg(".text$00932FCF")
u32 F99Crc32(const unsigned char *p, u32 n)
{
	if (!g_crcReady)
	{
		cF99Empty t;
	}
	u32 c = 0xFFFFFFFF;
	if (n)
	{
		do
		{
			c = (c << 8) ^ g_crc32[((c >> 24) ^ *p) & 0xFF];
			p++;
		} while (--n);
	}
	return c;
}

#pragma code_seg(".text$0093302E")
static void PutBE(unsigned char *dst, u32 v, int n)
{
	v <<= (4 - n) * 8;
	for (int i = n; i; --i)
	{
		u32 t = v;
		v <<= 8;
		*dst++ = (unsigned char)(t >> 24);
	}
}

__forceinline u32 F99Rd(const unsigned char *q, int n)
{
	u32 r = 0;
	for (int i = n; i; --i)
		r = (r << 8) + *q++;
	return r;
}

__forceinline u32 F99RdP(const unsigned char *&q, int n)
{
	u32 r = 0;
	for (int i = n; i; --i)
		r = (r << 8) + *q++;
	return r;
}

#pragma code_seg(".text$00933058")
u32 F99ReadQfsSize(const unsigned char *p)
{
	if (F99Rd(p, 2) == 0x10FB)
	{
		p += 2;
		return F99RdP(p, 3);
	}
	p += 5;
	return F99RdP(p, 3);
}

#pragma code_seg(".text$0093342F")
int F99WriteQfs(const unsigned char *src, u32 len, unsigned char *dst, const int *flagp)
{
	int flag = 0;
	if (flagp && *flagp)
		flag = 1;
	PutBE(dst, 0x10FB, 2);
	PutBE(dst + 2, len, 3);
	return F99Compress(src, len, dst + 5, flag) + 5;
}

#pragma code_seg()
