// Per-pixel alpha blend of two 32-bit colours (name inferred): the channels are
// blended two at a time (red/blue, alpha/green) with the 0x00FF00FF trick. (The
// original's two uses of the alpha/green term were not shared by the compiler,
// hence the macro.)
typedef unsigned int uint32_t;

#define BLEND_AG(a, bAG, alpha) (((((a) >> 8) & 0x00FF00FF) - ((bAG) >> 8)) * (alpha) + 0x00800080 + (bAG))

#pragma code_seg(".text$009855D0")
uint32_t __cdecl Blend8888(uint32_t a, uint32_t b, uint32_t alpha)
{
	uint32_t bRB = b & 0x00FF00FF;
	uint32_t bAG = b & 0xFF00FF00;
	uint32_t rb = (((a & 0x00FF00FF) - bRB) * alpha + 0x00800080 >> 8) + bRB;
	return ((rb ^ BLEND_AG(a, bAG, alpha)) & 0x00FF00FF) ^ BLEND_AG(a, bAG, alpha);
}
#pragma code_seg()
