// flags: o1
// T1HintDriver (T2K Type 1 hinting): builds the hint-replacement groups from the
// charstring's stem lists (H and V), the counter groups and the flex/dot lists,
// sorts each group's stems, resolves them, and scales the stems.
#include <string.h>

struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, unsigned int size);              // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *old, unsigned int size); // 0x0089A714
void tsi_DeAllocMem(tsiMemObject *t, void *p);                       // 0x0089A7C6

struct Zone
{
	long lo, hi, v;
};

struct ShortArr
{
	short *p;
	short cap;
	short count;
};

struct StemGroup        // 0x18
{
	short *idx;         // +0x0
	short cap;          // +0x4
	short count;        // +0x6
	long *a;            // +0x8
	long *b;            // +0xc
	short *c;           // +0x10
	long *d;            // +0x14
};

struct Sub8             // 0x8
{
	short *p;
	short cap;
	short count;
};

struct Sub16            // 0x10
{
	short *p0;
	short *p1;
	short *p2;
	short cap;          // +0xc
	short count;        // +0xe
};

struct T1Cache
{
	tsiMemObject *mem;          // +0x0
	long f4;                    // +0x4
	long ppem;                  // +0x8
	long scaleX;                // +0xc
	long scaleY;                // +0x10
	long f14;                   // +0x14
	long f18;                   // +0x18
	long f1c;                   // +0x1c
	Zone blueZones[14];         // +0x20
	long blueValues[14];        // +0xc8
	long numBlueValues;         // +0x100
	long blueFuzz;              // +0x104
	long blueScale;             // +0x108
	long blueShift;             // +0x10c
	long blueShiftScaled;       // +0x110
	Zone otherZonesX[12];       // +0x114
	Zone otherZonesY[12];       // +0x1a4
	long stemSnapV[12];         // +0x234
	long stemSnapH[12];         // +0x264
	long numStemSnapH;          // +0x294
	long numStemSnapV;          // +0x298
	int numOtherZonesX;         // +0x29c
	int numOtherZonesY;         // +0x2a0
	long stdVW;                 // +0x2a4
	long stdHW;                 // +0x2a8
	short numGroups;            // +0x2ac
	short pad_0x2ae;
	ShortArr hList;             // +0x2b0
	ShortArr vList;             // +0x2b8
	ShortArr hStream;           // +0x2c0
	ShortArr vStream;           // +0x2c8
	ShortArr hRepl;             // +0x2d0
	ShortArr vRepl;             // +0x2d8
	ShortArr hVals;             // +0x2e0
	ShortArr vVals;             // +0x2e8
	ShortArr hList2;            // +0x2f0
	ShortArr vList2;            // +0x2f8
	StemGroup *hGroups;         // +0x300
	StemGroup *vGroups;         // +0x304
	Sub8 *hSub8;                // +0x308
	Sub8 *vSub8;                // +0x30c
	short hGroupCap;            // +0x310
	short vGroupCap;            // +0x312
	Sub16 *hSub16;              // +0x314
	Sub16 *vSub16;              // +0x318
	char pad_0x31c[0x328 - 0x31c];
	long suppressOvershoot;     // +0x328
	ShortArr hCntVals;          // +0x32c
	ShortArr vCntVals;          // +0x334
	ShortArr hCntStream;        // +0x33c
	ShortArr vCntStream;        // +0x344
	short f34c;                 // +0x34c
	short hNum16;               // +0x34e
	short vNum16;               // +0x350
	short pad_0x352;
	long f354;                  // +0x354
	short *hV0;                 // +0x358
	short *vV0;                 // +0x35c
	short *hV1;                 // +0x360
	short *vV1;                 // +0x364
	short *hV2;                 // +0x368
	short *vV2;                 // +0x36c
	short *hStream16;           // +0x370
	short *vStream16;           // +0x374
};

long FixMul16(long a, long b);   // 0x008A1C52
void T1AddZones(void *c, long scale, long *vals, int n, long x, Zone *z, int *outN);   // 0x008A35EA
// register-convention file-statics of the same source file (bodies elsewhere): plain externs here
void T1ScaleStems(T1Cache *t);                                                   // 0x008A3774
void T1StemsA(T1Cache *t, int start, int n, short *idx, long *a, int k);          // 0x008A3A5B
void T1StemsB(T1Cache *t, int start, int n, short *idx, long *a, int k);          // 0x008A3B53
void T1StemMerge(short *hCount, short *hIdx, long *hA, T1Cache *t, short *vCount, short *vIdx, long *vA,
	short *sH, short *sV, short *sHCount, short *sVCount);                         // 0x008A3E03
