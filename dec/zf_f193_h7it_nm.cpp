// NEAR MISS: 0x8FF123 differs: original reloads bktBeg each iteration (no strength reduction), keeps ht in esi
// Hash-table iterator helper (names inferred): find the first node of the next non-empty bucket.
class cRZString;
struct H7Node
{
	H7Node *next;
	char key[1];   // a cRZString at +4
};
class H7Ht
{
public:
	void *f00;
	unsigned BktNum(const cRZString &k);     // 0x008FEA32 (defined elsewhere)
	H7Node **bktBeg;                          // +4
	H7Node **bktEnd;                          // +8
};
class H7It
{
public:
	H7Node *node;
	H7Ht *ht;
	H7Node *FindNext();                       // 0x008FF123
};

#pragma code_seg(".text$008FF123")
H7Node *H7It::FindNext()
{
	H7Ht *h = ht;
	unsigned idx = h->BktNum(*(const cRZString *)node->key);
	unsigned n = (unsigned)(h->bktEnd - h->bktBeg);
	H7Node *r = 0;
	do
	{
		++idx;
		if (idx >= n)
			break;
		r = h->bktBeg[idx];
	} while (!r);
	return r;
}
#pragma code_seg()
