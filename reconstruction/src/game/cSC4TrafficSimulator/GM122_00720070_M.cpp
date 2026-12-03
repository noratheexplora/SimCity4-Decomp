struct G122N_00720070 { G122N_00720070 *next; unsigned short key; };
struct G122_00720070 {
	char pad[0x7d0];
	struct Vec_00720070 { G122N_00720070 **bb, **be; unsigned size() const { return be - bb; } G122N_00720070 *&operator[](unsigned i) { return bb[i]; } } buckets;
	bool Has(unsigned char hi, unsigned lo);
};
#pragma code_seg(".text$00720070")
bool G122_00720070::Has(unsigned char hi, unsigned lo)
{
	unsigned short key = (unsigned short)((hi << 8) | lo);
	unsigned cnt = 0;
	unsigned n = buckets.size();
	unsigned idx = key % n;
	for (G122N_00720070 *p = buckets[idx]; p; p = p->next)
		if (p->key == key)
			cnt++;
	return cnt != 0;
}
#pragma code_seg()
