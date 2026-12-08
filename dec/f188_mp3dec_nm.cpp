// flags: o1
// NEAR MISS (Synth 0x0094A0E4: 460 vs 455 bytes): the original keeps the zero constant and the inner loop counter in
// edi and the output count in a stack slot; here the zero constant takes ebx and the loop counter lives on the stack.
// cMp3Decoder (class in f17_wavestream_nm.cpp; 0x4A60 bytes): Decode 0x0094A079 hands the decoder a
// block of MP3 data, Synth 0x0094A0E4 copies decoded 16-bit samples out per channel (decoding the next
// frame when the current one is used up). Field names inferred.
#include <string.h>

extern int gMp3SkipTab[];   // 0x00AD4D20

struct cMp3Decoder
{
	char pad0[0x1244];
	short pcm[0x924];            // +0x1244
	int frameBytes;              // +0x248C
	unsigned char layerByte;     // +0x2490
	char pad2491[7];
	int headerExtra;             // +0x2498
	char pad249C[8];
	const unsigned char *frameStart;   // +0x24A4
	char pad24A8[4];
	int f24ac;                   // +0x24AC
	char pad24B0[0x4A40 - 0x24B0];
	int channels;                // +0x4A40
	const unsigned char *cur;    // +0x4A44
	int avail;                   // +0x4A48
	int limit;                   // +0x4A4C
	int left;                    // +0x4A50
	int pos;                     // +0x4A54
	int skip;                    // +0x4A58
	bool first;                  // +0x4A5C

	int Decode(const unsigned char *frame, unsigned int size, int flags);   // 0x0094A079
	int Synth(short **buffers, int count);                                  // 0x0094A0E4
	int ParseHeader(unsigned int header);                                   // 0x00A667FE
	void StartStream(const unsigned char *frame, int flag);                 // 0x00A66BEF
	int DecodeFrame(short *out);                                            // 0x00A66B32
};

#pragma code_seg(".text$0094A0E4")
int cMp3Decoder::Synth(short **buffers, int count)
{
	if (limit >= 0)
	{
		if (limit == 0)
			return 0;
		if (count > limit)
			count = limit;
	}
	int done = 0;
	while (done < count)
	{
		if (left == 0)
		{
			if (avail == 0)
				break;
			if (first)
			{
				StartStream(cur, 0);
				skip = gMp3SkipTab[layerByte];
				first = false;
			}
			else
			{
				frameStart = cur;
				f24ac = 0;
			}
			if (DecodeFrame(pcm) < 0)
				memset(pcm, 0, frameBytes);
			int used = headerExtra + 4;
			cur += used;
			avail -= used;
			left = frameBytes / (channels * 2);
			pos = 0;
		}
		if (skip > 0)
		{
			if (skip < left)
			{
				pos += skip;
				left -= skip;
				skip = 0;
			}
			else
			{
				skip -= left;
				left = 0;
			}
		}
		int n = left;
		if (n > 0)
		{
			if (n > count)
				n = count;
			int nch = channels;
			for (int ch = 0; ch < nch; ch++)
			{
				short *dst = buffers[ch];
				if (dst)
				{
					short *src = &pcm[pos * nch + ch];
					dst += done;
					for (int i = 0; i < n; i++)
					{
						dst[i] = *src;
						src += nch;
					}
				}
			}
			pos += n;
			left -= n;
			if (limit >= 0)
				limit -= n;
			done += n;
		}
	}
	return done;
}
#pragma code_seg()
