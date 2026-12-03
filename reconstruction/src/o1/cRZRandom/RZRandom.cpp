// flags: o1
// cRZRandom: the framework's random number generator. Layout and method set
// follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include "gzcom.h"
#include <math.h>
#include <time.h>

class cRZRandom
{
public:
	void Seed(uint32_t newSeed);

	double RandomDoubleGaussian();
	double RandomDoubleRangeGaussian(double lower, double upper);
	double RandomDoubleRangeGaussianFast(double lower, double upper);
	double RandomDoubleRangeUniform(double lower, double upper);
	double RandomDoubleUniform();

	int32_t RandomSint32RangeGaussianFast(int32_t lower, int32_t upper);
	int32_t RandomSint32RangeUniform(int32_t lower, int32_t upper);

	uint32_t RandomUint32Uniform(uint32_t upper);
	uint32_t RandomUint32Uniform();

protected:
	uint32_t integerSeed;          // +0x00
	uint32_t doubleSeed;           // +0x04
	int hasSavedGaussianNoise;     // +0x08
	double savedGaussianNoise;     // +0x10
};

// (defined ahead of its callers, as in the original, so that they know it
// leaves ecx intact)
#pragma code_seg(".text$00913696")
uint32_t cRZRandom::RandomUint32Uniform()
{
	uint64_t result64 = integerSeed * (uint64_t)1103515245 + 12345;
	integerSeed = (uint32_t)result64;
	return (uint32_t)(result64 >> 16);
}

#pragma code_seg(".text$009136B1")
uint32_t cRZRandom::RandomUint32Uniform(uint32_t upper)
{
	if (upper == 0)
		return 0;
	return (uint32_t)(((uint64_t)RandomUint32Uniform() * upper) >> 32);
}

#pragma code_seg(".text$009136CA")
int32_t cRZRandom::RandomSint32RangeUniform(int32_t lower, int32_t upper)
{
	return (int32_t)RandomUint32Uniform((uint32_t)(upper - lower)) + lower;
}

// (only the low 32 bits of the averaged sum are used)
#pragma code_seg(".text$009136DF")
int32_t cRZRandom::RandomSint32RangeGaussianFast(int32_t lower, int32_t upper)
{
	uint32_t t0 = RandomUint32Uniform();
	uint32_t t1 = RandomUint32Uniform();
	uint32_t t2 = RandomUint32Uniform();
	uint32_t t3 = RandomUint32Uniform();
	uint32_t tcubic = (uint32_t)((((uint64_t)t0 + t1) + ((uint64_t)t2 + t3) + 2) >> 2);

	return lower + (int32_t)(((uint64_t)tcubic * (uint32_t)(upper - lower)) >> 32);
}

#pragma code_seg(".text$0091372E")
double cRZRandom::RandomDoubleUniform()
{
	uint32_t &seed = doubleSeed;
	if (seed == 0)
		seed = clock();
	int32_t next = seed * 0x278DDE6D;
	seed = next;
	return next * 2.3283064e-10f + 0.5;
}

#pragma code_seg(".text$00913761")
double cRZRandom::RandomDoubleRangeUniform(double lower, double upper)
{
	return (upper - lower) * RandomDoubleUniform() + lower;
}

#pragma code_seg(".text$00913777")
double cRZRandom::RandomDoubleGaussian()
{
	double x1, x2, w;

	if (!hasSavedGaussianNoise)
	{
		do
		{
			x1 = RandomDoubleUniform() * 2.0 - 1.0;
			x2 = RandomDoubleUniform() * 2.0 - 1.0;
			w = x2 * x2 + x1 * x1;
		}
		while (w >= 1.0 || w == 0.0);

		w = sqrt(log(w) / w * -2.0);
		savedGaussianNoise = x1 * w;
		hasSavedGaussianNoise = 1;
		return w * x2;
	}
	hasSavedGaussianNoise = 0;
	return savedGaussianNoise;
}

#pragma code_seg(".text$0091381F")
double cRZRandom::RandomDoubleRangeGaussian(double lower, double upper)
{
	double multiplier = RandomDoubleGaussian() + 3.0;

	if (multiplier >= 6.0)
		multiplier = 5.9999;
	if (multiplier < 0.0)
		multiplier = 0.0;

	return (upper - lower) * (multiplier * (1.0 / 6.0)) + lower;
}

#pragma code_seg()
