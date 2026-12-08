// flags: o1
// T2K hash table constructor (names inferred): picks an odd table size with no small factors.
struct tsiMemObject;
struct HashTab {
	tsiMemObject *mem;   // +0
	int z4;
	int z8;              // +8
	int n;               // +0xc
	int z10;             // +0x10
	int size;            // +0x14
	int p3;              // +0x18
	int p4;              // +0x1c
	unsigned short *tab; // +0x20
	int z24;             // +0x24
	int c28;             // +0x28
	int z2c;             // +0x2c
};
void *tsi_AllocMem(tsiMemObject *t, unsigned size);
#pragma code_seg(".text$008A1F0E")
HashTab *New_HashTab(tsiMemObject *mem, int n, int p3, int p4)
{
	HashTab *t = (HashTab *)tsi_AllocMem(mem, 0x30);
	int size, i;
	t->p3 = p3;
	t->z8 = 0;
	t->z10 = 0;
	t->z24 = 0;
	t->z2c = 0;
	t->p4 = p4;
	t->n = n;
	t->mem = mem;
	t->c28 = 0x100;
	size = ((n + (2 * n + 3) / 3 + 2) >> 1) * 2 + 3;
	while ((size & 1) == 0 || size % 3 == 0 || size % 5 == 0 || size % 7 == 0 ||
		(size > 11 && size % 11 == 0) || (size > 13 && size % 13 == 0))
		size += 2;
	t->size = size;
	t->tab = (unsigned short *)tsi_AllocMem(t->mem, size * 4);
	for (i = 0; i < size; i++) {
		t->tab[i * 2] = 0xffff;
		t->tab[i * 2 + 1] = 0xffff;
	}
	return t;
}
#pragma code_seg()
