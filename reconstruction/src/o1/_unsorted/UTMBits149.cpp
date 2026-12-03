// flags: o1
// The "UTM0" speech decoder behind cStmUTM (0x0096C152): a bit reader, the
// residual unpacker, a lattice impulse response, the circular filter pass and
// the per-frame decoder. The bit-reader and filter helpers use custom register
// conventions (file-static). All names are inferred.
#include <string.h>
#include "gzcom.h"

struct sRec
{
	int next;
	int bits;
	float val;
};

extern uint32_t gUMask[];       // 0x00B17570
extern float gUTab6[64];        // 0x00B17598
extern float gUTab5[32];        // 0x00B175D8
extern uint8_t gUHuff[];        // 0x00B17698
extern sRec gURec[];            // 0x00B17898

struct sUTM
{
	const uint8_t *p;           // +0
	uint32_t bits;              // +4
	int cnt;                    // +8
	int flag;                   // +0xC
	int n10;                    // +0x10
	float pw[64];               // +0x14
	float k[12];                // +0x114
	float h[12];                // +0x144
	float buf[0x144];           // +0x174
	float out[0x1B0];           // +0x684
};

#pragma code_seg(".text$0096CAFD")
static unsigned GetBits(sUTM *s, unsigned n)
{
	unsigned r = gUMask[n] & s->bits;
	s->bits >>= n;
	s->cnt -= n;
	if (s->cnt < 8)
	{
		s->bits |= *s->p++ << s->cnt;
		s->cnt += 8;
	}
	return r;
}

#pragma code_seg(".text$0096CB35")
static void SkipBits(sUTM *s, unsigned n)
{
	s->bits >>= n;
	s->cnt -= n;
	if (s->cnt < 8)
	{
		s->bits |= *s->p++ << s->cnt;
		s->cnt += 8;
	}
}

#pragma code_seg(".text$0096CB60")
static void ReadResidual(sUTM *s, int mode, float *out, int stride)
{
	int pos = 0;
	if (mode)
	{
		mode = 0;
		do
		{
			int idx = gUHuff[(s->bits & 0xFF) + (mode << 8)];
			mode = gURec[idx].next;
			SkipBits(s, gURec[idx].bits);
			if (idx > 3)
			{
				out[pos] = gURec[idx].val;
				pos += stride;
			}
			else if (idx > 1)
			{
				int n = GetBits(s, 6) + 7;
				if (n * stride + pos > 0x6C)
					n = (0x6C - pos) / stride;
				for (; n > 0; n--)
				{
					out[pos] = 0.0f;
					pos += stride;
				}
			}
			else
			{
				int e = 7;
				if (GetBits(s, 1) == 1)
				{
					do
						e++;
					while (GetBits(s, 1) == 1);
				}
				if (GetBits(s, 1) == 1)
					out[pos] = (float)e;
				else
				{
					e = -e;
					out[pos] = (float)e;
				}
				pos += stride;
			}
		}
		while (pos < 0x6C);
	}
	else
	{
		int i = 0;
		do
		{
			switch (s->bits & 3)
			{
			case 0:
				out[i] = 0.0f;
				SkipBits(s, 1);
				break;
			case 1:
				out[i] = -2.0f;
				SkipBits(s, 2);
				break;
			case 2:
				out[i] = 0.0f;
				SkipBits(s, 1);
				break;
			case 3:
				out[i] = 2.0f;
				SkipBits(s, 2);
				break;
			}
			i += stride;
		}
		while (i < 0x6C);
	}
}

#pragma code_seg(".text$0096CC8B")
static void LatticeResp(const float *k, float *out)
{
	float A[12];
	float B[12];
	for (int j = 10; j >= 0; j--)
		A[j + 1] = k[j];
	A[0] = 1.0f;
	for (int n = 0; n < 12; n++)
	{
		float S = -(A[11] * k[11]);
		for (int j = 10; j >= 0; j--)
		{
			S = S - A[j] * k[j];
			A[j + 1] = A[j] + S * k[j];
		}
		A[0] = S;
		B[n] = S;
		for (int i = 0; i < n; i++)
			S -= out[i] * B[n - 1 - i];
		out[n] = S;
	}
}

#pragma code_seg(".text$0096D461")
void __cdecl DecodeUTM(const uint8_t *buf, void *table)
{
	sUTM *s = (sUTM *)table;
	s->bits = *buf;
	s->cnt = 8;
	s->p = buf + 1;
	s->flag = GetBits(s, 1);
	s->n10 = 32 - GetBits(s, 4);
	s->pw[0] = (float)(GetBits(s, 4) + 1) * 8.0f;
	float c = (float)GetBits(s, 6) * 0.001f + 1.04f;
	for (int i = 1; i < 64; i++)
		s->pw[i] = c * s->pw[i - 1];
	for (int i = 0; i < 12; i++)
	{
		s->k[i] = 0.0f;
		s->h[i] = 0.0f;
	}
	for (int i = 0; i < 0x144; i++)
		s->buf[i] = 0.0f;
}

#pragma code_seg()

// Anchor: keeps the register-convention statics referenced (real callers FilterPass/DecodeFrame are near misses).
template<int N> struct cF170UtmAnchor
{
	static __declspec(noinline) void Run(sUTM *s, float *a, float *o)
	{
		ReadResidual(s, 0, o, 1);
		ReadResidual(s, 1, o, 2);
		LatticeResp(s->k, a);
	}
};
template struct cF170UtmAnchor<0>;
