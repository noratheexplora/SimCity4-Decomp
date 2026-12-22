#include <map>
#include <vector>
struct cAutomataExemplar_0050BE90
{
	unsigned wealthMask;                         // +0x00
	unsigned purposeMask;                        // +0x04
	unsigned zoneMask;                           // +0x08
	unsigned layerMask;                          // +0x0c
	char pad_0x10[0x6c - 0x10];
};
struct cCellAttributes_0050BE90
{
	char pad_0x0[0x20];
	unsigned wealthMask;                         // +0x20
	unsigned purposeMask;                        // +0x24
	unsigned zoneMask;                           // +0x28
};
struct cCellAttributeSource_0050BE90
{
	virtual void vfn_0x00_0050BE90(); virtual void vfn_0x04_0050BE90(); virtual void vfn_0x08_0050BE90(); virtual void vfn_0x0c_0050BE90();
	virtual void vfn_0x10_0050BE90(); virtual void vfn_0x14_0050BE90(); virtual void vfn_0x18_0050BE90(); virtual void vfn_0x1c_0050BE90();
	virtual void vfn_0x20_0050BE90(); virtual void vfn_0x24_0050BE90(); virtual void vfn_0x28_0050BE90(); virtual void vfn_0x2c_0050BE90();
	virtual void vfn_0x30_0050BE90(); virtual void vfn_0x34_0050BE90();
	virtual cCellAttributes_0050BE90 *GetCell(int x, int z);   // +0x38
};
struct cRZRandomMT_0050BE90 { unsigned state; unsigned RandInt(unsigned limit); };   // 0x00913A06
typedef std::vector<unsigned> IndexVector_0050BE90;
typedef std::map<unsigned, IndexVector_0050BE90> GroupMap_0050BE90;
struct cSC4AutomataManager_0050BE90
{
	char pad_0x0[0x50];
	cRZRandomMT_0050BE90 random;                          // +0x50
	char pad_0x54[0xa18 - 0x54];
	cAutomataExemplar_0050BE90 *exemplars;                // +0xa18
	char pad_0xa1c[0xa24 - 0xa1c];
	GroupMap_0050BE90 groups;                             // +0xa24
	char pad_0xa30[0xa44 - 0xa30];
	unsigned defaultGroup;                       // +0xa44
	char pad_0xa48[0xa7c - 0xa48];
	cCellAttributeSource_0050BE90 *cellAttributes;        // +0xa7c
	cAutomataExemplar_0050BE90 *ChooseRandomExemplar(unsigned group, int layer, int x, int z);
};
#pragma code_seg(".text$0050BE90")
cAutomataExemplar_0050BE90 *cSC4AutomataManager_0050BE90::ChooseRandomExemplar(unsigned group, int layer, int x, int z)
{
	cAutomataExemplar_0050BE90 *chosen = 0;
	bool hasCell = x >= -1 && z >= -1;
	bool hasLayer = layer != 0;
	IndexVector_0050BE90 matching;
	unsigned key = group ? group : defaultGroup;
	GroupMap_0050BE90::iterator it = groups.find(key);
	if (it != groups.end())
	{
		IndexVector_0050BE90 *indices = &(*it).second;
		if (hasCell)
		{
			unsigned wealthMask, purposeMask, zoneMask;
			cCellAttributes_0050BE90 *cell = cellAttributes->GetCell(x, z);
			if (cell)
			{
				wealthMask = cell->wealthMask;
				purposeMask = cell->purposeMask;
				zoneMask = cell->zoneMask;
			}
			else
				zoneMask = purposeMask = wealthMask = 0xffffffff;
			if (wealthMask && purposeMask && zoneMask)
			{
				for (IndexVector_0050BE90::iterator current = indices->begin(); current != indices->end(); ++current)
				{
					unsigned index = *current;
					cAutomataExemplar_0050BE90 &exemplar = exemplars[index];
					if ((zoneMask & exemplar.zoneMask) && (exemplar.wealthMask & wealthMask) && (exemplar.purposeMask & purposeMask))
						matching.push_back(index);
				}
				indices = &matching;
			}
		}
		if (hasLayer)
		{
			unsigned layerMask = 1 << layer;
			if (indices == &matching)
			{
				for (IndexVector_0050BE90::iterator current = indices->begin(); current != indices->end(); )
				{
					if (!(exemplars[*current].layerMask & layerMask))
						current = indices->erase(current);
					else
						++current;
				}
			}
			else
			{
				for (IndexVector_0050BE90::iterator current = indices->begin(); current != indices->end(); ++current)
				{
					unsigned index = *current;
					if (exemplars[index].layerMask & layerMask)
						matching.push_back(index);
				}
				indices = &matching;
			}
		}
		if (!indices->empty())
			chosen = &exemplars[(*indices)[random.RandInt(indices->size())]];
		return chosen;
	}
	return 0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
