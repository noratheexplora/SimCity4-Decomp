struct G137V_0057C750 { unsigned a,b,c,d,e,f,g,h; void Cp(const G137V_0057C750& o){a=o.a;b=o.b;c=o.c;d=o.d;e=o.e;f=o.f;g=o.g;h=o.h;} };
struct G137N_0057C750 { G137N_0057C750* next; G137N_0057C750* prev; G137V_0057C750 v; };
void* G137New_0090CF54(unsigned n);
struct G137L_0057C750 {
	G137N_0057C750** Ins(G137N_0057C750** out, G137N_0057C750* pos, const G137V_0057C750& v);
};
#pragma code_seg(".text$0057C750")
G137N_0057C750** G137L_0057C750::Ins(G137N_0057C750** out, G137N_0057C750* pos, const G137V_0057C750& v)
{
	G137N_0057C750* n = (G137N_0057C750*)G137New_0090CF54(sizeof(G137N_0057C750));
	if (&n->v) n->v.Cp(v);
	G137N_0057C750* pr = pos->prev;
	n->next = pos;
	n->prev = pr;
	pr->next = n;
	pos->prev = n;
	*out = n;
	return out;
}
#pragma code_seg()
