// flags: icl
#pragma pack(push, 1)
struct TGAHDR_00A09BE0 {
	unsigned char idlen, cmaptype, imgtype;
	unsigned short cmapstart, cmaplen;
	unsigned char cmapdepth;
	unsigned short xorg, yorg, width, height;
	unsigned char bpp, desc;
};
#pragma pack(pop)
extern "C" {
int __stdcall gimex_seek_90CDB3_00A09BE0(void *s, int off, int whence);
int __stdcall gimex_90CDCC_00A09BE0(void *s);
int __stdcall gimex_read_90CD65_00A09BE0(void *s, void *buf, int n);
}
#pragma code_seg(".text$00A09BE0")
int __stdcall gimex_tga_A09BE0_00A09BE0(void *stream)
{
	TGAHDR_00A09BE0 h;
	int r;
	gimex_seek_90CDB3_00A09BE0(stream, 0, 0);
	gimex_90CDCC_00A09BE0(stream);
	r = gimex_read_90CD65_00A09BE0(stream, &h, sizeof(h));
	if (r) {
		int width, height, cmapstart, cmaplen, xorg, yorg;
		unsigned char bpp, cmaptype, imgtype, cmapdepth;
		r = 0;
		width = h.width;
		height = h.height;
		bpp = h.bpp;
		imgtype = h.imgtype;
		cmaptype = h.cmaptype;
		cmapstart = h.cmapstart;
		cmaplen = h.cmaplen;
		cmapdepth = h.cmapdepth;
		xorg = h.xorg;
		yorg = h.yorg;
		if (cmaptype >= 0 && cmaptype <= 1 && imgtype > 0 && (imgtype <= 3 || (imgtype >= 9 && imgtype <= 11))
			&& (bpp == 8 || bpp == 15 || bpp == 16 || bpp == 24 || bpp == 32)) {
			r = 60;
			if (width > 0 && width <= 4096 && height > 0 && height <= 2048
				&& cmapstart >= 0 && cmapstart <= 255 && cmaplen >= 0 && cmaplen <= 256
				&& cmapdepth >= 0 && cmapdepth <= 32
				&& xorg >= -2048 && xorg <= 4096 && yorg >= -1024 && yorg <= 2048)
				r = 100;
		}
	}
	return r;
}
#pragma code_seg()
// submitted: n1-a; model opus
