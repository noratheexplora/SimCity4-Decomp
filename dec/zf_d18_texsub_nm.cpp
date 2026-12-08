// NM 008DF870 cTexTable region upload: DXT formats (7/8/9) copy block rows into the level's buffer (allocating via 0x8DE530), other formats free the buffer and forward to Upload 0x8DF550; draft, shape complete
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct d18TexLevel {
	int pad0[3];
	unsigned char *data;            // +0x0C
	unsigned char isDxt5;           // +0x10
	unsigned char done;             // +0x11
	char pad1[2];
	int pad2[1];
	bool Alloc(int size, int isDxt5);    // 0x8DE530
};
void d18Free(void *p);              // 0x5E5620 (cdecl)
struct d18TexTable {
	char *base;                     // +0: 0xCC-byte textures, level descriptors (0x14 each) inside
	bool Upload(unsigned a, int lvl, int x, int y, int w, int h, int fmt, int a7, const void *data, int pitch);   // 0x8DF550
	bool SubUpload(unsigned tex, int lvl, int x, int y, int w, int h, int fmt, int a7, const unsigned char *src, int pitch);   // 0x8DF870
};
#pragma code_seg(".text$008DF870")
bool d18TexTable::SubUpload(unsigned tex, int lvl, int x, int y, int w, int h, int fmt, int a7, const unsigned char *src, int pitch)
{
	char *t = base + tex * 0xcc;
	d18TexLevel *lv = (d18TexLevel *)(base + lvl * 0x14 + tex * 0xcc);
	if (fmt == 7 || fmt == 8 || fmt == 9) {
		int lw = *(int *)(t + 0xb4) >> lvl;
		int lh = *(int *)(t + 0xb8) >> lvl;
		if (lvl < 0 || (lw == 0 && lh == 0))
			return false;
		if (lw < 4) lw = 4;
		if (lh < 4) lh = 4;
		if ((x | y) < 0 || x + w > lw || y + h > lh || (w | h) < 0 || ((x | y | w | h) & 3))
			return false;
		bool dxt5 = fmt == 9;
		int bb = dxt5 ? 16 : 8;
		x >>= 2; y >>= 2; w >>= 2; h >>= 2; pitch >>= 2; lw >>= 2;
		if (w == 0) w = 1;
		if (h == 0) h = 1;
		if (pitch == 0) pitch = 1;
		if (lv->data == 0 || lv->isDxt5 != dxt5) {
			if (!lv->Alloc(bb * w * h, dxt5))
				return false;
		}
		unsigned char *dst = lv->data + y * (lw * bb) + x * bb;
		int rowBytes = bb * w;
		int srcStride = bb * pitch;
		while (h--) {
			memcpy(dst, src, rowBytes);
			src += srcStride;
			dst += lw * bb;
		}
		lv->done = 1;
		return true;
	}
	d18Free(lv->data);
	lv->data = 0;
	return Upload(tex, lvl, x, y, w, h, fmt, a7, src, pitch);
}
#pragma code_seg()
