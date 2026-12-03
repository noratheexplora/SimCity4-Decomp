// nSGLDX7 texture table (/O2): sets a texture record's size, freeing its level data first when
// the size changes; refuses sizes above 256. Names inferred.
#include <vector>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

void *operator new(size_t n);
void operator delete(void *p);

struct sTexLevel
{
	u32 a, b, c, d, e;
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
};

template<class T> inline const T &maxref(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable136
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void FreeEntry(u32 tex);                    // 0x008DEA60
	bool SetSize(u32 tex, i32 w, i32 h);        // 0x008DEB20
};

#pragma code_seg(".text$008DEB20")
bool cTexTable136::SetSize(u32 tex, i32 w, i32 h)
{
	if (maxref(w, h) > 0x100)
		return false;
	if (entries[tex].lvl[0].a)
	{
		if (entries[tex].width != w || entries[tex].height != h)
			FreeEntry(tex);
	}
	entries[tex].width = w;
	entries[tex].height = h;
	entries[tex].flagC4 = 0;
	return true;
}
#pragma code_seg()
