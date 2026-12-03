// flags: o1
// RefPack ("QFS", header 0x10FB) compression: the compressor core (0x009330A5),
// the big-endian writer helper (0x0093302E, argument in eax) and the wrapper
// that writes the 5-byte header (0x0093342F). Names inferred.
#include <stdlib.h>
#include <string.h>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

int RefPackCompressCore(const uint8_t *src, int length, uint8_t *dst, int fast);

// writes the low `count` bytes of value, most significant first
#pragma optimize("y", off)
#pragma code_seg(".text$0093302E")
static __declspec(noinline) void PutBigEndian(uint8_t *p, uint32_t value, int count)
{
	int *pc = &count;
	value <<= (4 - count) * 8;
	if (*(volatile int *)&count)
	{
		int n = *(volatile int *)&count;
		do
		{
			*p++ = (uint8_t)(*(volatile uint32_t *)&value >> 24);
			value <<= 8;
		} while (--n);
	}
}
#pragma optimize("", on)


#pragma code_seg(".text$0093342F")
int RefPackCompress(const uint8_t *src, int length, uint8_t *dst, const int *flag)
{
	int fast = 0;
	if (flag && *flag)
		fast = 1;
	PutBigEndian(dst, 0x10fb, 2);
	PutBigEndian(dst + 2, length, 3);
	return RefPackCompressCore(src, length, dst + 5, fast) + 5;
}
#pragma code_seg()

