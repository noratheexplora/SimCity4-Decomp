// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// NM 00871090 mssSkipBits_00871090: Miles bit-reader, drop n bits and refill a byte
// NM 00871240 mssGetBits_00871090: Miles bit-reader, mask n bits via table 0xB112B0 and refill
// NM 008723A0 mssReadBE: big-endian n-byte read with sign extension (n=1..3)
// NM 00873520 mssFindDriver: scan table 0xB52D9C for a handle
struct BitRd_00871090 { unsigned char *p; unsigned bits; int count; };
extern unsigned g_mask_00871090[];
#pragma code_seg(".text$00871090")
void __cdecl mssSkipBits_00871090(BitRd_00871090 *r, int n)
{
	r->bits >>= n;
	r->count -= n;
	if (r->count < 8) {
		r->bits |= (unsigned)*r->p++ << r->count;
		r->count += 8;
	}
}
#pragma code_seg(".text$00871240")
unsigned __cdecl mssGetBits_00871090(BitRd_00871090 *r, int n)
{
	unsigned v = r->bits & g_mask_00871090[n];
	r->bits >>= n;
	r->count -= n;
	if (r->count < 8) {
		r->bits |= (unsigned)*r->p++ << r->count;
		r->count += 8;
	}
	return v;
}
extern unsigned char g_cnt_00871090;
extern int *g_tab_00871090[];
extern int __cdecl F86c810_00871090(int);
#pragma code_seg()
