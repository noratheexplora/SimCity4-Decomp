//@@block 00713D60
struct G147D_00713D60_00713D60 { int d[11]; };
struct G147P_00713D60_00713D60 { unsigned short first; G147D_00713D60_00713D60 second; };
struct G147N_00713D60_00713D60 { G147N_00713D60_00713D60 *next; G147P_00713D60_00713D60 val; };
struct G147H_00713D60_00713D60 {
	int pad;
	struct Bk_00713D60 { G147N_00713D60_00713D60 **s; G147N_00713D60_00713D60 **f; unsigned size() const { return f - s; } G147N_00713D60_00713D60 *operator[](unsigned i) const { return s[i]; } } bk;
	G147P_00713D60_00713D60 *Insert_007120a0_00713D60(const G147P_00713D60_00713D60 &v);
	G147N_00713D60_00713D60 *Find(unsigned short key) {
		G147N_00713D60_00713D60 *n = bk[key % bk.size()];
		for (; n; n = n->next) if (n->val.first == key) break;
		return n;
	}
	G147D_00713D60_00713D60 &Get(const unsigned short &k);
};
#pragma code_seg(".text$00713D60")
G147D_00713D60_00713D60 &G147H_00713D60_00713D60::Get(const unsigned short &k)
{
    unsigned short key = k;
    G147N_00713D60_00713D60 *n = Find(key);
    if (!n)
    {
        G147D_00713D60_00713D60 z = G147D_00713D60_00713D60();
        G147P_00713D60_00713D60 p;
        p.first = key;
        p.second = z;
        return Insert_007120a0_00713D60(p)->second;
    }
    else
    {
        return n->val.second;
    }
}
#pragma code_seg()

















