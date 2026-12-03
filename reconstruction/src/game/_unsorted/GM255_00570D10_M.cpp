struct G255O_00570D10 { virtual void d0(); virtual void AddRef(); };
struct G255S_00570D10 { char d[0x34]; void Copy_0056D770(const G255S_00570D10 *o); };
struct G255E_00570D10 { G255O_00570D10 *p; G255S_00570D10 s; char c; };
#pragma code_seg(".text$00570D10")
G255E_00570D10 *__cdecl G255F_00570D10(G255E_00570D10 *f, G255E_00570D10 *l, G255E_00570D10 *d0)
{
	G255E_00570D10 *d = d0;
	while (f != l) {
		if (d) {
			G255O_00570D10 *o = f->p;
			d->p = o;
			if (o) o->AddRef();
			d->s.Copy_0056D770(&f->s);
			d->c = f->c;
		}
		++f; ++d;
	}
	return d;
}
#pragma code_seg()
