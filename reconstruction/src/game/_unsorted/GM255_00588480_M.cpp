struct G255A_00588480 { char d[12]; void Copy_0050BCB0(const G255A_00588480 *o); };
struct G255B_00588480 { char d[12]; void Copy_00464760(const G255B_00588480 *o); };
struct G255E_00588480 { G255A_00588480 a; G255B_00588480 b; int c; };
#pragma code_seg(".text$00588480")
G255E_00588480 *__cdecl G255F_00588480(G255E_00588480 *f, G255E_00588480 *l, G255E_00588480 *d0)
{
	G255E_00588480 *d = d0;
	while (f != l) {
		if (d) {
			d->a.Copy_0050BCB0(&f->a);
			d->b.Copy_00464760(&f->b);
			d->c = f->c;
		}
		++f; ++d;
	}
	return d;
}
#pragma code_seg()