void T1StemOut(short *hCount, short *hIdx, short *sH2, T1Cache *t, short *vCount, long *hA, short *vIdx, long *vA,
	short *sH1, short *sV1, short *sV2, short *sH0, short *sV0, short *sHCount, short *sVCount);   // 0x008A3F3A

#define ALLOC_GROUP(g) \
	(g).idx = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	(g).a = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long)); \
	(g).b = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long)); \
	(g).c = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	(g).d = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long))

#define NEW_GROUP(g) \
	(g).count = 0; \
	(g).cap = 20; \
	ALLOC_GROUP(g)

#define GROW_GROUP(g) \
	{ \
		(g).cap += 20; \
		(g).idx = (short *)tsi_ReAllocMem(t->mem, (g).idx, (g).cap * sizeof(short)); \
		(g).a = (long *)tsi_ReAllocMem(t->mem, (g).a, (g).cap * sizeof(long)); \
		(g).b = (long *)tsi_ReAllocMem(t->mem, (g).b, (g).cap * sizeof(long)); \
		(g).d = (long *)tsi_ReAllocMem(t->mem, (g).d, (g).cap * sizeof(long)); \
		(g).c = (short *)tsi_ReAllocMem(t->mem, (g).c, (g).cap * sizeof(short)); \
	}

#define FREE_GROUP(g) \
	tsi_DeAllocMem(t->mem, (g).idx); \
	tsi_DeAllocMem(t->mem, (g).a); \
	tsi_DeAllocMem(t->mem, (g).b); \
	tsi_DeAllocMem(t->mem, (g).c); \
	tsi_DeAllocMem(t->mem, (g).d); \
	(g).idx = 0

#define GROW_LIST(l) \
	if ((l).count >= (l).cap) \
	{ \
		(l).cap += 10; \
		(l).p = (short *)tsi_ReAllocMem(t->mem, (l).p, (l).cap * sizeof(short)); \
	}

#define GROW_LIST_TO(l, n) \
	if ((n) >= (l).cap) \
	{ \
		(l).cap += 10; \
		(l).p = (short *)tsi_ReAllocMem(t->mem, (l).p, (l).cap * sizeof(short)); \
	}

#define GROW_GROUPS(groups, gcap, sub8, sub16, n) \
	{ \
		int old = gcap; \
		int g2; \
		if ((n) >= old) \
		{ \
			gcap += 10; \
			groups = (StemGroup *)tsi_ReAllocMem(t->mem, groups, gcap * sizeof(StemGroup)); \
			sub8 = (Sub8 *)tsi_ReAllocMem(t->mem, sub8, gcap * sizeof(Sub8)); \
			sub16 = (Sub16 *)tsi_ReAllocMem(t->mem, sub16, gcap * sizeof(Sub16)); \
			for (g2 = old; g2 < gcap; g2++) \
			{ \
				groups[g2].idx = 0; \
				sub8[g2].count = 0; \
				sub16[g2].count = 0; \
			} \
		} \
	}

#define BUILD_GROUPS(groups, gcap, sub8, sub16, list, list2, stream, repl, vals) \
	k = 0; i = 0; j = 0; m = 0; cur = 0; \
	groups[0].count = 0; \
	groups[0].cap = 20; \
	ALLOC_GROUP(groups[0]); \
	if (vals.count > 0) \
	{ \
		do \
		{ \
			newGroup = 0; \
			for (; cur == stream.p[j] && i < vals.count; i++) \
			{ \
				groups[k].idx[groups[k].count] = vals.p[i]; \
				groups[k].count++; \
				if (groups[k].count >= groups[k].cap) \
					GROW_GROUP(groups[k]); \
				j++; \
				list.p[k] = cur; \
			} \
			list.count++; \
			cur = stream.p[j]; \
			if (cur == -999) \
			{ \
				if (groups[k].count > 0) \
				{ \
					newGroup = 1; \
					k++; \
				} \
				GROW_LIST(list); \
				j++; \
				list.p[k] = repl.p[m++]; \
				cur = stream.p[j]; \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
				GROW_LIST_TO(list2, k); \
				if (newGroup) \
				{ \
					NEW_GROUP(groups[k]); \
				} \
				k++; \
				list.count++; \
				GROW_LIST(list); \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
			} \
			else \
			{ \
				k++; \
				GROW_LIST(list); \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
			} \
			GROW_LIST_TO(list2, k); \
			NEW_GROUP(groups[k]); \
		} while (i < vals.count); \
	}

