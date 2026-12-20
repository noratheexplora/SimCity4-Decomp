// flags: o1
// RefPack ("QFS") header reader: returns the uncompressed size stored after
// the 0x10FB magic (5-byte header) or after a leading 3-byte field (8-byte
// header). Names inferred.
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// reads `count` bytes, most significant first
__forceinline uint32_t GetBigEndian_00933058(const uint8_t *p, int count)
{
	uint32_t value = 0;
	do
	{
		value = (value << 8) + *p++;
	} while (--count);
	return value;
}

#pragma code_seg(".text$00933058")
uint32_t RefPackUncompressedSize_00933058(const uint8_t *src)
{
	uint32_t size;
	if (GetBigEndian_00933058(src, 2) == 0x10fb)
		size = GetBigEndian_00933058(src + 2, 3);
	else
		size = GetBigEndian_00933058(src + 5, 3);
	return size;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
