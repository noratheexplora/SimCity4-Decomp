// The parameter is translated in place, as in the matched neighbour 0x00610AD0.
#include <vector>
#include "gzcom.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct tPathMapping   // 16 bytes, filled by AddUKPathMapping (0x00612610); the field names are inferred
{
	uint32_t key;
	uint32_t keyMask;
	uint32_t base;
	uint32_t offsetMask;
};

class cSC4NetworkManager : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual uint32_t MapPath(uint32_t path);   // +0x3c

private:
	unsigned char pad_0x04[0x11 - 4];
	bool mDriveOnLeft;                           // +0x11, set by Init to !GetLanguageRoadDrivingSide()
	unsigned char pad_0x12[0x5c - 0x12];
	std::vector<tPathMapping> mPathMappings;     // +0x5c
};

#pragma code_seg(".text$00610B40")
uint32_t cSC4NetworkManager::MapPath(uint32_t path)
{
	if (!mDriveOnLeft)
		return path;
	for (std::vector<tPathMapping>::iterator mapping = mPathMappings.begin(); mapping != mPathMappings.end(); ++mapping)
	{
		if ((path & mapping->keyMask) == mapping->key)
		{
			path = mapping->base + (path & mapping->offsetMask);
			break;
		}
	}
	return path;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
