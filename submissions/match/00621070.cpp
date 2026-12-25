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
	
	void Rotate(int edge, uint8_t rotation);
	void SetMinor(int edge, uint8_t minor);
};
#pragma code_seg(".text$00621070")
void sEdgeFlags::SetMinor(int edge, uint8_t minor)
{
	Set(edge, (uint8_t)((Get(edge) & 7) | (minor << 3)));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
