// flags: od
// NM 00892EA0 CPU speed record lookup (SEH try/finally resets the thread priority); returns a 16-byte struct by hidden pointer; /Od; draft, control flow complete
#include <windows.h>
struct d17R { int a, b, c, d; };
unsigned short d17Fn2b50();            // 0x892B50
unsigned d17Fn2c50();                  // 0x892C50
d17R *d17Fn3060(d17R *out);            // 0x893060
d17R *d17Fn3280(d17R *out, int v);     // 0x893280
extern int d17Tbl[12];                 // 0xAC53CC
#pragma code_seg(".text$00892EA0")
d17R d17CpuRec(int arg)
{
	d17R res = {0, 0, 0, 0};
	int v = 0;
	unsigned short t = d17Fn2b50();
	unsigned feat = d17Fn2c50();
	bool hi = (t & 0x8000) != 0;
	bool flag = false;
	t &= 0x7fff;
	if (t >= 0xc) t = 0xb;
	if (arg <= 0) {
		v = d17Tbl[t] * 4000;
	} else {
		if (arg > 0x96) arg = 0x96;
		v = arg * 4000;
		flag = true;
	}
	__try {
		if ((feat & 0x10) && !flag) {
			d17R tmp0;
			d17R tmp = *d17Fn3060(&tmp0);
			return tmp;
		}
		if (t >= 3 || hi) {
			d17R tmp0;
			d17R tmp = *d17Fn3280(&tmp0, v);
			return tmp;
		}
	} __finally {
		SetThreadPriority(GetCurrentThread(), 0);
	}
	return res;
}
#pragma code_seg()
