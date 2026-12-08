struct G234B_006BAE30 {
	int x0, y0, x1, y1; int pad10; unsigned w, h; int pad1c; unsigned** rows;
	bool Test(int x, bool y) {
		unsigned a = x - x0; unsigned b = y - y0;
		if (a < w && b < h) return (rows[a][b >> 5] & (1 << (b & 31))) != 0;
		return false;
	}
};
struct G234_006BAE30 {
	char pad[0xc]; G234B_006BAE30* bm; char pad2[0x28 - 0x10]; bool flag;
	bool Do();
};
#pragma code_seg(".text$006BAE30")
bool G234_006BAE30::Do()
{
    long x;
    G234B_006BAE30 *b;
    int y;
    if (!flag)
    {
        G234B_006BAE30* c_5 = *(G234B_006BAE30* *)&bm;
        b = c_5;
        x = b->x0;
        flag = true;
        if (x <= b->x1)
        {
            do
            {
                y = b->y0;
                if (y <= b->y1)
                {
                    do
                    {
                        y++;
                        if (b->Test(x, y))
                        {
                            return false;
                            flag = false;
                        }
                    }
                    while (y <= b->y1);
                }
                x++;
            }
            while (x <= b->x1);
        }
    }
    return flag;
}
#pragma code_seg()
