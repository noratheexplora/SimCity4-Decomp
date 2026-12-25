#include <vector>

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double low, double high);
	double RandomDoubleRangeGaussian(double mean, double deviation);
};

extern cRZRandom g_rng4;
extern float g_lo4;            // range of the random height offset
extern float g_hi4;
extern unsigned int g_max4;    // most edges to change

struct sTerrainEdge
{
	int cellA;
	int cellB;
	int neighbours[5];
};

struct sTerrainNode
{
	float height;                      // +0x00
	char pad_0x04[0x1e];
	unsigned short flags_0x22 : 2;     // +0x22
	unsigned short changed : 1;
	unsigned short flags_0x22_3 : 13;
};

#define SC4_SLOT(n) virtual void vfn_##n();
#define SC4_SLOTS8(n) SC4_SLOT(n##0) SC4_SLOT(n##1) SC4_SLOT(n##2) SC4_SLOT(n##3) SC4_SLOT(n##4) SC4_SLOT(n##5) SC4_SLOT(n##6) SC4_SLOT(n##7)

class cTerrainShaper
{
public:
	SC4_SLOTS8(0) SC4_SLOTS8(1) SC4_SLOTS8(2) SC4_SLOTS8(3) SC4_SLOTS8(4) SC4_SLOTS8(5)
	SC4_SLOT(60) SC4_SLOT(61)
	virtual void SetHeight(int cell, float height);   // +0xc8

	void RoughenEdges(std::vector<sTerrainEdge> *edges);

	char pad_0x04[0x68];
	sTerrainNode *nodes;               // +0x6c
	char pad_0x70[0xc];
	float baseHeight;                  // +0x7c
};

#pragma code_seg(".text$00744220")
void cTerrainShaper::RoughenEdges(std::vector<sTerrainEdge> *edges)
{
	float limit = (float)g_rng4.RandomDoubleRangeUniform(g_lo4, g_hi4) + baseHeight;
	unsigned int count = edges->size();
	if (count > g_max4)
	{
		count = g_max4;
	}
	for (int i = 0; i < (int)count; i++)
	{
		sTerrainEdge &edge = (*edges)[i];
		nodes[edge.cellA].changed = 1;
		nodes[edge.cellB].changed = 1;
		float offset = (float)g_rng4.RandomDoubleRangeGaussian(0.0, 2.0);
		float height = limit;
		if (nodes[edge.cellB].height > limit)
		{
			height += offset;
			SetHeight(edge.cellB, height);
		}
		else
		{
			height -= offset;
			SetHeight(edge.cellB, height);
		}
		for (int j = 0; j < 5; j++)
		{
			float neighbourHeight = (float)g_rng4.RandomDoubleRangeUniform(-8.0, 8.0) + height;
			SetHeight(edge.neighbours[j], neighbourHeight);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
