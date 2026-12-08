// NM 0088F8D0 pick, for each of 8 slots, the best-matching 0x28-byte entry of a vector (ranked by two thresholds); inlined vector<Entry> push_back/clear; draft, control flow approximate
#include <string.h>
#include <vector>
struct d17E { unsigned f[10]; };   // 0x28 bytes; f[7]=+0x1c, f[8]=+0x20, f[9]=+0x24
struct d17Vec { d17E *b, *e; };
int d17Fnbd20(int);   // 0x88BD20
int d17Fnbcd0(int);   // 0x88BCD0
#pragma code_seg(".text$0088F8D0")
void d17Pick8(d17Vec *src, d17E *out)
{
	d17E *beg = src->b, *end = src->e;
	std::vector<d17E> tmp;
	for (int slot = 0; slot < 8; slot++) {
		int kind = slot, code = slot;
		if (slot >= 5 && slot <= 7) {
			if (slot == 5) { code = 9; kind = 3; }
			else if (slot == 6) { code = 0xb; kind = 2; }
			else { code = 0xd; kind = 2; }
		}
		d17E *hit = beg;
		for (; hit != end; hit++) if (hit->f[9] == (unsigned)code) break;
		if (hit != end && slot >= 0) {
			out[slot] = *hit;
			continue;
		}
		int wantA = d17Fnbd20(kind);
		int wantB = d17Fnbcd0(kind);
		int cls = 0;
		tmp.clear();
		for (d17E *e = beg; e != end; e++) {
			unsigned a = e->f[7], b = e->f[8];
			int c = 0;
			if (a < (unsigned)wantA) c = 1;
			else if (a > (unsigned)wantA && cls < 2) c = 2;
			else if (a == (unsigned)wantA) c = 3;
			if (wantB > 0) {
				if (b != 0 && b < (unsigned)wantB) c = 4;
				else if (b > (unsigned)wantB) c = 5;
				else if (b == (unsigned)wantB) c = 6;
			}
			if (b == (unsigned)wantB && a == (unsigned)wantA) c = 7;
			if (c == 0) continue;
			if ((int)cls < c) { tmp.clear(); cls = c; }
			tmp.push_back(*e);
		}
		if (tmp.empty()) memset(&out[slot], 0, sizeof(d17E));
		else out[slot] = tmp[0];
	}
}
#pragma code_seg()
