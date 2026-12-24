// restarts the spiral walk at a cell (class and member names inferred from the use)
// Each arm writes all four members, as in 0x0043FE80; their order is that of the copy expanded in 0x0052B450.
struct cRZRect
{
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
	int left, top, right, bottom;
};
class SpiralIterator
{
public:
	void Reset(int startX, int startZ);
private:
	int x, z;
	int ringX, ringZ;               // where the walk turns next
	cRZRect range;                  // +0x10
	unsigned char clockwise;        // +0x20
	int direction;                  // +0x24
	char state;                     // +0x28: 0 at the start, 1 walking, 2 done
	bool alongX;                    // +0x29
	char finished;                  // +0x2a: one bit per side that left the range
	int steps;                      // +0x2c
};
#pragma code_seg(".text$0043FE10")
void SpiralIterator::Reset(int startX, int startZ)
{
	x = startX;
	z = startZ;
	steps = 0;
	if (clockwise == 1)
	{
		ringX = startX + 1;
		ringZ = startZ;
		alongX = true;
		direction = 1;
	}
	else
	{
		ringX = startX - 1;
		ringZ = startZ;
		alongX = true;
		direction = -1;
	}
	finished = 0;
	state = 0;
	if (!range.Contains(startX, startZ))
	{
		state = 2;
		finished = 0xf;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
