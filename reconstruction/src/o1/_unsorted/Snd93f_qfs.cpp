// flags: o1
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

#pragma code_seg(".text$009334F1")
void *__cdecl F99FillN1C(void *p, u32 n, const void *v)
{
	char *q = (char *)p;
	for (; n > 0; --n)
	{
		F99Construct1C(q, v);
		q += 0x1C;
	}
	return q;
}
#pragma code_seg()
