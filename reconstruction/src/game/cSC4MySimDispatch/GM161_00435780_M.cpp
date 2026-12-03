struct G161_00435780 {
	char pad0[0x34];
	int f34, f38, f3c;
	char pad40[8];
	unsigned f48;
	char pad4c[0xfc - 0x4c];
	unsigned ffc;
	unsigned f100;
	char f104[4];
	unsigned F00431780();
	void F00431f70();
	void F00431a30(unsigned id, unsigned a, unsigned b, int z);
	void F00435610(unsigned a, void *b);
	bool UpdateTrackingOccupant();
};
#define G161_SETBIT(bit) { unsigned nv = f48; unsigned old = nv; if (bit) nv |= 0x100; else nv &= 0xfffffeff; f48 = nv; if (old != nv) { F00431a30(0x4bb2d020, old, nv, 0); f34++; } }
#pragma code_seg(".text$00435780")
bool G161_00435780::UpdateTrackingOccupant()
{
	if (f38 == f34) {
		unsigned e = ffc;
		if (e == F00431780())
			return true;
	}
	bool bit = (f48 >> 8) & 1;
	if (ffc != 0 || f3c != -1) {
		F00431f70();
		G161_SETBIT(bit)
	}
	if (bit)
		F00435610(f100, f104);
	G161_SETBIT(bit)
	return true;
}
#pragma code_seg()