#define BUILD_SUB8(sub8, list, stream, vals) \
	i = 0; k = 0; cur = 0; \
	sub8[0].p = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub8[0].count = 0; \
	sub8[0].cap = 20; \
	if (vals.count > 0) \
	{ \
		do \
		{ \
			while (cur == stream.p[i] && i < vals.count) \
			{ \
				Sub8 *s = &sub8[k]; \
				s->p[s->count] = vals.p[i]; \
				sub8[k].count++; \
				if (sub8[k].count >= sub8[k].cap) \
				{ \
					sub8[k].cap += 20; \
					sub8[k].p = (short *)tsi_ReAllocMem(t->mem, sub8[k].p, sub8[k].cap * sizeof(short)); \
				} \
				i++; \
			} \
			if (sub8[k].count == 0) \
				tsi_DeAllocMem(t->mem, sub8[k].p); \
			k++; \
			cur = list.p[k]; \
			sub8[k].p = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub8[k].count = 0; \
			sub8[k].cap = 20; \
		} while (i < vals.count); \
	} \
	tsi_DeAllocMem(t->mem, sub8[k].p)

#define BUILD_SUB16(sub16, list, n, stream, v0, v1, v2) \
	i = 0; k = 0; cur = 0; \
	sub16[0].p0 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[0].p1 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[0].p2 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[0].count = 0; \
	sub16[0].cap = 20; \
	if (n > 0) \
	{ \
		do \
		{ \
			while (cur == stream[i] && i < n) \
			{ \
				sub16[k].p0[sub16[k].count] = v0[i]; \
				sub16[k].p1[sub16[k].count] = v1[i]; \
				sub16[k].p2[sub16[k].count] = v2[i]; \
				sub16[k].count++; \
				if (sub16[k].count >= sub16[k].cap) \
				{ \
					sub16[k].cap += 20; \
					sub16[k].p0 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p0, sub16[k].cap * sizeof(short)); \
					sub16[k].p1 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p1, sub16[k].cap * sizeof(short)); \
					sub16[k].p2 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p2, sub16[k].cap * sizeof(short)); \
				} \
				i++; \
			} \
			if (sub16[k].count == 0) \
			{ \
				tsi_DeAllocMem(t->mem, sub16[k].p0); \
				tsi_DeAllocMem(t->mem, sub16[k].p1); \
				tsi_DeAllocMem(t->mem, sub16[k].p2); \
			} \
			k++; \
			cur = list.p[k]; \
			sub16[k].p0 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].p1 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].p2 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].count = 0; \
			sub16[k].cap = 20; \
		} while (i < n); \
	} \
	tsi_DeAllocMem(t->mem, sub16[k].p0); \
	tsi_DeAllocMem(t->mem, sub16[k].p1); \
	tsi_DeAllocMem(t->mem, sub16[k].p2)

#define SORT_GROUP(g) \
	if ((g).count > 0) \
	{ \
		do \
		{ \
			swapped = 0; \
			for (n = (g).count - 4; n >= 0; n -= 2) \
			{ \
				if ((g).idx[n] > (g).idx[n + 2]) \
				{ \
					short ts; \
					long tl; \
					ts = (g).idx[n]; (g).idx[n] = (g).idx[n + 2]; (g).idx[n + 2] = ts; \
					tl = (g).a[n]; (g).a[n] = (g).a[n + 2]; (g).a[n + 2] = tl; \
					ts = (g).idx[n + 1]; (g).idx[n + 1] = (g).idx[n + 3]; (g).idx[n + 3] = ts; \
					tl = (g).a[n + 1]; (g).a[n + 1] = (g).a[n + 3]; (g).a[n + 3] = tl; \
					swapped = 1; \
				} \
			} \
		} while (swapped); \
	}

