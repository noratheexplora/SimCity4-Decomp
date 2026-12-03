//@@block 00740A20
struct Rect1291_00740A20_00740A20 { int x0, y0, x1, y1; };
struct Cell1291_00740A20_00740A20 { char pad[0x22]; unsigned short flags; };
class G1291_00740A20_00740A20
{
public:
	char pad[0x38];
	unsigned int w;    // +0x38
	unsigned int h;    // +0x3c
	char pad40[0x2c];
	Cell1291_00740A20_00740A20 *cells;   // +0x6c
	void GetBounds(Rect1291_00740A20_00740A20 *r, unsigned short mask);
};
#pragma code_seg(".text$00740A20")
void G1291_00740A20_00740A20::GetBounds(Rect1291_00740A20_00740A20 *r, unsigned short mask)
{
	r->y0 = 0x7fffffff;
	r->x0 = 0x7fffffff;
	r->y1 = (int)0x80000000;
	r->x1 = (int)0x80000000;
	for (int y = 0; (unsigned int)y < h; y++)
	{
		int row = w * y;
		for (int x = 0; (unsigned int)x < w; x++, row++)
		{
			if (cells[row].flags & mask)
			{
				if (x < r->x0)
					r->x0 = x;
				if (x > r->x1)
					r->x1 = x;
				if (y < r->y0)
					r->y0 = y;
				if (y > r->y1)
					r->y1 = y;
			}
		}
	}
}
#pragma code_seg()

