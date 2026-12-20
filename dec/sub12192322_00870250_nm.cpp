// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL): streamed-PCM ring reader. Names inferred.
#include <string.h>
typedef struct MSSREAD {
	char pad00[0x38];
	int avail;                      // +0x38
	int pos;                        // +0x3c
	char buf40[0x838 - 0x40];
	float ring[1];                  // +0x838 TODO(layout)
} MSSREAD;
#pragma code_seg(".text$00870250")
void MssRingRead(MSSREAD *s, int *pcount, char **pdst)
{
	int n = *pcount;
	char *dst = *pdst;
	float *src = &s->ring[s->pos];
	if (n > s->avail)
		n = s->avail;
	memcpy(dst, src, n * 4);
	s->pos += n;
	s->avail -= n;
	*pcount -= n;
	*pdst += n * 4;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00870250
// cleaner: clean replacement of a volatile draft
