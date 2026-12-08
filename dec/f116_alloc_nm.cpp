// nSGLDX7 texture manager table, part 2 (cTexTable members; names inferred, see f54_tex.cpp):
// resize, per-level dirty marking and refresh.
#include <vector>
#include <string.h>
#pragma intrinsic(memcpy)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sTexLevel
{
	u32 a, b, c, d;
	u8 f10, f11;
	u8 pad[2];
	sTexLevel() { a = 0; d = 0; }
};

struct sTexEntry   // 204 bytes
{
	sTexLevel lvl[9];
	i32 width;       // +0xb4
	i32 height;      // +0xb8
	u8 valid;        // +0xbc
	u8 pad1[3];
	u32 fC0;
	u8 flagC4;
	u8 flagC5;
	u8 paramC6;
	u8 paramC7;
	u8 paramC8;
	u8 pad2[3];
	sTexEntry() { valid = 0; }
};

struct sSlotMap
{
	u32 *buffer;
	u32 pad4;
	i32 freeCount;
	i32 total;
	u32 words[8];
	i32 Alloc(i32 n);   // 0x008DE4E0
	sSlotMap() { buffer = 0; freeCount = 0; for (int i = 0; i < 8; i++) words[i] = 0; }
};
void *operator new(unsigned int n);


void BlitRows(void *dst, i32 dstPitch, const void *src, i32 srcPitch, i32 w, i32 h, i32 fmt, i32 flag);   // 0x008EA800 (cdecl)
template<class T> inline const T &maxref(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void Resize2(u32 n, const sTexEntry &v);    // 0x008DF1F0
	void Resize(u32 n);                         // 0x008DF260
	bool Upload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch);   // 0x008DF550
	u32 AllocMap(i32 h);                        // 0x008DF410
	void Refresh(u32 tex, i32 level);           // 0x008DF7A0
	u32 MarkDirty(u32 tex, i32 level);          // 0x008DF820
};

#pragma code_seg(".text$008DF260")
void cTexTable::Resize(u32 n)
{
	sTexEntry t;
	Resize2(n, t);
}

#pragma code_seg(".text$008DF410")
u32 cTexTable::AllocMap(i32 h)
{
	i32 count = maps.size();
	i32 i = 0;
	sSlotMap *m;
	for (; i < count; i++)
		if (maps[i].buffer == 0)
			break;
	if (i < count)
		m = &maps[i];
	else
	{
		sSlotMap tmp;
		u32 n = count + 1;
		if (n < maps.size())
			maps.erase(maps.begin() + n, maps.end());
		else
			maps.insert(maps.end(), n - maps.size(), tmp);
		m = &maps.back();
	}
	m->buffer = (u32 *)operator new((h + 1) << 10);
	m->freeCount = 0x100;
	m->total = 0x100;
	m->pad4 = h;
	return i;
}

#pragma code_seg(".text$008DF7A0")
void cTexTable::Refresh(u32 tex, i32 level)
{
	sTexEntry *e = &entries[tex];
	sTexLevel *l = &e->lvl[level];
	void *d = (void *)l->d;
	if (d)
	{
		i32 w = ((e->width - 1) >> level) + 1;
		Upload(tex, level, 0, 0, w, ((e->height - 1) >> level) + 1, (l->f10 != 0) + 8, 1, d, w);
		l->f11 = 0;
		f24++;
	}
}

#pragma code_seg(".text$008DF820")
u32 cTexTable::MarkDirty(u32 tex, i32 level)
{
	sTexLevel *l = &entries[tex].lvl[level];
	entries[tex].fC0 |= 1 << level;
	if (l->d && l->f11)
		Refresh(tex, level);
	return l->a;
}
#pragma code_seg()
