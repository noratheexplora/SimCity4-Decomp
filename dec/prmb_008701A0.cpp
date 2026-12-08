// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL), 0x870000-: streamed-PCM reader.  Compiled with cl 7.1 /O1
// (not Intel).  Names inferred.
#include <string.h>
typedef struct MSSDRV {
	int (*fn)(struct MSSDRV *drv, int op, int a, int b, int c);
} MSSDRV;

typedef struct MSSREAD {
	int (*read)(struct MSSREAD *s, int a, int b, int c);   // +0x00
	int unk4;                       // +0x04
	MSSDRV *drv;                    // +0x08
	char pad0c[0x1a - 0x0c];
	unsigned char flag1a;           // +0x1a
	bool pad1b;
	char *hdr;                      // +0x1c
	int rate_idx;                   // +0x20
	float rate;                     // +0x24
	int unk28;                      // +0x28
	int chunk;                      // +0x2c
	int total;                      // +0x30
	int hold;                       // +0x34
	int avail;                      // +0x38
	int pos;                        // +0x3c
	char buf40[0x838 - 0x40];
	float ring[1];                  // +0x838
} MSSREAD;

extern int Mss_86fdc0(MSSREAD *s, int a);
extern int Mss_86e390(int a);
extern int Mss_86ff80(MSSREAD *s, int a, int b, int c);
extern void Mss_8688b0(void *p, int n);
extern int Mss_871030(int a);
extern int Mss_873520(int a);
extern int Mss_8723a0(char *p, int n);

#pragma code_seg(".text$008701A0")
void MssCrossfade(float *a, float *b, float *out, int n)
{
    int m, i;
    float w, s;
    if (n > 0)
    {
        m = n;
        w = 1.0f;
        s = -1.0f / n;
        i = m;
    }
    else
    {
        m = -n;
        w = 0.0f;
        s = 1.0f / n;
        i = m;
    }
    while (i < n)
    {
        float * c_29 = *(float * volatile*)&out;
        c_29[i - m] = a[i - m] * (1.0f - w) + a[i] * w;
        w += s;
        i++;
    }
    for (i = 0; i < m; i++)
    {
        out[n - m + i] = a[n - m + i] * (1.0f - w) + b[i] * w;
        w += s;
    }
}
#pragma code_seg()
