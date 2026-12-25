// flags: game
#include <vector>
#include "gzcom.h"

struct sEntry_004B2970
{
	int key;
	float value;   // +0x04, name inferred
	short count;   // +0x08, name inferred
};

class cEntryHolder_004B2970
{
public:
	int field_0x00[4];
	std::vector<sEntry_004B2970> entries;   // +0x10
};

class cEntryTable_004B2970
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual cEntryHolder_004B2970 *GetHolder(int id);   // +0x40
	float *GetEntryValue(int id, int key);
};

#pragma code_seg(".text$004B2970")
float *cEntryTable_004B2970::GetEntryValue(int id, int key)
{
	cEntryHolder_004B2970 *holder = GetHolder(id);
	if (holder)
	{
		for (std::vector<sEntry_004B2970>::iterator it = holder->entries.begin(); it != holder->entries.end(); ++it)
			if (it->key == key)
				return &it->value;
	}
	sEntry_004B2970 entry = { key, 0.0f, 0 };
	holder->entries.push_back(entry);
	return &holder->entries.back().value;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
