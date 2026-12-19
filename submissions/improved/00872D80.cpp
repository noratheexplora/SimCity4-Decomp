// flags: vc6 /O2 /MT /Zl
#include <string.h>
#pragma intrinsic(memcpy)

struct MssBandDecoder_00871290
{
    const unsigned char *ptr;
    unsigned int cur;
    int bitsLeft;
    int shift;
    float table[64];
    int histA[12];
    int histB[12];
    int state[0x144];
};

// TODO(layout): codec stream reader (Miles), fields named from their use here
struct MssCodecStream_00872D80
{
    char pad_0x0[0x1c];
    unsigned char *block;           // +0x1c current compressed block
    int blockLen;                   // +0x20 samples in the block
    int handle;                     // +0x24
    int pending;                    // +0x28 samples produced / to release
    unsigned short blockPos;        // +0x2c
    unsigned short avail;           // +0x2e decoded samples left
    MssBandDecoder_00871290 dec;    // +0x30
    int samples[0x1b0];             // +0x6b0
    unsigned char channel;          // +0xd70
};

void __cdecl MssRelease_0086E5D0(int handle, int channel, int count);
unsigned char *__cdecl MssNextBlock_0086E430(int handle, int channel, int *len, int *info);
void __cdecl MssInitDecoder_00871290(const unsigned char *hdr, MssBandDecoder_00871290 *d);
void __cdecl MssDecodeBlock_00871350(MssBandDecoder_00871290 *d);
void __cdecl MssFill_008688B0(void *p, int bytes);

#pragma code_seg(".text$00872D80")
int __cdecl MssCodecRead(MssCodecStream_00872D80 *s, int n, int unused, int *out)
{
    int *dst = out;
    int info;
    if (s->pending != 0)
    {
        MssRelease_0086E5D0(s->handle, s->channel, s->pending);
        s->pending = 0;
    }
    while (n > 0)
    {
        if ((int)s->blockPos >= s->blockLen)
        {
            unsigned char *block = MssNextBlock_0086E430(s->handle, s->channel, &s->blockLen, &info);
            s->block = block;
            s->blockPos = 0;
            if (block == 0)
            {
                if (s->pending != 0)
                    MssFill_008688B0(dst, n * 4);
                s->blockLen = 0;
                return s->pending;
            }
            if (*block != 0)
            {
                s->avail = 0;
                MssInitDecoder_00871290(block + 1, &s->dec);
            }
            else
            {
                s->dec.cur = block[1];
                s->dec.bitsLeft = 8;
                s->dec.ptr = block + 2;
            }
        }
        if (s->avail <= 0)
        {
            MssDecodeBlock_00871350(&s->dec);
            s->avail = 0x1b0;
        }
        int count = s->blockLen - s->blockPos;
        if (n < count)
            count = n;
        int av = s->avail;
        if (av < count)
            count = av;
        n -= count;
        memcpy(dst, s->samples + (0x1b0 - av), count * 4);
        s->blockPos += count;
        s->avail -= count;
        dst += count;
        s->pending += count;
    }
    return s->pending;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft copies p3 ints (unused 3rd arg) instead of the chunk count, loops forever-style with the n<=0 test after the loop, and misorders the release/clear; rewritten from the asm with the decoder struct of the integrated 00871290 callee
// improves: 00872D80
