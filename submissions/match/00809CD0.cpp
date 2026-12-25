// flags: o2
#include <list>

// Class name from the packet; member and type names inferred.
struct TexKey { int first; int second; };
struct TexHash { int erase(const TexKey &key); };	// 0x00809710
struct TexEntry
{
	char pad_0x00[0xc];
	int keySecond;	// 0x0c
	int keyFirst;	// 0x10
	int id;	// 0x14
	unsigned int width;
	unsigned int height;
	unsigned int depth;	// 0x20
	int size;
	unsigned char redBits, greenBits, blueBits, alphaBits;	// 0x28
	char pad_0x2c[4];
	int params;	// 0x30
};
struct TexReq
{
	int id;
	unsigned int width;
	unsigned int height;
	unsigned int depth;
	int pad_0x10;
	int format;	// 0x14
	int pixelType;	// 0x18
};
bool __cdecl FindBitCounts(int format, int pixelType, unsigned int *red, unsigned int *green, unsigned int *blue, unsigned int *alpha);	// 0x008D2790

class cS3DTextureBindingFactory
{
public:
	TexEntry *FindFree(TexReq *req);
	int FindBindingParams(int format, unsigned int alphaBits);	// 0x00809330
	void FindBindingDimensions(unsigned int width, unsigned int height, unsigned int depth,
		unsigned int *bindingWidth, unsigned int *bindingHeight, unsigned int *bindingDepth);	// 0x008094F0

	char pad_0x00[0x3c];
	TexHash hash;	// 0x3c
	char pad_0x40[0x10];
	std::list<TexEntry *> freeList;	// 0x50
	int freeBytes;	// 0x54
	int usedBytes;	// 0x58
	int usedCount;	// 0x5c
	int freeCount;	// 0x60
};

// Takes the most recently freed entry that fits the request out of the free list.
#pragma code_seg(".text$00809CD0")
TexEntry *cS3DTextureBindingFactory::FindFree(TexReq *req)
{
	unsigned int red, green, blue, alpha;
	unsigned int width, height, depth;
	FindBitCounts(req->format, req->pixelType, &red, &green, &blue, &alpha);
	int params = FindBindingParams(req->format, alpha);
	FindBindingDimensions(req->width, req->height, req->depth, &width, &height, &depth);
	if (!freeList.empty())
	{
		std::list<TexEntry *>::iterator it = freeList.end();
		std::list<TexEntry *>::iterator first = freeList.begin();
		do
		{
			--it;
			TexEntry *entry = *it;
			if (entry->id == req->id && entry->width == width && entry->height == height && entry->depth == depth
				&& entry->params == params)
			{
				freeList.erase(it);
				freeBytes -= entry->size;
				usedBytes += entry->size;
				freeCount--;
				usedCount++;
				entry->redBits = (unsigned char)red;
				entry->greenBits = (unsigned char)green;
				entry->blueBits = (unsigned char)blue;
				entry->alphaBits = (unsigned char)alpha;
				if (entry->keySecond != 0)
				{
					TexKey key;
					key.first = entry->keyFirst;
					key.second = entry->keySecond;
					hash.erase(key);
					entry->keyFirst = 0;
					entry->keySecond = 0;
				}
				return entry;
			}
		}
		while (it != first);
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
