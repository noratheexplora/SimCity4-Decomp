// flags: o1
struct d18KNode { int color; d18KNode *parent, *left, *right; unsigned key; };
struct d18Str { char b[0x14]; d18Str(); ~d18Str(); };
struct d18Val { char b[0x14]; ~d18Val(); };
struct d18Ent { unsigned key; d18Str val; d18Ent(const unsigned *k, const d18Str *v); };
struct d18It { d18KNode *n; d18It(d18KNode *p) { n = p; } d18It(const d18It &o) { n = o.n; } };
struct d18MapS {
	d18KNode *header;
	unsigned count;
	d18KNode *LowerBound(const unsigned *k);
	d18It InsertHint(d18It pos, const d18Ent &e);
	d18Val *Index(const unsigned &k);
};
#pragma code_seg(".text$0092AB69")
d18Val *d18MapS::Index(const unsigned &k)
{
	d18It it(LowerBound(&k));
	if (it.n == header || k < it.n->key) {
		d18Str def;
		it = InsertHint(it, d18Ent(&k, &def));
	}
	return (d18Val *)((char *)it.n + 0x14);
}
#pragma code_seg()
