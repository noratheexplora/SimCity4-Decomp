#pragma intrinsic(memcmp)
#include <string.h>
struct G282S_006815C0 {
	char *b; char *e; char *c;
	static const int &mn(const int &a, const int &b) { return b < a ? b : a; }
	static int cmp(const G282S_006815C0 *a, const G282S_006815C0 *o) {
		int n1 = a->e - a->b, n2 = o->e - o->b;
		const int &m = mn(n1, n2);
		int r = memcmp(a->b, o->b, m);
		if (r != 0) return r;
		return n1 < n2 ? -1 : (n1 > n2);
	}
	static bool lt(const G282S_006815C0 *a, const G282S_006815C0 *o) { return cmp(a, o) < 0; }
};
struct G282V_006815C0 : G282S_006815C0 { virtual void d0(); unsigned rc; };
struct G282N_006815C0 { int color; G282N_006815C0 *parent; G282N_006815C0 *left; G282N_006815C0 *right; G282V_006815C0 val; static const G282V_006815C0 &key(const G282N_006815C0 *n) { return n->val; } };
struct G282I_006815C0 { G282N_006815C0 *node; void Dec_006809E0(); };
struct G282P_006815C0 { G282N_006815C0 *first; bool second; G282P_006815C0(G282N_006815C0 *a, bool b) : first(a), second(b) {} };
bool __cdecl G282Lt_004B5CA0(const G282S_006815C0 *a, const G282S_006815C0 *b);
struct G282H_006815C0 { int cnt; G282N_006815C0 *parent; G282N_006815C0 *left; G282N_006815C0 *right; };
struct G282T_006815C0 {
	G282H_006815C0 *head;
	G282I_006815C0 Ins_00681500(G282N_006815C0 *x, G282N_006815C0 *y, const G282V_006815C0 *v, int w);
	G282P_006815C0 insert_unique(const G282V_006815C0 &v);
};
#pragma code_seg(".text$006815C0")
G282P_006815C0 G282T_006815C0::insert_unique(const G282V_006815C0 &v)
{
	G282N_006815C0 *y = (G282N_006815C0 *)head;
	G282N_006815C0 *x = head->parent;
	bool comp = true;
	while (x) {
		y = x;
		comp = G282S_006815C0::lt(&v, &G282N_006815C0::key(x));
		x = comp ? x->left : x->right;
	}
	G282I_006815C0 j; j.node = y;
	if (comp) {
		if (y == head->left)
			return G282P_006815C0(Ins_00681500(x, y, &v, 0).node, true);
		j.Dec_006809E0();
	}
	const G282V_006815C0 *k = &G282N_006815C0::key(j.node);
	if (G282Lt_004B5CA0(k, &v)) {
		return G282P_006815C0(Ins_00681500(x, y, &v, 0).node, true);
	}
	return G282P_006815C0(j.node, false);
}
#pragma code_seg()
