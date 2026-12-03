struct G137Tm_00470B50 { int sec, min, hour, mday, mon, year; };
struct G137D_00470B50 { int v, w; void Set_009130BE(int m, int d, int y); };
struct G137R_00470B50 { int v; };
struct G137T_00470B50 {
	int v;
	G137R_00470B50* Make_00470010(G137D_00470B50* d, int h, int m, int s);
	G137T_00470B50* Ctor();
};
void G137Time_009EFB59(long* t);
G137Tm_00470B50* G137Local_009EF9D9(long* t);
#pragma code_seg(".text$00470B50")
G137T_00470B50* G137T_00470B50::Ctor()
{
	long t;
	G137T_00470B50 r;
	G137D_00470B50 d;
	G137Time_009EFB59(&t);
	G137Tm_00470B50* p = G137Local_009EF9D9(&t);
	d.Set_009130BE(p->mon + 1, p->mday, p->year + 1900);
	v = r.Make_00470010(&d, p->hour, p->min, p->sec)->v;
	return this;
}
#pragma code_seg()
