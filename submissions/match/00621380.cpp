// Turns a set of edge flags by a number of quarter turns: the flags of edge i go to edge (rotation + i) % 4.
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// One byte of flags per edge. The loop over the four edges and Get are those of the integrated neighbour 0x621440.
struct sEdgeFlags
{
	uint32_t value;
	uint8_t Get(int edge) const { return (uint8_t)(value >> (edge * 8)); }
	void Set(int edge, uint8_t flags)
	{
		int shift = (edge % 4) * 8;   // computed once in the assembly, used by both shifts
		value &= ~(0xffu << shift);
		value |= (uint32_t)flags << shift;
	}
	void Rotate(int rotation, sEdgeFlags *out) const;
};

#pragma code_seg(".text$00621380")
void sEdgeFlags::Rotate(int rotation, sEdgeFlags *out) const
{
	out->value = 0;
	for (int edge = 0; edge < 4; ++edge)
		out->Set(rotation + edge, Get(edge));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
