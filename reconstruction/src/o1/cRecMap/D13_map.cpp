// flags: o1
// 0097BB9D map<cGZPersistResourceKey, record>::operator[] (names inferred): MATCH
typedef unsigned int uint32_t;
void FreeMem(void *p);   // 0x90CF63
struct cResKey { uint32_t type, group, instance; bool Less(const cResKey *o) const; };   // 0x662810
struct cSubObj { void *p; ~cSubObj(); };   // dtor 0x93BAEF
struct cSubRaw { void *p; void Destroy(); };   // same code, explicit call
struct cValTmp   // value, default-constructed temporary (inline dtor in this function)
{
	uint32_t a; void *buf; uint32_t c, d, e; cSubRaw sub;
	cValTmp();   // 0x979E59
};
struct cVal { uint32_t a; void *buf; uint32_t c, d, e; cSubObj sub; ~cVal(); };   // 0x97A1E5 (out of line)
struct cPair { cResKey key; cVal val; cPair(const cResKey &k, const cValTmp &v); };   // 0x97AC41
struct TNode { void *parent; TNode *root; TNode *left; TNode *right; cResKey key; cVal val; };
struct TIter { TNode *node; TIter() {} TIter(const TIter &o) : node(o.node) {} };
struct cRecMap
{
	void *header;
	uint32_t size;
	TNode *LowerBound(const cResKey &k);                       // 0x979A17
	TIter *InsertHint(TIter *ret, TIter pos, const cPair &v);  // 0x97BB80
	cVal &operator[](const cResKey &k);                        // 0x97BB9D
};
#pragma code_seg(".text$0097BB9D")
cVal &cRecMap::operator[](const cResKey &k)
{
	TNode *it = LowerBound(k);
	if (it == header || k.Less(&it->key))
	{
		cValTmp t;
		TIter pos;
		pos.node = it;
		TIter res;
		it = InsertHint(&res, pos, cPair(k, t))->node;
		t.sub.Destroy();
		if (t.buf)
			FreeMem(t.buf);
	}
	return it->val;
}
#pragma code_seg()
