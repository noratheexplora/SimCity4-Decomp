// NM 00871090 mssSkipBits: Miles bit-reader, drop n bits and refill a byte
// NM 00871240 mssGetBits: Miles bit-reader, mask n bits via table 0xB112B0 and refill
// NM 008723A0 mssReadBE: big-endian n-byte read with sign extension (n=1..3)
// NM 00873520 mssFindDriver: scan table 0xB52D9C for a handle
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct BitRd { unsigned char *p; W_prmw<unsigned> bits; W_prmw<int> count; };
extern unsigned g_mask[];
#pragma code_seg(".text$00871090")
void __cdecl mssSkipBits(BitRd *r, char n)
{
	r->bits >>= n;
	r->count -= n;
	if (r->count < 8) {
		r->bits |= (unsigned)*r->p++ << r->count;
		r->count += 8;
	}
}
#pragma code_seg(".text$00871240")
unsigned __cdecl mssGetBits(BitRd *r, unsigned char n)
{
	unsigned v = r->bits & g_mask[n];
	r->bits >>= n;
	r->count -= n;
	if (r->count < 8) {
		r->bits |= (unsigned)*r->p++ << r->count;
		r->count += 8;
	}
	return v;
}
#pragma code_seg(".text$008723A0")
int __fastcall mssReadBE(const unsigned char *p, char n)
{
	int v = 0;
	for (int i = n; i; --i)
		v = (v << 8) + *p++;
	if (n == 1) { if (v > 0x7f) v -= 0x100; }
	else if (n == 2) { if (v > 0x7fff) v -= 0x10000; }
	else if (n == 3) { if (v > 0x7fffff) v -= 0x1000000; }
	return v;
}
extern unsigned char g_cnt;
extern int *g_tab[];
extern int __cdecl F86c810(int);
#pragma code_seg(".text$00873520")
int __cdecl mssFindDriver(int id)
{
    {
        unsigned char c_195;
        {
            long i;
            {
                {
                    {
                        {
                            unsigned char c_524 = g_cnt;
                            c_195 = c_524;
                        }
                        i = 0;
                        if (c_195 > i)
                        {
                            do
                            {
                                if (((g_tab[i])) && (((F86c810((*g_tab[i])) != id == 0))))
                                {
                                    return i;
                                }
                                ++i;
                            }
                            while (i < g_cnt);
                        }
                    }
                }
            }
        }
    }
}


#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
