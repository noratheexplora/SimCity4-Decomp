struct G122Tm_00817D80 { int sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" int __cdecl G122Mktime_009F0938(G122Tm_00817D80 *t);
extern int DAT_00b18ba8;
#pragma code_seg(".text$00817D80")
int __cdecl G122Time_00817D80(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
	G122Tm_00817D80 t;
	t.sec = p8;
	t.min = p7;
	t.hour = p6;
	t.mday = p2;
	t.mon = p3 - 1;
	t.year = p4 - 1900;
	t.wday = p1 - 1;
	t.yday = p5 - 1;
	t.isdst = 1;
	return G122Mktime_009F0938(&t) - DAT_00b18ba8;
}
#pragma code_seg()
