// flags: o1
// A Mersenne Twister random number generator (after Richard Wagner's
// MersenneTwister.h, MTRand): 624 words of state, the next word and the
// count left. The class name is not known. Also cRZRandom's seeding
// constructor, which sits beside it.
#include <time.h>
#include "gzcom.h"

class cRZRandomMT
{
public:
	enum { N = 624, M = 397 };

	cRZRandomMT(uint32_t oneSeed);

	void Seed(uint32_t oneSeed);
	uint32_t RandInt();
	uint32_t RandInt(uint32_t n);
	int32_t RandRange(int32_t lower, int32_t upper);
	double Rand();
	double Rand(double lower, double upper);
	uint32_t RandWeighted(uint32_t count, const double *weights);

protected:
	uint32_t Hash(time_t t, clock_t c);
	void Reload();

	static uint32_t hiBit(uint32_t u) { return u & 0x80000000U; }
	static uint32_t loBit(uint32_t u) { return u & 0x00000001U; }
	static uint32_t loBits(uint32_t u) { return u & 0x7FFFFFFFU; }
	static uint32_t mixBits(uint32_t u, uint32_t v) { return hiBit(u) | loBits(v); }
	static uint32_t twist(uint32_t m, uint32_t s0, uint32_t s1)
	{
		return m ^ (mixBits(s0, s1) >> 1) ^ (loBit(s1) ? 0x9908B0DFU : 0U);
	}

	uint32_t state[N];   // +0x000
	uint32_t *pNext;     // +0x9C0
	int left;            // +0x9C4
};

extern uint32_t gRZRandomMTDiffer;   // 0x00B62878

#pragma code_seg(".text$009138A9")
void cRZRandomMT::Reload()
{
	register uint32_t *p0 = state, *p2 = state + 1, *pM, s0, s1;
	register int j;
	s0 = state[0];
	s1 = *p2;
	j = N - M;
	do
	{
		*p0 = p0[M] ^ (mixBits(s0, s1) >> 1) ^ (loBit(s1) ? 0x9908B0DFU : 0U);
		p0++;
		p2++;
		s0 = s1;
		s1 = *p2;
	} while (--j);
	pM = state;
	j = M - 1;
	do
	{
		*p0 = *pM++ ^ (mixBits(s0, s1) >> 1) ^ (loBit(s1) ? 0x9908B0DFU : 0U);
		p0++;
		p2++;
		s0 = s1;
		s1 = *p2;
	} while (--j);
	s1 = state[0];
	*p0 = *pM ^ (mixBits(s0, s1) >> 1) ^ (loBit(s1) ? 0x9908B0DFU : 0U);
	left = N;
	pNext = state;
}

// (a seed from the time and the processor clock)
#pragma code_seg(".text$00913977")
uint32_t cRZRandomMT::Hash(time_t t, clock_t c)
{
	uint32_t h1 = 0;
	uint32_t h2 = 0;
	unsigned char *p = (unsigned char *)&t;
	for (size_t i = 0; i < sizeof(t); ++i)
	{
		h1 *= 257;
		h1 += p[i];
	}
	p = (unsigned char *)&c;
	for (size_t j = 0; j < sizeof(c); ++j)
	{
		h2 *= 257;
		h2 += p[j];
	}
	return (h1 + gRZRandomMTDiffer++) ^ h2;
}

#pragma code_seg(".text$009139B9")
uint32_t cRZRandomMT::RandInt()
{
	if (--left < 0)
	{
		Reload();
		--left;
	}
	register uint32_t s1 = *pNext++;
	s1 ^= (s1 >> 11);
	s1 ^= (s1 << 7) & 0x9D2C5680U;
	s1 ^= (s1 << 15) & 0xEFC60000U;
	return s1 ^ (s1 >> 18);
}

#pragma code_seg(".text$00913A06")
uint32_t cRZRandomMT::RandInt(uint32_t n)
{
	return (uint32_t)(((uint64_t)RandInt() * n) >> 32);
}

#pragma code_seg(".text$00913A14")
int32_t cRZRandomMT::RandRange(int32_t lower, int32_t upper)
{
	return (int32_t)RandInt((uint32_t)(upper - lower)) + lower;
}

#pragma code_seg(".text$00913A29")
double cRZRandomMT::Rand()
{
	int32_t value = (int32_t)RandInt();
	return value * 2.3283064365386963e-10 + 0.5;
}

#pragma code_seg(".text$00913A46")
double cRZRandomMT::Rand(double lower, double upper)
{
	return Rand() * (upper - lower) + lower;
}

#pragma code_seg(".text$00913A72")
void cRZRandomMT::Seed(uint32_t oneSeed)
{
	register uint32_t *s = state;
	if (oneSeed == 0xFFFFFFFF)
		oneSeed = Hash(time(NULL), clock());
	register uint32_t x = oneSeed | 1;
	for (register int j = N; j; --j)
	{
		*s = x & 0xFFFF0000U;
		x *= 69069U;
		*s++ |= x >> 16;
		x = x * 69069U + 69070U;
	}
	Reload();
}

#pragma code_seg(".text$00913B74")
cRZRandomMT::cRZRandomMT(uint32_t oneSeed)
{
	pNext = NULL;
	left = N;
	Seed(oneSeed);
}

// (an index chosen with the given weights; negative weights count as 0)
#pragma code_seg(".text$00913AD3")
uint32_t cRZRandomMT::RandWeighted(uint32_t count, const double *weights)
{
	if (count < 2)
		return 0;
	double total = 0.0;
	uint32_t i;
	for (i = 0; i < count; i++)
	{
		double w = weights[i];
		if (!(w <= 0.0))
			total += w;
	}
	if (total == 0.0)
		return RandInt(count);
	double r = Rand(0.0, total);
	for (i = 0; i < count; i++)
	{
		double w = weights[i];
		if (!(w <= 0.0))
		{
			if (r < w)
				return i;
			r -= w;
		}
	}
	return count - 1;
}

class cRZRandom
{
public:
	cRZRandom(uint32_t startSeed);
	void Seed(uint32_t newSeed);   // 0x00913667
protected:
	uint32_t integerSeed;
	uint32_t doubleSeed;
	int hasSavedGaussianNoise;
	double savedGaussianNoise;
};

#pragma code_seg(".text$00913A5C")
cRZRandom::cRZRandom(uint32_t startSeed)
{
	Seed(startSeed);
	hasSavedGaussianNoise = 0;
}

#pragma code_seg()
