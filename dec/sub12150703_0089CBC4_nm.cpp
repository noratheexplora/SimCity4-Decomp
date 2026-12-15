// flags: o1
// T2K font scaler near misses (names inferred from the public T2K source).
#include <setjmp.h>
#include <string.h>
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
int PRIVATE_Refill(InputStream *in);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
long Tell_InputStream(InputStream *in);
void Seek_InputStream(InputStream *in, long offset);

__forceinline int RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
#define ReadUnsignedByteMacro(in, dst) dst = RUB(in)
InputStream *New_InputStream3a(tsiMemObject *mem, InputStream *src, long offset, long size, int zero, int *errCode);   // 0x0089ABAD
void Delete_InputStream(InputStream *in, int *errCode);   // 0x0089AE0C
long Size_InputStream(InputStream *in);   // 0x0089AB40
void Rewind_InputStream(InputStream *in);   // 0x0089ADAB
void ReadBytes_InputStream(InputStream *in, void *buf, long n);   // 0x0089AA77
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; long length; };
struct sfntClass;
DirEntry *FindTable(sfntClass *t, long tag);   // 0x0089C233
struct CmapRec { unsigned short platformID, specificID; long offset; };
struct cmapClass {
	tsiMemObject *mem;          // +0
	short version;              // +4
	short numTables;            // +6
	long numGlyphs;             // +8
	CmapRec **recs;             // +0xC
	unsigned char *data;        // +0x10
	long size;                  // +0x14
	short chosen;               // +0x18
	unsigned short format;      // +0x1A
	unsigned short platformID;  // +0x1C
	unsigned short specificID;  // +0x1E
	short status;               // +0x20
	unsigned short digits[10];  // +0x22
};
struct sfntClass {
	char pad00[0x5c];
	cmapClass *cmap;                // +0x5C
	char pad60[0x74 - 0x60];
	unsigned short platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0xbc - 0x78];
	InputStream *in;                // +0xBC
	char padc0[8];
	tsiMemObject *mem;              // +0xC8
	char padcc[4];
	long numGlyphs;                 // +0xD0
};
#define BE16(p) ((unsigned short)(((p)[0] << 8) | (p)[1]))

static unsigned short cmapFormat2(unsigned short code, cmapClass *cm);
static unsigned short cmapFormat4(unsigned short code, cmapClass *cm);
static unsigned short cmapFormat6(unsigned short code, cmapClass *cm);
static unsigned short cmapLookup(unsigned short code, cmapClass *cm);

// NM 0089AFD4 cmap format 4 lookup (cmap in edi, code on the stack): orig 250 B

#pragma code_seg(".text$0089AFD4")
static unsigned short cmapFormat4(unsigned short code, cmapClass *cm)
{
	unsigned char *p = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned short segX2 = BE16(p);
	unsigned char *ends = p + 8;
	long glyph;
	unsigned short start;
	long delta, idRange;
	if (segX2 > 14) {
		unsigned short l = 0, h = segX2 - 2;
		do {
			unsigned short mid = (unsigned short)((l + h) >> 1) & 0xFFFE;
			if (code > BE16(ends + mid))
				l = mid + 2;
			else
				h = mid;
		} while ((unsigned short)(h - l) > 12);
		ends += l;
	}
	while (code > BE16(ends))
		ends += 2;
	{
		unsigned char *starts = ends + 2 + segX2;
		start = BE16(starts);
		if (code < start) {
			glyph = 0;
		} else {
			unsigned short idx = code - start;
			unsigned char *deltas = starts + segX2;
			unsigned char *ranges = deltas + segX2;
			delta = BE16(deltas);
			idRange = BE16(ranges);
			if (idRange == 0) {
				glyph = delta + code;
			} else {
				unsigned char *g = ranges + idRange + idx * 2;
				if (g >= cm->data + cm->size)
					return 0;
				glyph = BE16(g) + delta;
			}
		}
	}
	if ((unsigned short)glyph >= cm->numGlyphs)
		return 0;
	return (unsigned short)glyph;
}

// NM 0089B0CE cmap format 6 lookup (cmap in esi): orig 95 B
#pragma code_seg(".text$0089B0CE")
static unsigned short cmapFormat6(unsigned short code, cmapClass *cm)
{
	unsigned char *p = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned short first = BE16(p);
	unsigned short count;
	unsigned short glyph = 0;
	unsigned short idx = code - first;
	p += 2;
	count = BE16(p);
	if (idx < count) {
		unsigned char *g = p + 2 + idx * 2;
		glyph = BE16(g);
	}
	if (glyph < cm->numGlyphs)
		return glyph;
	return 0;
}

