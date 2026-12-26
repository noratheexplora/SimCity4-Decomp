// Lookup by name in a hash table whose hash function returns 0 for this key type (names inferred).
#include <string.h>
#pragma intrinsic(memcmp)
struct tCharRange                                  // the character pointers of a std::string
{
	const char *first, *last, *endOfStorage;
	unsigned int size() const { return last - first; }
};
class cIGZString { public: virtual void vfn_0x00(); };
class cRZString : public cIGZString, public tCharRange {};
struct tNode
{
	tNode *next;
	cRZString key;                                 // +0x04
};
struct tBuckets
{
	tNode **first, **last, **endOfStorage;
	unsigned int size() const { return last - first; }
	tNode *&operator[](unsigned int i) const { return first[i]; }
};
inline bool KeysEqual(const cRZString &a, const cRZString &b)
{
	const tCharRange *range = &a;
	if (range->size() == b.size())
		return memcmp(range->first, b.first, range->size()) == 0;
	return false;
}
class cStringTable
{
public:
	tNode *Find(const cRZString &key) const;
	unsigned int Hash(const cRZString &) const { return 0; }
	int pad_0x00;
	tBuckets mBuckets;                             // +0x04
};
#pragma code_seg(".text$0063C0F0")
tNode *cStringTable::Find(const cRZString &key) const
{
	tNode *node = mBuckets[Hash(key) % mBuckets.size()];
	for (; node; node = node->next)
	{
		if (KeysEqual(node->key, key))
			return node;
	}
	return node;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0063C0F0
