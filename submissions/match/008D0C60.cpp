// Software copy with a tint for the Direct3D 7 driver (names inferred), for DXT1 blocks: both 565 colours of a block are multiplied
// by the colour, and the indices are changed where the products come out equal or in the other order.
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct ColorBlock
{
	uint16_t color0;
	uint16_t color1;
	uint32_t indices;
};

// Parameters: by-value structs as in the matched tint functions of the other pixel formats (0x008D08E0, 0x008D09C0, 0x008D0A60,
// 0x008D0B60); how the fields are grouped is inferred.
struct TintTarget
{
	ColorBlock *bits;
	int pitch;         // bytes; turned into the row skip
};
struct TintSource
{
	const ColorBlock *bits;
	int pitch;
};
struct TintHeightColor
{
	uint32_t height;
	uint32_t color;    // 8888
};

inline uint32_t Tint565(uint32_t color, uint32_t red, uint32_t green, uint32_t blue)
{
	return ((((color & 0xf800) * red + (color & 0x1f) * blue + 0x10010) & 0x3e03e0) + (((color & 0x7e0) * green + 0x400) & 0xf800)) >> 6;
}

#pragma code_seg(".text$008D0C60")
void __cdecl TintTexture_DXT1(TintTarget target, TintSource source, uint32_t width, TintHeightColor last)
{
	width >>= 2;
	last.height >>= 2;
	const ColorBlock *src = source.bits;
	ColorBlock *dst = target.bits;
	target.pitch -= width * 8;
	source.pitch -= width * 8;
	uint32_t red = (last.color >> 19) & 0x1f;
	uint32_t green = (last.color >> 11) & 0x1f;
	uint32_t blue = (last.color >> 3) & 0x1f;
	do
	{
		uint32_t n = width;
		do
		{
			uint32_t color0 = src->color0;
			uint32_t color1 = src->color1;
			uint32_t indices = src->indices;
			uint32_t tinted0 = Tint565(color0, red, green, blue);
			uint32_t tinted1 = Tint565(color1, red, green, blue);
			if (color0 > color1)
			{
				// Three arms: the binary tests for equal products (jne at 0x008D0D8B) with the flags of the comparison before the two
				// stores. With one copy of the stores and the test after them, cl compares again.
				if (tinted0 < tinted1)
				{
					dst->color0 = (uint16_t)tinted1;
					dst->color1 = (uint16_t)tinted0;
					indices = ~indices;
				}
				else if (tinted0 == tinted1)
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
					indices = 0;
				}
				else
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
				}
			}
			else
			{
				if (tinted0 > tinted1)
				{
					dst->color0 = (uint16_t)tinted1;
					dst->color1 = (uint16_t)tinted0;
					indices ^= (~indices >> 1) & 0x55555555;
				}
				else
				{
					dst->color0 = (uint16_t)tinted0;
					dst->color1 = (uint16_t)tinted1;
				}
			}
			dst->indices = indices;
			++src;
			++dst;
		} while (--n);
		dst = (ColorBlock *)((char *)dst + target.pitch);
		src = (const ColorBlock *)((const char *)src + source.pitch);
	} while (--last.height);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