// NM 0089CBC4 cmap format 2 lookup (cmap in edx): orig 268 B
static __forceinline unsigned short BE16P(unsigned char *p)
{
	unsigned short hi = p[0];
	unsigned short lo = p[1];
	return (unsigned short)((hi << 8) + lo);
}
static __forceinline long BE16L(unsigned char *p)
{
	unsigned short hi = p[0];
	unsigned short lo = p[1];
	return (hi << 8) + lo;
}
#pragma code_seg(".text$0089CBC4")
static unsigned short cmapFormat2(unsigned short code, cmapClass *cm)
{
    unsigned char *base = cm->data + cm->recs[cm->chosen]->offset + 6;
    unsigned short hi = (unsigned char)(code >> 8);
    unsigned char *keys = base + hi * 2;
    unsigned char *sub = base + 0x200 + (short)BE16P(keys);
    unsigned short lo = code & 0xFF;
    long glyph = 0;
    unsigned char * c_216 = sub;
    if (lo < (short)BE16P(c_216))
    {
        cm->status = 2;
        return 0;
    }
    if (*(unsigned short *)keys == 0)
    {
        cm->status = 1;
        if (code > 0xFF)
        {
            return 0;
        }
        if (*(unsigned short *)(base + lo * 2) != 0)
        {
            return 0;
        }
    }
    {
        unsigned short idx = (unsigned char)(lo - c_216[1]);
        if (idx < (short)BE16P(c_216 + 2))
        {
            unsigned char *r = c_216 + 6;
            cm->status = 2;
            unsigned char *g = r + (short)BE16P(r) + idx * 2;
            if (*(unsigned short *)g != 0)
            {
                glyph = BE16L(g) + BE16L(c_216 + 4);
            }
        }
    }
    if ((unsigned short)glyph >= cm->numGlyphs)
    {
        return 0;
    }
    return (unsigned short)glyph;
}



#pragma code_seg(".text$0089CCD0")
static unsigned short cmapLookup(unsigned short code, cmapClass *cm)
{
	unsigned short glyph = 0;
	cm->status = 2;
	switch (cm->format) {
	case 0:
		if (code < 256)
			glyph = cm->data[cm->recs[cm->chosen]->offset + code + 6];
		if (glyph >= cm->numGlyphs)
			glyph = 0;
		return glyph;
	case 2:
		return cmapFormat2(code, cm);
	case 4:
		return cmapFormat4(code, cm);
	case 6:
		return cmapFormat6(code, cm);
	case 0x270F:
		return 0;
	}
	return glyph;
}

// NM 0089CD4B cmap loader (stream in eax): orig 595 B
#pragma code_seg(".text$0089CD4B")
static cmapClass *New_cmap(InputStream *in, tsiMemObject *mem, unsigned short platformID, unsigned short specificID)
{
	cmapClass *cm = (cmapClass *)tsi_AllocMem(mem, 0x38);
	int i, pass;
	unsigned char ch;
	unsigned short *dig;
	cm->mem = mem;
	cm->version = ReadInt16(in);
	cm->numTables = ReadInt16(in);
	cm->numGlyphs = 0xFFFFFF;
	cm->recs = (CmapRec **)tsi_AllocMem(mem, cm->numTables * 4);
	for (i = 0; i < cm->numTables; i++) {
		cm->recs[i] = (CmapRec *)tsi_AllocMem(mem, 8);
		cm->recs[i]->platformID = ReadInt16(in);
		cm->recs[i]->specificID = ReadInt16(in);
		cm->recs[i]->offset = ReadInt32(in);
	}
	Rewind_InputStream(in);
	cm->size = Size_InputStream(in);
	cm->data = (unsigned char *)tsi_AllocMem(mem, cm->size);
	ReadBytes_InputStream(in, cm->data, cm->size);
	cm->chosen = 0;
	for (pass = 0; pass <= 4; pass++) {
		for (i = 0; i < cm->numTables; i++) {
			CmapRec *r = cm->recs[i];
			unsigned char *fp = (unsigned char *)(r->offset + (long)cm->data); unsigned short fmt = BE16(fp);
			if (pass == 0) {
				if (fmt == 0 || fmt == 2 || fmt == 4 || fmt == 6 || fmt == 0x270F) {
					int pm = r->platformID == platformID;
					int sm = r->specificID == specificID;
					if (pm && (sm || specificID == 0xFFFF))
						goto found;
					if (sm && (pm || platformID == 0xFFFF))
						goto found;
				}
			}
			if (pass == 1 && fmt == 0) goto found;
			if (pass == 2 && fmt == 2) goto found;
			if (pass == 3 && fmt == 4) goto found;
			if (pass == 4 && (fmt == 6 || fmt == 0x270F)) goto found;
			continue;
found:
			cm->chosen = i;
			pass = 999;
			break;
		}
	}
	{
		CmapRec *r = cm->recs[cm->chosen];
		cm->format = BE16(cm->data + r->offset);
		cm->platformID = r->platformID;
		cm->specificID = r->specificID;
	}
	if (cm->format != 0 && cm->format != 2 && cm->format != 4 && cm->format != 6 && cm->format != 0x270F)
		tsi_Assert(mem, 0x2725);
	dig = cm->digits;
	for (ch = 0x30; ch <= 0x39; ch++) {
		*dig = cmapLookup(ch, cm);
		if (*dig == 0)
			*dig = 0xFFFF;
		dig++;
	}
	return cm;
}

// NM 0089D56A loads the cmap of a font on first use: orig 111 B
#pragma code_seg(".text$0089D56A")
void sfnt_LoadCmap(sfntClass *t)
{
	if (t->cmap == 0) {
		DirEntry *e = FindTable(t, 0x636D6170);
		if (e) {
			InputStream *in = New_InputStream3a(t->mem, t->in, e->offset, e->length, 0, 0);
			t->cmap = New_cmap(in, t->mem, t->platformID, t->specificID);
			t->cmap->numGlyphs = t->numGlyphs;
			Delete_InputStream(in, 0);
		}
	}
}
#pragma code_seg()
#pragma code_seg()

// submitted: noratheexplora
// improves: 0089CBC4
