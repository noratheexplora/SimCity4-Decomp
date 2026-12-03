// flags: o1
// cMp3Decoder (class in f17_wavestream_nm.cpp; 0x4A60 bytes): Decode 0x0094A079 hands the decoder a
// block of MP3 data (Synth 0x0094A0E4 is in f188_mp3dec_nm.cpp). Field names inferred.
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

#pragma code_seg(".text$0094A079")
int cMp3Decoder::Decode(const unsigned char *frame, unsigned int size, int flags)
{
	if (avail > 0)
		return -1;
	if ((int)size < 4)
		return -2;
	cur = frame;
	if (ParseHeader((((((frame[0] << 8) + frame[1]) << 8) + frame[2]) << 8) + frame[3]) < 0)
		return -2;
	limit = flags;
	avail = size;
	return 0;
}
#pragma code_seg()
