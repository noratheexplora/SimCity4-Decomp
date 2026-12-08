// flags: o1
// NM 008FC4F6 cCacheTab::resize: orig 189 B, ours 185 B, 24 diff lines; this saved at [ebp-4], old_n spilled in the original
// NM 008FF066 cStrTab::resize: orig 189 B, ours 185 B, 24 diff lines; as cCacheTab::resize
// Two hashtable<pair<cRZString, ...>> bucket-vector resizes (STLport 4.6, later patch level).
typedef unsigned int uint32_t;
void RZSTLFree(void *p);   // 0x0090CF63
struct sVecP
{
	void **b; void **e; void **eos;
	sVecP(unsigned n, void *const *v, const char *alloc);   // 0x0097C01D
	void swap(sVecP &o);                                    // 0x0096EDF7
	~sVecP() { if (b) RZSTLFree(b); }
};
unsigned __stdcall HashNextSize(unsigned n);   // 0x0090DF7C
struct sNode { sNode *next; char val[1]; };

struct cCacheTab
{
	int pad;
	sVecP buckets;
	unsigned Hash(const void *key);   // 0x008FC450
	void resize(unsigned hint);
};
struct cStrTab
{
	int pad;
	sVecP buckets;
	unsigned Hash(const void *key);   // 0x008FE87E
	void resize(unsigned hint);
};

#define RESIZE_BODY \
	unsigned old_n = buckets.e - buckets.b; \
	if (hint > old_n) { \
		unsigned n = HashNextSize(hint); \
		if (n > old_n) { \
			hint = 0; \
			sVecP tmp(n, (void *const *)&hint, (const char *)&hint + 3); \
			for (hint = 0; hint < old_n; hint++) { \
				sNode *first = (sNode *)buckets.b[hint]; \
				while (first) { \
					unsigned nb = Hash(first->val) % n; \
					buckets.b[hint] = first->next; \
					first->next = (sNode *)tmp.b[nb]; \
					tmp.b[nb] = first; \
					first = (sNode *)buckets.b[hint]; \
				} \
			} \
			buckets.swap(tmp); \
		} \
	}

#pragma code_seg(".text$008FC4F6")
void cCacheTab::resize(unsigned hint) { RESIZE_BODY }
#pragma code_seg(".text$008FF066")
void cStrTab::resize(unsigned hint) { RESIZE_BODY }
#pragma code_seg()
