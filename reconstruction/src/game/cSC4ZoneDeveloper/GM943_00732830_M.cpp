//@@block 00732830
struct Inner;
struct Hd { int p0; Hd* c; Hd* n; Hd* r; };
struct Nd;
struct In { Hd* h; int cnt; void Free(Nd* e); };
struct Nd { int p0, p4; Nd* next; Nd* child; int p10; In in; };
struct Lf { int p0; int p4; Lf* next; Nd* e; };
void __cdecl FUN_0090cf63(void* p);
struct Tr { void Erase(Nd* n); };
void __fastcall FUN_0072acc0(In* c, int d, Nd* a);
#pragma code_seg(".text$00732830")
void Tr::Erase(Nd* n)
{
	while (n != 0) {
		Erase(n->child);
		Nd* nx = n->next;
		In* i = &n->in;
		if (i->cnt != 0) {
			Lf* e = (Lf*)i->h->c;
			while (e != 0) {
				i->Free(e->e);
				Lf* t = e->next;
				FUN_0090cf63(e);
				e = t;
			}
			i->h->n = i->h;
			i->h->c = 0;
			i->h->r = i->h;
			i->cnt = 0;
		}
		if (i->h != 0) FUN_0090cf63(i->h);
		FUN_0090cf63(n);
		n = nx;
	}
}
#pragma code_seg()