#pragma code_seg(".text$008A489C")
static __declspec(noinline) void T1HintDriver(T1Cache *t)
{
	int k, i, j, m, n, swapped, newGroup;
	short cur;

	t->hList.p = (short *)tsi_AllocMem(t->mem, 11 * sizeof(short));
	t->hList.cap = 10;
	t->hList.count = 0;
	memset(t->hList.p, 0, 11 * sizeof(short));
	t->vList.p = (short *)tsi_AllocMem(t->mem, 11 * sizeof(short));
	t->vList.cap = 10;
	t->vList.count = 0;
	memset(t->vList.p, 0, 11 * sizeof(short));

	t->hGroups = (StemGroup *)tsi_AllocMem(t->mem, 11 * sizeof(StemGroup));
	t->vGroups = (StemGroup *)tsi_AllocMem(t->mem, 11 * sizeof(StemGroup));
	t->hGroupCap = 10;
	t->vGroupCap = 10;
	for (i = 0; i < 10; i++)
	{
		t->hGroups[i].idx = 0;
		t->hGroups[i].count = 0;
		t->hGroups[i].cap = 20;
		t->vGroups[i].idx = 0;
		t->vGroups[i].count = 0;
		t->vGroups[i].cap = 20;
	}
	t->hList2.p = (short *)tsi_AllocMem(t->mem, 10 * sizeof(short));
	t->hList2.cap = 10;
	t->hList2.count = 0;
	t->vList2.p = (short *)tsi_AllocMem(t->mem, 10 * sizeof(short));
	t->vList2.cap = 10;
	t->vList2.count = 0;
	t->hSub8 = (Sub8 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub8));
	t->vSub8 = (Sub8 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub8));
	for (i = 0; i < 10; i++)
	{
		t->hSub8[i].p = 0;
		t->hSub8[i].count = 0;
		t->vSub8[i].p = 0;
		t->vSub8[i].count = 0;
	}
	t->hSub16 = (Sub16 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub16));
	t->vSub16 = (Sub16 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub16));
	for (i = 0; i < 10; i++)
	{
		t->hSub16[i].p0 = 0;
		t->hSub16[i].p1 = 0;
		t->hSub16[i].p2 = 0;
		t->hSub16[i].count = 0;
		t->vSub16[i].p0 = 0;
		t->vSub16[i].p1 = 0;
		t->vSub16[i].p2 = 0;
		t->vSub16[i].count = 0;
	}

	BUILD_GROUPS(t->hGroups, t->hGroupCap, t->hSub8, t->hSub16, t->hList, t->hList2, t->hStream, t->hRepl, t->hVals);
	t->numGroups = k;
	FREE_GROUP(t->hGroups[k]);
	if (t->numGroups == 1)
	{
		t->hList.p[0] = -999;
		t->numGroups = 1;
	}

	BUILD_GROUPS(t->vGroups, t->vGroupCap, t->vSub8, t->vSub16, t->vList, t->vList2, t->vStream, t->vRepl, t->vVals);
	if (t->numGroups < k)
		t->numGroups = k;
	FREE_GROUP(t->vGroups[k]);
	if (t->numGroups == 1)
	{
		t->vList.p[0] = -999;
		t->numGroups = 1;
	}

	for (i = 0; i < t->numGroups; i++)
	{
		if (t->hGroups[i].idx == 0)
		{
			ALLOC_GROUP(t->hGroups[i]);
		}
		if (t->vGroups[i].idx == 0)
		{
			ALLOC_GROUP(t->vGroups[i]);
		}
	}

	BUILD_SUB8(t->hSub8, t->hList, t->hCntStream, t->hCntVals);
	BUILD_SUB8(t->vSub8, t->vList, t->vCntStream, t->vCntVals);
	BUILD_SUB16(t->hSub16, t->hList, t->hNum16, t->hStream16, t->hV0, t->hV1, t->hV2);
	BUILD_SUB16(t->vSub16, t->vList, t->vNum16, t->vStream16, t->vV0, t->vV1, t->vV2);

	for (i = 0; i < t->numGroups; i++)
	{
		SORT_GROUP(t->hGroups[i]);
		SORT_GROUP(t->vGroups[i]);
	}

	for (i = 0; i < t->numGroups; i++)
	{
		StemGroup *h = &t->hGroups[i];
		StemGroup *v;
		T1StemsA(t, 0, h->count, h->idx, h->a, -1);
		v = &t->vGroups[i];
		T1StemsB(t, 0, v->count, v->idx, v->a, -1);
		short c8 = t->hSub8[i].count;
		if (c8 > 0 || t->vSub8[i].count > 0)
		{
			if (t->hGroups[i].count + c8 >= t->hGroups[i].cap)
				GROW_GROUP(t->hGroups[i]);
			if (t->vSub8[i].count + t->vGroups[i].count >= t->vGroups[i].cap)
				GROW_GROUP(t->vGroups[i]);
			StemGroup *hg = &t->hGroups[i];
			StemGroup *vg = &t->vGroups[i];
			Sub8 *sh = &t->hSub8[i];
			Sub8 *sv = &t->vSub8[i];
			T1StemMerge(&hg->count, hg->idx, hg->a, t, &vg->count, vg->idx, vg->a, sh->p, sv->p, &sh->count, &sv->count);
		}
		short c16 = t->hSub16[i].count;
		if (c16 > 0 || t->vSub16[i].count > 0)
		{
			if (t->hGroups[i].count + c16 >= t->hGroups[i].cap)
				GROW_GROUP(t->hGroups[i]);
			if (t->vSub16[i].count + t->vGroups[i].count >= t->vGroups[i].cap)
				GROW_GROUP(t->vGroups[i]);
			StemGroup *hg = &t->hGroups[i];
			StemGroup *vg = &t->vGroups[i];
			Sub16 *sh = &t->hSub16[i];
			Sub16 *sv = &t->vSub16[i];
			T1StemOut(&hg->count, hg->idx, sh->p2, t, &vg->count, hg->a, vg->idx, vg->a,
				sh->p1, sv->p1, sv->p2, sh->p0, sv->p0, &sh->count, &sv->count);
		}
	}
	T1ScaleStems(t);
}

