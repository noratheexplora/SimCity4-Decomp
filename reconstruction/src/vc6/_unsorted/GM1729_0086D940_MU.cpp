// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086D940")
unsigned __cdecl G90F_0086D940_0086D940(unsigned __int64 v, unsigned d) { unsigned lo = (unsigned)v, hi = (unsigned)(v >> 32), q = 0; for (int i = 32; i; i--) { q += q; hi = (lo >> 31) + hi * 2; lo += lo; if (hi >= d) { hi -= d; q++; } } return q; }
#pragma code_seg()
