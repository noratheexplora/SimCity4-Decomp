#pragma intrinsic(memcmp)
#include <string.h>
struct G282S_005E86D0 {
	char *b; char *e; char *c;
	static const int &mn(const int &a, const int &b) { return b < a ? b : a; }
	static int cmp(const G282S_005E86D0 *a, const G282S_005E86D0 *o) {
		int n1 = a->e - a->b, n2 = o->e - o->b;
		const int &m = mn(n1, n2);
		int r = memcmp(a->b, o->b, m);
		if (r != 0) return r;
		return n1 < n2 ? -1 : (n1 > n2);
	}
	static bool lt(const G282S_005E86D0 *a, const G282S_005E86D0 *o) { return cmp(a, o) < 0; }
};
struct G282V_005E86D0 : G282S_005E86D0 { virtual void d0(); unsigned rc; };
struct G282N_005E86D0 { int color; G282N_005E86D0 *parent; G282N_005E86D0 *left; G282N_005E86D0 *right; G282V_005E86D0 val; static const G282V_005E86D0 &key(const G282N_005E86D0 *n) { return n->val; } };
struct G282I_005E86D0 { G282N_005E86D0 *node; void Dec_006809E0(); };
struct G282P_005E86D0 { G282N_005E86D0 *first; bool second; G282P_005E86D0(G282N_005E86D0 *a, bool b) : first(a), second(b) {} };
bool __cdecl G282Lt_004B5CA0(const G282S_005E86D0 *a, const G282S_005E86D0 *b);
struct G282H_005E86D0 { int cnt; G282N_005E86D0 *parent; G282N_005E86D0 *left; G282N_005E86D0 *right; };
struct G282T_005E86D0 {
	G282H_005E86D0 *head;
	G282I_005E86D0 Ins_005E85B0(G282N_005E86D0 *x, G282N_005E86D0 *y, const G282V_005E86D0 *v, int w);
	G282P_005E86D0 insert_unique(const G282V_005E86D0 &v);
};
#pragma code_seg(".text$005E86D0")
G282P_005E86D0 G282T_005E86D0::insert_unique(const G282V_005E86D0 &v)
{
	G282N_005E86D0 *y = (G282N_005E86D0 *)head;
	G282N_005E86D0 *x = head->parent;
	bool comp = true;
	while (x) {
		y = x;
		comp = G282S_005E86D0::lt(&v, &G282N_005E86D0::key(x));
		x = comp ? x->left : x->right;
	}
	G282I_005E86D0 j; j.node = y;
	if (comp) {
		if (y == head->left)
			return G282P_005E86D0(Ins_005E85B0(x, y, &v, 0).node, true);
		j.Dec_006809E0();
	}
	const G282V_005E86D0 *k = &G282N_005E86D0::key(j.node);
	if (G282Lt_004B5CA0(k, &v)) {
		return G282P_005E86D0(Ins_005E85B0(x, y, &v, 0).node, true);
	}
	return G282P_005E86D0(j.node, false);
}
#pragma code_seg()
