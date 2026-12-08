// flags: o1
// Font rasteriser: character code to glyph index lookup (names inferred).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct CEnt { short a, b, code, glyph; };
struct CMap { char pad[0x24]; CEnt *ents; char pad2[4]; int n; };
extern "C" {
#pragma code_seg(".text$008A0A72")
short Char_ToGlyph(char *f, short code)
{
	int n = M(short, f, 0x30);
	short *tab = M(short *, f, 0x34);
	int i = 0;
	if (n > 0) {
		do {
			short c = tab[i];
			if (c == code)
				break;
			i++;
		} while (i < n);
	}
	int found = i < n;
	M(int, f, 0x220) = found;
	if (found)
		return i;
	CMap *cm = M(CMap *, f, 0x21c);
	int n2 = cm->n;
	if (n2) {
		int j = 0;
		if (n2 > 0) {
			CEnt *p = cm->ents;
			do {
				if (p->code == code)
					break;
				j++;
				p++;
			} while (j < M(CMap *, f, 0x21c)->n);
		}
		found = j < n2;
		M(int, f, 0x220) = found;
		if (found)
			return cm->ents[j].glyph;
	}
	return 0;
}
#pragma code_seg()
}
