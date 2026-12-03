// nSGLDX7 texture manager (/O2): drops the slot-map space of every texture level that is
// no longer referenced (see dec/f54_tex_nm.cpp for the table model). Names inferred.
#include <vector>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

void *operator new(size_t n);
void operator delete(void *p);

struct sTexLevel
{
	u32 a, b, c, d;
	u8 e0, e1, e2, e3;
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
	u8 *buffer;
	u32 pad4;
	i32 freeCount;
	i32 total;
	u32 words[8];
	void FreeRange(i32 start, i32 length);   // 0x008DE470
};

struct cTexTable
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void ReleaseUnused();             // 0x008DE930
};

#pragma code_seg(".text$008DE930")
void cTexTable::ReleaseUnused()
{
	i32 n = entries.size();
	entries[0].fC0 = 0;
	for (i32 i = 1; i < n; i++)
	{
		sTexEntry *e = &entries[i];
		for (i32 l = 0; l < 9; l++)
		{
			sTexLevel *lv = &e->lvl[l];
			if (lv->d && lv->a && !(e->fC0 & (1 << l)))
			{
				sSlotMap *m = &maps[lv->b];
				m->FreeRange(lv->c, ((e->width - 1) >> l) + 1);
				lv->a = 0;
				if (m->freeCount == m->total)
				{
					i32 j = lv->b;
					operator delete(maps[j].buffer);
					maps[j].buffer = 0;
					maps[j].freeCount = 0;
				}
				lv->e1 = 1;
				f20++;
			}
		}
		entries[i].fC0 = 0;
	}
}
#pragma code_seg()