#pragma code_seg(".text$008A69F9")
void T1SetupHints(char *cache, long n, long fuzz, long scale, long shift, long *vals, long stdHW, long stdVW, long *snapH, long *snapV, long numSnapH, long numSnapV)
{
	T1Cache *t = (T1Cache *)cache;
	long i, k, half, swapped;
	Zone tmp;
	t->blueFuzz = fuzz;
	t->blueScale = scale;
	t->numBlueValues = n;
	t->blueShift = shift;
	t->blueShiftScaled = FixMul16(shift, t->scaleY);
	for (i = 0; i < n; i++)
		t->blueValues[i] = vals[i];
	half = n >> 1;
	Zone *zone = t->blueZones;
	for (i = 0; i < n; i += 2, zone++)
	{
		short v = i == 0 ? 0 : (short)t->blueValues[i];
		zone->v = FixMul16(v, t->scaleY);
		zone->lo = FixMul16((short)((short)t->blueValues[i] - (short)t->blueFuzz), t->scaleY);
		zone->hi = FixMul16((short)((short)t->blueValues[i + 1] + (short)t->blueFuzz), t->scaleY);
	}

	Zone *z = t->blueZones;
	do
	{
		swapped = 0;
		for (k = half - 1; k > 0; k--)
		{
			if (z[k - 1].lo > z[k].lo)
			{
				tmp = z[k - 1];
				z[k - 1] = z[k];
				z[k] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);

	if (t->f34c > 0 && half > 0)
	{
		long limit = z[0].v - 0x10;
		if (z[0].lo > limit)
			z[0].lo = limit;
		for (k = 1; k < half; k++)
		{
			long mid = (z[k - 1].hi + z[k].lo) >> 1;
			limit = z[k - 1].v + 0x10;
			if (limit > mid)
				limit = mid;
			if (z[k - 1].hi < limit)
				z[k - 1].hi = limit;
			limit = z[k].v - 0x10;
			if (limit < mid)
				limit = mid;
			if (z[k].lo > limit)
				z[k].lo = limit;
		}
		limit = z[half - 1].v + 0x10;
		if (z[half - 1].hi < limit)
			z[half - 1].hi = limit;
	}

	do
	{
		swapped = 0;
		for (k = half - 1; k > 0; k--)
		{
			if (z[k - 1].lo > z[k].lo)
			{
				tmp = z[k - 1];
				z[k - 1] = z[k];
				z[k] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);

	if (t->f34c > 0)
		t->suppressOvershoot = t->ppem < t->blueScale;
	else
		t->suppressOvershoot = t->ppem < FixMul16(t->blueScale, t->f1c);

	if (numSnapH > 0)
	{
		for (i = 0; i < numSnapH; i++)
			t->stemSnapH[i] = snapH[i];
		t->numStemSnapH = numSnapH;
	}
	else
		t->numStemSnapH = 0;
	if (numSnapV > 0)
	{
		for (i = 0; i < numSnapV; i++)
			t->stemSnapV[i] = snapV[i];
		t->numStemSnapV = numSnapV;
	}
	else
		t->numStemSnapV = 0;
	t->stdVW = stdVW;
	t->stdHW = stdHW;
	T1AddZones(t, t->scaleX, t->stemSnapH, t->numStemSnapH, t->stdHW, t->otherZonesX, &t->numOtherZonesX);
	T1AddZones(t, t->scaleY, t->stemSnapV, t->numStemSnapV, t->stdVW, t->otherZonesY, &t->numOtherZonesY);
	T1HintDriver(t);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best draft was a 75-byte stand-in that called the stem helpers with made-up arguments; this is the real hint-group builder
// improves: 008A489C 008A69F9
