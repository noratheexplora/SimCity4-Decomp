//@@block 006B8F20
#include <list>
#include "gzcom.h"
class cSC4LandfillZone
{
public:
	void GetCapacity(uint32_t *total, uint32_t *used, uint32_t *rate);
	char pad[0x29];
	bool active;    // +0x29
};
class cSC4LandfillDeveloper
{
public:
	char pad[0x30];
	std::list<cSC4LandfillZone *> zones;   // +0x30
	int pad34[3];
	uint32_t m40;
	uint32_t m44;
	void UpdateCapacityValues();
};
#pragma code_seg(".text$006B8F20")
void cSC4LandfillDeveloper::UpdateCapacityValues()
{
	std::list<cSC4LandfillZone *>::iterator end = zones.end();
	m40 = 0;
	m44 = 0;
	for (std::list<cSC4LandfillZone *>::iterator it = zones.begin(); it != end; ++it)
	{
		cSC4LandfillZone *z = *it;
		uint32_t a = 0, b = 0, c = 0;
		if (z->active)
			z->GetCapacity(&a, &c, &b);
		uint32_t s = c + m44;
		if (s < m44)
			m44 = 0xffffffff;
		else
			m44 = s;
		s = m40 + b;
		if (s < m40)
			m40 = 0xffffffff;
		else
			m40 = s;
	}
}
#pragma code_seg()



