// flags: o1
// Element allocators of two vector-like helpers (AllocV: 16-byte elements, 0x8FDFDC;
// the 8-byte one at 0x8FDFF5 is a second AllocV-like object, class name unknown).
void *RZSTLAlloc(unsigned n);   // 0x0090CF54

struct S16 { int d[4]; };
struct S8 { int d[2]; };
struct AllocV { S16 *allocate(unsigned n); };
struct AllocH { S8 *allocate(unsigned n); };

#pragma code_seg(".text$008FDFDC")
S16 *AllocV::allocate(unsigned n)
{
	if (n)
		return (S16 *)RZSTLAlloc(n * 16);
	return 0;
}

#pragma code_seg(".text$008FDFF5")
S8 *AllocH::allocate(unsigned n)
{
	if (n)
		return (S8 *)RZSTLAlloc(n * 8);
	return 0;
}
#pragma code_seg()
