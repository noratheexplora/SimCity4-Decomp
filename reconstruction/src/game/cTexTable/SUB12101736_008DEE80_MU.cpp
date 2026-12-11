// nSGLDX7 texture manager (Mac: nSGLDX7::cTextureManager): texture record table, slot maps and
// the vector<sTexEntry_008DEE80>/vector<sSlotMap_008DEE80> template instances (/O2). Names inferred.
#include <vector>
typedef unsigned char u8_008DEE80;
typedef unsigned short u16_008DEE80;
typedef unsigned int u32_008DEE80;
typedef int i32_008DEE80;

void *operator new(size_t n);
void operator delete(void *p);

struct sTexLevel_008DEE80
{
	u32_008DEE80 a, b, c, d, e;
	sTexLevel_008DEE80() { a = 0; d = 0; }
};

struct sTexEntry_008DEE80   // 204 bytes
{
	sTexLevel_008DEE80 lvl[9];
	i32_008DEE80 width;       // +0xb4
	i32_008DEE80 height;      // +0xb8
	u8_008DEE80 valid;        // +0xbc
	u8_008DEE80 pad1[3];
	u32_008DEE80 fC0;
	u8_008DEE80 flagC4;
	u8_008DEE80 flagC5;
	u8_008DEE80 paramC6;
	u8_008DEE80 paramC7;
	u8_008DEE80 paramC8;
	u8_008DEE80 pad2[3];
	sTexEntry_008DEE80() { valid = 0; }
};

// 256-bit slot allocator (48 bytes): buffer at +0, free count at +8, total at +0xc
struct sSlotMap_008DEE80
{
	u8_008DEE80 *buffer;
	u32_008DEE80 pad4;
	i32_008DEE80 freeCount;
	i32_008DEE80 total;
	u32_008DEE80 words[8];
	void FreeRange_008DEE80(i32_008DEE80 start, i32_008DEE80 length);   // 0x008DE470
};

template<class T> inline const T &maxref_008DEE80(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable_008DEE80
{
	std::vector<sTexEntry_008DEE80> entries;   // +0
	std::vector<sSlotMap_008DEE80> maps;       // +0xc
	i32_008DEE80 freeCount;                    // +0x18
	u32_008DEE80 f1c, f20, f24;

	cTexTable_008DEE80();
	~cTexTable_008DEE80();
	void Resize(u32_008DEE80 n);                         // 0x008DF260
	void Resize2_008DEE80(u32_008DEE80 n, const sTexEntry_008DEE80 &v);    // 0x008DF1F0
	void FreeEntry_008DEE80(u32_008DEE80 tex);                    // 0x008DEA60
	bool Fn8DEB20_008DEE80(u32_008DEE80 tex, i32_008DEE80 w, i32_008DEE80 h);       // 0x008DEB20
	void Fn8DF330_008DEE80(i32_008DEE80 n, u32_008DEE80 *out);             // 0x008DF330
};



#pragma code_seg(".text$008DEE80")
cTexTable_008DEE80::~cTexTable_008DEE80()
{
	i32_008DEE80 n = maps.size();
	for (i32_008DEE80 i = 0; i < n; i++)
		operator delete(maps[i].buffer);
	n = entries.size();
	for (i32_008DEE80 i = 0; i < n; i++)
		for (i32_008DEE80 k = 0; k < 9; k++)
		{
			sTexLevel_008DEE80 &l = entries[i].lvl[k];
			operator delete((void *)l.d);
			l.d = 0;
		}
}



#pragma code_seg()
template <int N> struct cAnchor_008DEE80
{
	void Run(std::vector<sTexEntry_008DEE80> &v, std::vector<sSlotMap_008DEE80> &w, const sTexEntry_008DEE80 &e, const sSlotMap_008DEE80 &r, u32_008DEE80 n)
	{
		v.push_back(e);
		v.insert(v.begin(), n, e);
		w.push_back(r);
		w.insert(w.begin(), n, r);
	}
};
template struct cAnchor_008DEE80<0>;
// submitted: e8-a; model claude-fable-5-2
