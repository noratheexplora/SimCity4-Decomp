struct G175_N_00526960 { G175_N_00526960 *next; unsigned short x, y; };
struct G175_It_00526960 {
	G175_N_00526960 *cur; void *tbl;
	G175_N_00526960 *Adv();
};
struct G175_Map_00526960 {
	char pad[4];
	G175_N_00526960 *Find(const unsigned short *k);
	void Begin(G175_It_00526960 *it);
};
struct G175_T_00526960 {
	char pad[0xaa8]; G175_Map_00526960 map;
	bool F(const unsigned short *p, unsigned *out);
};
#pragma code_seg(".text$00526960")
bool G175_T_00526960::F(const unsigned short *p, unsigned *out)
{
	if (map.Find(p)) {
		*out = *(const unsigned *)p;
		return true;
	}
	bool found = false;
	int best = 0x7fffffff;
	G175_It_00526960 t;
	map.Begin(&t);
	G175_It_00526960 it = t;
	if (it.cur) {
		G175_N_00526960 *n = it.cur;
		do {
			unsigned short dx = n->x - p[0];
			unsigned short dy = n->y - p[1];
			int d = dx * dx + dy * dy;
			if (d < best) { best = d; *out = *(unsigned *)&n->x; found = true; }
			n = n->next;
			if (!n) n = it.Adv();
			it.cur = n;
		} while (n);
	}
	return found;
}
#pragma code_seg()
