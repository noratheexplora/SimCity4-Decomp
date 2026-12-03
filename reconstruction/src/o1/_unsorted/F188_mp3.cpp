// flags: o1
// MP3 frame header parser (declared in f17_wavestream_nm.cpp), 0x0094A2C1: decodes the 4 header
// bytes into the 6-dword frame description (layer, frame size, samples, channels, rate, bitrate).
#include <string.h>

extern int gMpegTab[];   // 0x00AD4D1C: bitrate table (rows of 15 per layer / version), sample rates from +0x14

#pragma code_seg(".text$0094A2C1")
int ParseMp3Header(const unsigned char *hdr, int *out)
{
	memset(out, 0, 0x18);
	if (hdr[0] != 0xFF || (hdr[1] & 0xE0) != 0xE0)
		return -1;
	int version = (hdr[1] >> 3) & 3;
	if (version == 1)
		return -1;
	int layerBits = (hdr[1] >> 1) & 3;
	if (layerBits == 0)
		return -1;
	int bitrateIdx = hdr[2] >> 4;
	if (bitrateIdx == 15)
		return -1;
	int rateIdx = (hdr[2] >> 2) & 3;
	if (rateIdx == 3)
		return -1;
	int pad = (hdr[2] >> 1) & 1;
	int mode = hdr[3] >> 6;
	if (version > 0)
		version--;
	int lsf = version < 2;
	int layer = 4 - layerBits;
	int bitrate = gMpegTab[((layer + lsf * 3) * 15) + bitrateIdx];
	int freq = gMpegTab[5 + rateIdx + version * 3];
	int size;
	int samples;
	if (layer == 1)
	{
		size = ((bitrate * 12000) / freq + pad) << 2;
		samples = 0x180;
	}
	else
	{
		size = bitrate * 144000 / freq;
		if (layer == 3 && lsf)
			size >>= 1;
		size += pad;
		samples = (layer == 3 && lsf) ? 0x240 : 0x480;
	}
	out[1] = size;
	out[0] = layer;
	out[2] = samples;
	out[4] = freq;
	out[5] = bitrate;
	out[3] = (mode != 3) ? 2 : 1;
	return 0;
}
#pragma code_seg()
