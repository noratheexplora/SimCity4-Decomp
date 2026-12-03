// nSGLDX7 texture manager (/O2): releases a list of texture ids (see dec/f54_tex_nm.cpp for the
// table model). Names inferred.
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

struct cTexTable136
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void FreeEntry(u32 tex);          // 0x008DEA60
	bool DeleteTextures(u32 count, const u32 *textures, u32 stageTex);   // 0x008DEBA0
};

#pragma code_seg(".text$008DEBA0")
bool cTexTable136::DeleteTextures(u32 count, const u32 *textures, u32 stageTex)
{
	bool hit = false;
	for (; count; count--, textures++)
	{
		if (*textures)
		{
			FreeEntry(*textures);
			freeCount++;
			if (*textures == stageTex)
				hit = true;
			entries[*textures].valid = 0;
			entries[*textures].fC0 = 0;
		}
	}
	return hit;
}
#pragma code_seg()
