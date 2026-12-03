// flags: o1
// Map-find dispatchers of the big 0xAD285C-vtable class (inferred names): two
// id -> handler maps at +0x54 and +0xA8 (node: key +0x10, value +0x14).
#include <map>

typedef unsigned int uint32_t;

struct cF99Handler { virtual bool Call(uint32_t a, uint32_t b) = 0; };
struct cF99KeyLess { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
typedef std::map<uint32_t, cF99Handler *, cF99KeyLess> cF99Map;

class cF99Disp
{
public:
	bool DispatchB(uint32_t key, uint32_t a, uint32_t b);   // 0x009381A4
	bool DispatchA(uint32_t key, uint32_t a, uint32_t b);   // 0x009381D4
	cF99Handler *GetA(uint32_t key);                        // 0x00938201
	void EraseB(uint32_t key);                              // 0x00938540
	bool EraseA(uint32_t key);                              // 0x00938567
private:
	unsigned char pad0[0x54];
	cF99Map mapA;                                           // +0x54
	unsigned char pad1[0xA8 - 0x54 - sizeof(cF99Map)];
	cF99Map mapB;                                           // +0xA8
};

#pragma code_seg(".text$009381A4")
bool cF99Disp::DispatchB(uint32_t key, uint32_t a, uint32_t b)
{
	cF99Map::iterator it = mapB.find(key);
	if (it == mapB.end())
		return false;
	return it->second->Call(a, b);
}

#pragma code_seg(".text$009381D4")
bool cF99Disp::DispatchA(uint32_t key, uint32_t a, uint32_t b)
{
	cF99Map::iterator it = mapA.find(key);
	if (it == mapA.end())
		return false;
	return it->second->Call(a, b);
}

#pragma code_seg(".text$00938201")
cF99Handler *cF99Disp::GetA(uint32_t key)
{
	cF99Map::iterator it = mapA.find(key);
	if (it == mapA.end())
		return 0;
	return it->second;
}

#pragma code_seg(".text$00938540")
void cF99Disp::EraseB(uint32_t key)
{
	cF99Map::iterator it = mapB.find(key);
	if (it != mapB.end())
		mapB.erase(it);
}

#pragma code_seg(".text$00938567")
bool cF99Disp::EraseA(uint32_t key)
{
	cF99Map::iterator it = mapA.find(key);
	if (it == mapA.end())
		return false;
	mapA.erase(it);
	return true;
}
#pragma code_seg()
