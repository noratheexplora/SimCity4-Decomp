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

#pragma code_seg(".text$0096CD17")
static void FilterPass(sUTM *s, int idx, int count)
{
	float a[12];
	LatticeResp(s->k, a);
	float *o = &s->out[idx];
	for (; count > 0; count--, o += 12)
	{
		s->h[11] = a[0] * s->h[0] + a[1] * s->h[1] + a[2] * s->h[2] + a[3] * s->h[3] + a[4] * s->h[4] + a[5] * s->h[5] + a[6] * s->h[6] + a[7] * s->h[7] + a[8] * s->h[8] + a[9] * s->h[9] + a[10] * s->h[10] + a[11] * s->h[11] + o[0];
		o[0] = s->h[11] + 12582912.0f;
		s->h[10] = a[1] * s->h[0] + a[2] * s->h[1] + a[3] * s->h[2] + a[4] * s->h[3] + a[5] * s->h[4] + a[6] * s->h[5] + a[7] * s->h[6] + a[8] * s->h[7] + a[9] * s->h[8] + a[10] * s->h[9] + a[11] * s->h[10] + a[0] * s->h[11] + o[1];
		o[1] = s->h[10] + 12582912.0f;
		s->h[9] = a[2] * s->h[0] + a[3] * s->h[1] + a[4] * s->h[2] + a[5] * s->h[3] + a[6] * s->h[4] + a[7] * s->h[5] + a[8] * s->h[6] + a[9] * s->h[7] + a[10] * s->h[8] + a[11] * s->h[9] + a[0] * s->h[10] + a[1] * s->h[11] + o[2];
		o[2] = s->h[9] + 12582912.0f;
		s->h[8] = a[3] * s->h[0] + a[4] * s->h[1] + a[5] * s->h[2] + a[6] * s->h[3] + a[7] * s->h[4] + a[8] * s->h[5] + a[9] * s->h[6] + a[10] * s->h[7] + a[11] * s->h[8] + a[0] * s->h[9] + a[1] * s->h[10] + a[2] * s->h[11] + o[3];
		o[3] = s->h[8] + 12582912.0f;
		s->h[7] = a[4] * s->h[0] + a[5] * s->h[1] + a[6] * s->h[2] + a[7] * s->h[3] + a[8] * s->h[4] + a[9] * s->h[5] + a[10] * s->h[6] + a[11] * s->h[7] + a[0] * s->h[8] + a[1] * s->h[9] + a[2] * s->h[10] + a[3] * s->h[11] + o[4];
		o[4] = s->h[7] + 12582912.0f;
		s->h[6] = a[5] * s->h[0] + a[6] * s->h[1] + a[7] * s->h[2] + a[8] * s->h[3] + a[9] * s->h[4] + a[10] * s->h[5] + a[11] * s->h[6] + a[0] * s->h[7] + a[1] * s->h[8] + a[2] * s->h[9] + a[3] * s->h[10] + a[4] * s->h[11] + o[5];
		o[5] = s->h[6] + 12582912.0f;
		s->h[5] = a[6] * s->h[0] + a[7] * s->h[1] + a[8] * s->h[2] + a[9] * s->h[3] + a[10] * s->h[4] + a[11] * s->h[5] + a[0] * s->h[6] + a[1] * s->h[7] + a[2] * s->h[8] + a[3] * s->h[9] + a[4] * s->h[10] + a[5] * s->h[11] + o[6];
		o[6] = s->h[5] + 12582912.0f;
		s->h[4] = a[7] * s->h[0] + a[8] * s->h[1] + a[9] * s->h[2] + a[10] * s->h[3] + a[11] * s->h[4] + a[0] * s->h[5] + a[1] * s->h[6] + a[2] * s->h[7] + a[3] * s->h[8] + a[4] * s->h[9] + a[5] * s->h[10] + a[6] * s->h[11] + o[7];
		o[7] = s->h[4] + 12582912.0f;
		s->h[3] = a[8] * s->h[0] + a[9] * s->h[1] + a[10] * s->h[2] + a[11] * s->h[3] + a[0] * s->h[4] + a[1] * s->h[5] + a[2] * s->h[6] + a[3] * s->h[7] + a[4] * s->h[8] + a[5] * s->h[9] + a[6] * s->h[10] + a[7] * s->h[11] + o[8];
		o[8] = s->h[3] + 12582912.0f;
		s->h[2] = a[9] * s->h[0] + a[10] * s->h[1] + a[11] * s->h[2] + a[0] * s->h[3] + a[1] * s->h[4] + a[2] * s->h[5] + a[3] * s->h[6] + a[4] * s->h[7] + a[5] * s->h[8] + a[6] * s->h[9] + a[7] * s->h[10] + a[8] * s->h[11] + o[9];
		o[9] = s->h[2] + 12582912.0f;
		s->h[1] = a[10] * s->h[0] + a[11] * s->h[1] + a[0] * s->h[2] + a[1] * s->h[3] + a[2] * s->h[4] + a[3] * s->h[5] + a[4] * s->h[6] + a[5] * s->h[7] + a[6] * s->h[8] + a[7] * s->h[9] + a[8] * s->h[10] + a[9] * s->h[11] + o[10];
		o[10] = s->h[1] + 12582912.0f;
		s->h[0] = a[11] * s->h[0] + a[0] * s->h[1] + a[1] * s->h[2] + a[2] * s->h[3] + a[3] * s->h[4] + a[4] * s->h[5] + a[5] * s->h[6] + a[6] * s->h[7] + a[7] * s->h[8] + a[8] * s->h[9] + a[9] * s->h[10] + a[10] * s->h[11] + o[11];
		o[11] = s->h[0] + 12582912.0f;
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

#pragma code_seg(".text$0096D51B")
void __cdecl DecodeFrame(sUTM *s)
{
	float d[12];
	float buf5[118];
	float *tmp = buf5 + 5;
	int i;
	unsigned q = GetBits(s, 6);
	int vflag = q < (unsigned)s->n10;
	d[0] = (gUTab6[q] - s->k[0]) * 0.25f;
	for (i = 1; i < 4; i++)
		d[i] = (gUTab6[GetBits(s, 6)] - s->k[i]) * 0.25f;
	for (i = 4; i < 12; i++)
		d[i] = (gUTab5[GetBits(s, 5)] - s->k[i]) * 0.25f;
	for (i = 216; i < 648; i += 108)
	{
		int lag = i - GetBits(s, 8);
		float g = (float)GetBits(s, 4) * 0.06666667f;
		float amp = s->pw[GetBits(s, 6)];
		if (s->flag == 0)
			ReadResidual(s, vflag, &tmp[0], 1);
		else
		{
			int ph = GetBits(s, 1);
			int ip = GetBits(s, 1);
			ReadResidual(s, vflag, &tmp[ph], 2);
			if (ip)
			{
				for (int j = 0; j < 54; j++)
					tmp[1 - ph + 2 * j] = 0.0f;
			}
			else
			{
				for (int j = 0; j < 5; j++)
					buf5[j] = 0.0f;
				for (int j = 0; j < 5; j++)
					buf5[113 + j] = 0.0f;
				float *missing = &tmp[1 - ph];
				for (int j = 0; j < 54; j++)
				{
					float *P = &missing[2 * j];
					P[0] = (P[-5] + P[5]) * 0.01803268f - (P[-3] + P[3]) * 0.11459156f + (P[-1] + P[1]) * 0.59738594f;
				}
				amp *= 0.5;
			}
		}
		for (int n = 0; n < 108; n++)
			s->out[i - 216 + n] = amp * tmp[n] + g * s->buf[lag + n];
	}
	for (i = 0; i < 324; i++)
		s->buf[i] = s->out[108 + i];
	for (i = 0; i < 12; i++)
		s->k[i] += d[i];
	FilterPass(s, 0, 1);
	for (i = 0; i < 12; i++)
		s->k[i] += d[i];
	FilterPass(s, 12, 1);
	for (i = 0; i < 12; i++)
		s->k[i] += d[i];
	FilterPass(s, 24, 1);
	for (i = 0; i < 12; i++)
		s->k[i] += d[i];
	FilterPass(s, 36, 33);
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/UTMBits149.cpp
// merge-vas: 0096CD17 0096D51B
