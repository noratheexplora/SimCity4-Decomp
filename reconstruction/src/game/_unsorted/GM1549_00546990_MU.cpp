//@@block 00546990
struct G336S_00546990 { unsigned int a, b, c; G336S_00546990() : a(0), b(0), c(0) {} G336S_00546990(G336S_00546990 const &o) : a(o.a), b(o.b), c(o.c) {} };
struct G336Pool_00546990 { char pad[8]; void **head; int cnt; };
struct G336Own_00546990 { void *v; G336Pool_00546990 *p; void **Refill(); };
extern G336Own_00546990 DAT_00b0a018_00546990;
struct G336O_00546990_00546990;
struct G336T_00546990_00546990 {
	char pad[0x3c]; unsigned lim; char pad2[8]; unsigned cur;
	bool Run(G336O_00546990_00546990 *o); bool Fin_00546990(G336O_00546990_00546990 *o);
};
struct G336O_00546990_00546990 { G336O_00546990_00546990 *Ctor(G336T_00546990_00546990 *t, G336S_00546990 s); };
#pragma code_seg(".text$00546990")
bool G336T_00546990_00546990::Run(G336O_00546990_00546990 *o)
{
	if (!o) {
		if (cur < lim) {
			void **n = DAT_00b0a018_00546990.p->head;
			if (!n)
				n = DAT_00b0a018_00546990.Refill();
			DAT_00b0a018_00546990.p->head = (void **)*n;
			DAT_00b0a018_00546990.p->cnt++;
			o = ((G336O_00546990_00546990 *)n)->Ctor(this, G336S_00546990());
		} else
			return false;
	}
	return Fin_00546990(o);
}
#pragma code_seg()







