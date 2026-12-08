// flags: o1
// NM 0097B670 cKeyTree2::InsertHint (STLport insert_unique(position, value)): orig 419 B, ours 374 B, ~29 diff lines, loose distance 148;
//    the original keeps the constant 0 in ebx (xor ebx,ebx per branch) and holds this in edi; ours holds this in ebx and pushes 0 immediates
//    so register assignment and the sharing of the Insert push sequences differ.
typedef unsigned int uint32_t;
struct cKey { bool Less(const cKey *o) const; };   // 0x662810
struct TNode { void *parent; TNode *root; TNode *left; TNode *right; cKey value; };
struct TIter { TNode *node; };
struct THeader { void *pad; TNode *root; TNode *left; TNode *right; };
struct TPair { TNode *first; bool second; };
struct cKeyTree2h
{
	THeader *header;
	uint32_t size;
	TIter *Insert(TIter *ret, TNode *x, TNode *y, const cKey &v, TNode *extra);   // 0x97B33C
	TPair *InsertUnique(TPair *ret, const cKey &v);                                // 0x97B569
	TIter *InsertHint(TIter *ret, TNode *pos, const cKey &v);                      // 0x97B670
};
TNode *Decrement97B(TNode *);   // 0x40D500
TNode *Increment97B(TNode *);   // 0x40D4C0

#pragma code_seg(".text$0097B670")
TIter *cKeyTree2h::InsertHint(TIter *ret, TNode *pos, const cKey &v)
{
	TPair p;
	TNode *after, *before;
	if (pos == header->left)
	{
		// begin()
		if (size > 0)
		{
			if (v.Less(&pos->value))
			{
				Insert(ret, pos, pos, v, (TNode *)0);
				return ret;
			}
			if (!pos->value.Less(&v))
			{
				ret->node = pos;
				return ret;
			}
			after = Increment97B(pos);
			if (after == (TNode *)header)
			{
				Insert(ret, 0, pos, v, pos);
				return ret;
			}
			if (v.Less(&after->value))
			{
				if (pos->right == 0)
					Insert(ret, 0, pos, v, pos);
				else
					Insert(ret, after, after, v, (TNode *)0);
				return ret;
			}
		}
	}
	else if (pos == (TNode *)header)
	{
		// end()
		TNode *last = header->right;
		if (last->value.Less(&v))
		{
			Insert(ret, 0, last, v, pos);
			return ret;
		}
	}
	else
	{
		before = Decrement97B(pos);
		bool compVPos = v.Less(&pos->value);
		if (compVPos)
		{
			if (before->value.Less(&v))
			{
				if (before->right == 0)
					Insert(ret, 0, before, v, before);
				else
					Insert(ret, pos, pos, v, (TNode *)0);
				return ret;
			}
		}
		after = Increment97B(pos);
		bool compPosV = !compVPos;
		if (!compVPos)
			compPosV = pos->value.Less(&v);
		if (compVPos == compPosV)
		{
			ret->node = pos;
			return ret;
		}
		if (after == (TNode *)header || v.Less(&after->value))
		{
			if (pos->right == 0)
				Insert(ret, 0, pos, v, pos);
			else
				Insert(ret, after, after, v, (TNode *)0);
			return ret;
		}
	}
	ret->node = InsertUnique(&p, v)->first;
	return ret;
}
#pragma code_seg()
