// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
struct MssCodec_00872400;
typedef int (__cdecl *CodecProc)(MssCodec_00872400 *codec, int n, int *dst, int *src, int flag);
struct MssCodec_00872400
{
    CodecProc process;
};
struct MssStage_00872400
{
    char pad_0x00[8];
    MssCodec_00872400 *codec;
    char pad_0x0c[0x10];
    int *buf;
    int cap;
    short hold;
    short fresh;
};
extern "C" {
void __cdecl FUN_00868b80_00872400(void *p);
void *__cdecl FUN_00868a60_00872400(int size);
}
#pragma code_seg(".text$00872400")
int __cdecl MssStageRun_00872400(MssStage_00872400 *s, int n, int *src, int *dst)
{
    int r = n;
    int bytes;
    if (s->hold)
    {
        s->hold = 0;
        s->fresh = 1;
    }
    bytes = n * 4;
    if (s->cap < n)
    {
        if (s->buf)
            FUN_00868b80_00872400(s->buf);
        s->buf = (int *)FUN_00868a60_00872400(bytes);
        s->cap = n;
    }
    if (s->fresh)
    {
        int got = s->codec->process(s->codec, n, dst, src, 1);
        if (got <= 0)
            return got;
        memcpy(dst, src, bytes);
        memcpy(s->buf, src, n * 4);
        s->fresh = 0;
    }
    else
    {
        memcpy(dst, s->buf, bytes);
        s->hold = 1;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
