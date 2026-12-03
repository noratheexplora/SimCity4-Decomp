//@@block 00417600
struct G160D_00417600_00417600 {
	long f0;
	int days;
	G160D_00417600_00417600 *Ctor_009130BE(int a, int b, unsigned y);
	G160D_00417600_00417600 Add_00912C42(int n);
};
extern int DAT_00b6289c_00417600;
extern long DAT_00b18ba8_00417600;
//<<
struct T160_00417600 { long t; T160_00417600(long v) : t(v) {} };
inline T160_00417600 Mk_00417600(const G160D_00417600_00417600 &d) { return T160_00417600((d.days - DAT_00b6289c_00417600) * 86400 + DAT_00b18ba8_00417600 + 7200); }
#pragma code_seg(".text$00417600")
T160_00417600 __cdecl G160_BeginDST_00417600_00417600(unsigned year)
{
    G160D_00417600_00417600 d;
    d.Ctor_009130BE(4, 8, year);
    if (year > 0x7c2)
        return Mk_00417600(d.Add_00912C42(7));
    if (year == 0x7b6) {
        G160D_00417600_00417600 t;
        return Mk_00417600(*t.Ctor_009130BE(1, 6, year));
    }
    if (year == 0x7b7) {
        G160D_00417600_00417600 t;
        return Mk_00417600(*t.Ctor_009130BE(2, 0x17, year));
    }
    return Mk_00417600(d.Add_00912C42(7));
}
#pragma code_seg()
//>>
