// flags: o1
// NM 0092A337 STLport-style rb-tree hinted insert_unique(position, value) for a tree keyed by unsigned (key at node+0x10): begin/end/middle hint cases, falling back to the unhinted insert_unique; hand-written shape, draft
struct d18KNode { int color; d18KNode *parent, *left, *right; unsigned key; };
struct d18It { d18KNode *n; d18It(d18KNode *p) { n = p; } };
struct d18PairR { d18It first; bool second; d18PairR() : first(0) {} };
d18KNode *__cdecl d18Inc(d18KNode *n);   // 0x40D4C0
d18KNode *__cdecl d18Dec(d18KNode *n);   // 0x40D500
struct d18Tree2 {
	d18KNode *header;
	unsigned count;
	d18It Insert(d18KNode *x, d18KNode *y, const unsigned *v, d18KNode *w);   // 0x929F7E
	d18PairR InsertUnique(const unsigned *v);                                 // 0x92A006
	d18It InsertHint(d18KNode *pos, const unsigned *v);                       // 0x92A337
};
#pragma code_seg(".text$0092A337")
d18It d18Tree2::InsertHint(d18KNode *pos, const unsigned *v)
{
	d18KNode *hdr = header;
	if (pos == hdr->left) {
		if (count > 0) {
			unsigned k = pos->key;
			if (k > *v)
				return Insert(pos, pos, v, 0);
			if (!(k < *v))
				return d18It(pos);
			d18KNode *it = d18Inc(pos);
			if (it == header)
				return Insert(0, pos, v, pos);
			if (*v < it->key) {
				if (pos->right == 0)
					return Insert(0, pos, v, pos);
				return Insert(it, it, v, 0);
			}
		}
	} else if (pos == hdr) {
		d18KNode *r = hdr->right;
		if (r->key < *v)
			return Insert(0, r, v, pos);
	} else {
		d18KNode *prev = d18Dec(pos);
		unsigned val = *v;
		bool lt = val < pos->key;
		if (lt && prev->key < val) {
			if (prev->right == 0)
				return Insert(0, prev, v, prev);
			return Insert(pos, pos, v, 0);
		}
		d18KNode *it = d18Inc(pos);
		bool gt = pos->key < val;
		if (!lt) {
			if (!gt)
				return d18It(pos);
			if (it == header || val < it->key) {
				if (pos->right == 0)
					return Insert(0, pos, v, pos);
				return Insert(it, it, v, 0);
			}
		} else if (lt == gt) {
			return d18It(pos);
		}
	}
	return InsertUnique(v).first;
}
#pragma code_seg()
