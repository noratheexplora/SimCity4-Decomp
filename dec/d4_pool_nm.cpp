// flags: o1
// NM 0090D494 cPoolA::Alloc: orig 327 B, ours 321 B, 25 diff lines; this and tree pointers kept in address-taken locals in the original
// NM 0090D5DB cPoolA::Free: orig 208 B, ours 203 B, 25 diff lines; this kept in edi and tree pointer in locals in the original
// NM 0090D6AB cPoolB::Alloc: orig 327 B, ours 321 B, 25 diff lines; as cPoolA::Alloc
// NM 0090D7F2 cPoolB::Free: orig 208 B, ours 203 B, 25 diff lines; as cPoolA::Free
// Chunked bitmap pool allocators (two sizes), names inferred.
typedef unsigned int uint32_t;

struct RbNode { int color; RbNode *parent; RbNode *left; RbNode *right; uint32_t base; uint32_t bits; };
void *RbIncrement(void *n);       // 0x0040D4C0
RbNode *TreeBack(RbNode *n);      // 0x0040D500

struct sPair { uint32_t base; uint32_t size; };

struct sTree
{
	RbNode *header;
	uint32_t cnt;
	uint32_t pad;
	RbNode *UpperBound(const uint32_t *key);   // 0x009A83FA
	void Insert(RbNode **out, const void *v);  // 0x0090D35C
	void Erase(RbNode *n);                     // 0x0090D18D
};

struct cPoolA;
struct cPoolB;

struct cPoolBase
{
	uint32_t (*dummy);
};

#define POOL_DECL(NAME, FREEBITS) \
struct NAME { \
	void **vt; sTree t1; sTree t2; uint32_t cursor; RbNode *cur; \
	uint32_t Alloc(uint32_t n); \
	void Free(uint32_t p, uint32_t n); \
	void FreeBits(uint32_t *bits, uint32_t off, uint32_t n);  /* FREEBITS */ \
};

POOL_DECL(cPoolA, 0x0090D0B4)
POOL_DECL(cPoolB, 0x0090D0DC)

struct cGimexLockD4 { uint32_t Enter(); uint32_t Leave(); };   // 0x00930B35 / 0x00930B6D
extern cGimexLockD4 gPoolLock;   // 0x00B625FC
extern cPoolA gPoolA;            // 0x00B625B0
extern cPoolB gPoolB;            // 0x00B625D4

typedef uint32_t (*BlockAllocFn)(void *self, uint32_t *size);
typedef void (*BlockFreeFn)(void *self, uint32_t *bits, uint32_t base);

#define POOL_ALLOC(NAME, SUB, MASKOUT, SH) \
uint32_t NAME::Alloc(uint32_t n) \
{ \
	for (;;) { \
		RbNode *hdr = t1.header; \
		if (cur == hdr) cur = hdr->left; \
		RbNode *it = cur; \
		if (it != hdr) { \
			uint32_t k = n - SUB; \
			uint32_t bitsPer = 1 << k; \
			uint32_t m0 = (1 << bitsPer) - 1; \
			uint32_t rot = ((0x1f << k) & cursor) & 0x1f; \
			for (;;) { \
				uint32_t mask = m0; \
				if (rot) mask <<= rot; \
				uint32_t cnt = 0; \
				for (;;) { \
					if ((it->bits & mask) == 0) { \
						it->bits |= mask; \
						uint32_t idx = cnt + rot; \
						cursor = idx + bitsPer; \
						cur = it; \
						uint32_t r = ((idx << SH) & MASKOUT) + it->base; \
						if (it->bits == 0xffffffff) { \
							cur = (RbNode *)RbIncrement(it); \
							RbNode *o; \
							t2.Insert(&o, &it->base); \
							t1.Erase(it); \
						} \
						return r; \
					} \
					mask = (mask >> (32 - bitsPer)) + (mask << bitsPer); \
					cnt += bitsPer; \
					if (cnt >= 32) break; \
				} \
				it = (RbNode *)RbIncrement(it); \
				if (it == t1.header) it = it->left; \
				if (it == cur) break; \
			} \
		} \
		uint32_t size = 0; \
		uint32_t blk = ((BlockAllocFn)vt[0])(this, &size); \
		if (!blk) return 0; \
		sPair pr; pr.base = blk; pr.size = size; \
		RbNode *o; \
		t1.Insert(&o, &pr); \
		cur = o; \
	} \
}

#define POOL_FREE(NAME, LIM) \
void NAME::Free(uint32_t p, uint32_t n) \
{ \
	RbNode *it = t1.UpperBound(&p); \
	if (it != t1.header->left) { \
		RbNode *nd = TreeBack(it); \
		uint32_t off = p - nd->base; \
		if (off < LIM) { \
			FreeBits(&nd->bits, off, n); \
			if (nd->bits == 0) { \
				((BlockFreeFn)vt[1])(this, &nd->bits, nd->base); \
				if (nd == cur) cur = (RbNode *)RbIncrement(cur); \
				t1.Erase(nd); \
			} \
			return; \
		} \
	} \
	it = t2.UpperBound(&p); \
	if (it != t2.header->left) { \
		RbNode *nd = TreeBack(it); \
		uint32_t off = p - nd->base; \
		if (off < LIM) { \
			FreeBits(&nd->bits, off, n); \
			RbNode *o; \
			t1.Insert(&o, &nd->base); \
			t2.Erase(nd); \
		} \
	} \
}

#pragma code_seg(".text$0090D494")
POOL_ALLOC(cPoolA, 14, 0x7c000, 14)
#pragma code_seg(".text$0090D5DB")
POOL_FREE(cPoolA, 0x80000)
#pragma code_seg(".text$0090D6AB")
POOL_ALLOC(cPoolB, 9, 0x3e00, 9)
#pragma code_seg(".text$0090D7F2")
POOL_FREE(cPoolB, 0x4000)

#pragma code_seg()
