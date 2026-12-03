// The texture table of the Direct3D 7 driver (nSGLDX7; class and member names
// inferred): a vector of 0x30-byte entries indexed by texture id.
#include <vector>
typedef unsigned int uint32_t;

namespace nSGLDX7
{

struct sTexEntry
{
	bool valid;              // +0x00
	char pad01[0x13];
	uint32_t format;         // +0x14
	char pad18[0x14];
	void *surface;           // +0x2C
};

class cTexMgr
{
public:
	bool IsTexture(uint32_t texture);        // 0x0088A450
	bool HasTexture(uint32_t texture);       // 0x0088A490
	bool HasAlpha(uint32_t texture);         // 0x0088A4F0
	sTexEntry *GetEntry(uint32_t texture);   // 0x0088A550
private:
	char pad[0x330];
	std::vector<sTexEntry> entries;   // +0x330
};

#pragma code_seg(".text$0088A450")
bool cTexMgr::IsTexture(uint32_t texture)
{
	if (texture >= entries.size())
		return false;
	return entries[texture].valid;
}


}  // namespace nSGLDX7
#pragma code_seg()
