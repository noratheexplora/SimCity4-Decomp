// nSGLDX7 texture manager table, part 2 (cTexTable_008DF410 members; names inferred, see f54_tex.cpp):
// resize, per-level dirty marking and refresh.
#include <vector>
#include <string.h>
#pragma intrinsic(memcpy, memset)
typedef unsigned char u8_008DF410;
typedef unsigned short u16_008DF410;
typedef unsigned int u32_008DF410;
typedef int i32_008DF410;

struct sTexLevel_008DF410
{
	u32_008DF410 a, b, c, d;
	u8_008DF410 f10, f11;
	u8_008DF410 pad[2];
	sTexLevel_008DF410() { a = 0; d = 0; }
};

struct sTexEntry_008DF410   // 204 bytes
{
	sTexLevel_008DF410 lvl[9];
	i32_008DF410 width;       // +0xb4
	i32_008DF410 height;      // +0xb8
	u8_008DF410 valid;        // +0xbc
	u8_008DF410 pad1[3];
	u32_008DF410 fC0;
	u8_008DF410 flagC4;
	u8_008DF410 flagC5;
	u8_008DF410 paramC6;
	u8_008DF410 paramC7;
	u8_008DF410 paramC8;
	u8_008DF410 pad2[3];
	sTexEntry_008DF410() { valid = 0; }
};

struct sSlotMap_008DF410
{
	u32_008DF410 *buffer;
	u32_008DF410 pad4;
	i32_008DF410 freeCount;
	i32_008DF410 total;
	u32_008DF410 words[8];
	i32_008DF410 Alloc(i32_008DF410 n);   // 0x008DE4E0
	sSlotMap_008DF410() { memset(words, 0, sizeof(words)); buffer = 0; freeCount = 0; }
};
void *operator new(unsigned int n);


void BlitRows_008DF410(void *dst, i32_008DF410 dstPitch, const void *src, i32_008DF410 srcPitch, i32_008DF410 w, i32_008DF410 h, i32_008DF410 fmt, i32_008DF410 flag);   // 0x008EA800 (cdecl)
template<class T> inline const T &maxref_008DF410(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable_008DF410
{
	std::vector<sTexEntry_008DF410> entries;   // +0
	std::vector<sSlotMap_008DF410> maps;       // +0xc
	i32_008DF410 freeCount;                    // +0x18
	u32_008DF410 f1c, f20, f24;

	void Resize2_008DF410(u32_008DF410 n, const sTexEntry_008DF410 &v);    // 0x008DF1F0
	void Resize(u32_008DF410 n);                         // 0x008DF260
	bool Upload_008DF410(u32_008DF410 tex, i32_008DF410 level, i32_008DF410 x, i32_008DF410 y, i32_008DF410 w, i32_008DF410 h, i32_008DF410 fmt, i32_008DF410 flag, const void *data, i32_008DF410 pitch);   // 0x008DF550
	u32_008DF410 AllocMap(i32_008DF410 h);                        // 0x008DF410
	void Refresh_008DF410(u32_008DF410 tex, i32_008DF410 level);           // 0x008DF7A0
	u32_008DF410 MarkDirty_008DF410(u32_008DF410 tex, i32_008DF410 level);          // 0x008DF820
};

template <class T> __forceinline void VecResize_008DF410(std::vector<T> &v, u32_008DF410 n, const T &x)
{
	if (n < v.size())
		v.erase(v.begin() + n, v.end());
	else
		v.insert(v.end(), n - v.size(), x);
}
template <class T> __forceinline void VecResize1_008DF410(std::vector<T> &v, u32_008DF410 n) { VecResize_008DF410(v, n, T()); }
#pragma code_seg(".text$008DF410")
u32_008DF410 cTexTable_008DF410::AllocMap(i32_008DF410 h)
{
	i32_008DF410 count = maps.size();
	i32_008DF410 i = 0;
	sSlotMap_008DF410 *m;
	for (; i < count; i++)
	{
		if (maps[i].buffer == 0)
		{
			m = &maps[i];
			break;
		}
	}
	if (i >= count)
	{
		VecResize1_008DF410(maps, count + 1);
		m = &maps.back();
	}
	m->buffer = (u32_008DF410 *)operator new((h + 1) << 10);
	m->freeCount = 0x100;
	m->total = 0x100;
	m->pad4 = h;
	return i;
}
// submitted: f1-e; model claude-fable-5-2
