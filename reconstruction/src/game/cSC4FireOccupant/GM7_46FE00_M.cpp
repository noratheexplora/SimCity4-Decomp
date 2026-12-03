struct cSC4FireOccupant { char pad[0x50]; unsigned v; unsigned Extinguish(unsigned a); };
#pragma code_seg(".text$0046FE00")
unsigned cSC4FireOccupant::Extinguish(unsigned a)
{
	if (v == 0) { v = a; return a; }
	if (a > v) v = 0;
	return v;
}
#pragma code_seg()
