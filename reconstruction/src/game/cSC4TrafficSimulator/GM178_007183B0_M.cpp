struct G178_N_007183B0 { char pad0[6]; char t6; char pad7[5]; short sC, sE, s10, s12; G178_N_007183B0 *next; };
struct G178_R_007183B0 { G178_N_007183B0 **cells; int a, b; };
struct G178_C_007183B0 {
	char pad0[0x7c];
	char *m7c;
	char pad80[0x194 - 0x80];
	int w;
	int h;
	void Pre();
	void Set(int x, int y, int a, int k);
	void Update();
};
#pragma code_seg(".text$007183B0")
void G178_C_007183B0::Update()
{
	Pre();
	int x = 0;
	if (0 < w) {
		int off = 0;
		do {
			int y = 0;
			if (0 < h) {
				do {
					for (G178_N_007183B0 *n = ((G178_R_007183B0 *)(m7c + off))->cells[y]; n; n = n->next) {
						if (n->t6 == 1) {
							if (n->sC == 0) Set(x, y, 1, 0);
							if (n->sE == 0) Set(x, y, 1, 1);
							break;
						}
					}
					y++;
				} while (y < h);
			}
			x++;
			off += 0xc;
		} while (x < w);
	}
	int xx = w - 1;
	if (-1 < xx) {
		int off = xx * 0xc;
		do {
			int y = h - 1;
			if (-1 < y) {
				do {
					for (G178_N_007183B0 *n = ((G178_R_007183B0 *)(m7c + off))->cells[y]; n; n = n->next) {
						if (n->t6 == 1) {
							if (n->s10 == 0) Set(xx, y, 1, 2);
							if (n->s12 == 0) Set(xx, y, 1, 3);
							break;
						}
					}
					y--;
				} while (y > -1);
			}
			xx--;
			off -= 0xc;
		} while (xx > -1);
	}
}
#pragma code_seg()
