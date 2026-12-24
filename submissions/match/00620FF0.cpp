// flags: 
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct sEdgeFlags
{
	uint32_t value;
	uint8_t Get(int edge) const { return (uint8_t)(value >> (edge * 8)); }
	void Set(int edge, uint8_t flags)
	{
		int shift = edge * 8;
		value &= ~(0xffu << shift);
		value |= (uint32_t)flags << shift;
	}
	uint8_t GetHigh(int edge) const { int shift = edge * 8; return (uint8_t)(value >> shift >> 2) & 1; }
	void Rotate(int edge, uint8_t rotation);
	void SetMinor(int edge, uint8_t minor);
};
#pragma code_seg(".text$00620FF0")
void sEdgeFlags::Rotate(int edge, uint8_t rotation)
{
	uint8_t turned[8] = { 2, 3, 0, 1, 2, 3, 0, 1 };
	Set(edge, (uint8_t)((GetHigh(edge) << 2) | turned[(rotation + edge * 2) & 7]));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
