// flags: o1
// d13: STLport _Rb_tree functions over a cKey-ordered tree (names inferred).
// 0x96F5CD insert_equal; 0x97B569 insert_unique returning pair<iterator,bool>.
// Binding notes: cKey::Less = 0x662810; cKeyTree::Insert = 0x96F2AB; cKeyTree2::Insert = 0x97B33C;
// Decrement97B = 0x40D500.
typedef unsigned int uint32_t;
struct cKey { bool Less(const cKey *o) const; };   // 0x662810 (key comparison, e.g. operator<)
struct TNode { void *parent; TNode *root; TNode *left; TNode *right; cKey value; };
struct TIter { TNode *node; };
struct THeader { void *pad; TNode *root; TNode *left; TNode *right; };
struct cKeyTree
{
	THeader *header;
	void Insert(TIter *ret, TNode *x, TNode *y, const cKey &v, uint32_t extra);   // 0x96F2AB
	TIter *InsertEqual(TIter *ret, const cKey &v);                                  // 0x96F5CD
};
#pragma code_seg(".text$0096F5CD")
TIter *cKeyTree::InsertEqual(TIter *ret, const cKey &v)
{
	TNode *y = (TNode *)header;
	TNode *x = header->root;
	while (x)
	{
		y = x;
		if (v.Less(&x->value))
			x = x->left;
		else
			x = x->right;
	}
	Insert(ret, x, y, v, 0);
	return ret;
}

struct TPair { TNode *first; bool second; };
struct cKeyTree2
{
	THeader *header;
	TIter *Insert(TIter *ret, TNode *x, TNode *y, const cKey &v, TNode *extra);   // 0x97B33C (returns ret)
	TPair *InsertUnique(TPair *ret, const cKey &v);                                // 0x97B569
};
TNode *Decrement97B(TNode *);   // 0x40D500

#pragma code_seg(".text$0097B569")
TPair *cKeyTree2::InsertUnique(TPair *ret, const cKey &v)
{
	THeader *h = header;
	TNode *y = (TNode *)h;
	TNode *x = h->root;
	bool comp = true;
	while (x)
	{
		y = x;
		comp = v.Less(&x->value);
		if (comp)
			x = x->left;
		else
			x = x->right;
	}
	TNode *j = y;
	if (comp)
	{
		if (y != h->left)
			j = Decrement97B(y);
		else
			goto doinsert;
	}
	TNode *res;
	if (j->value.Less(&v))
	{
	doinsert:
		TIter it;
		res = Insert(&it, x, y, v, 0)->node;
		ret->second = true;
	}
	else
	{
		res = j;
		ret->second = false;
	}
	ret->first = res;
	return ret;
}
#pragma code_seg()
