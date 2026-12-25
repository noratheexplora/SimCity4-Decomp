#include <string>
#include <vector>

// The game's STLport takes the fill value of resize by reference (0x58D070 receives a pointer).
template <class T> struct cGameVector : std::vector<T>
{
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count);
};

struct cEffectPart   // 0x6c bytes
{
	std::string name;
	unsigned int field_0x0c[0x18];
};

struct cEffectSubset   // 0x18 bytes, constructed in 0x5ABDC0
{
	int id;
	std::string name;
	int first;
	int last;
};

struct cEffectDescription   // 0x38 bytes
{
	cEffectDescription() : field_0x00(0), field_0x04(1) { field_0x20 = 0; }
	int field_0x00;
	int field_0x04;
	std::vector<cEffectPart> parts;        // 0x08
	std::vector<cEffectSubset> subsets;    // 0x14
	int field_0x20;
	int field_0x24;
	int field_0x28;
	std::string name;                      // 0x2c
};

#pragma code_seg(".text$0058D4D0")
template <> void cGameVector<cEffectDescription>::resize(size_type count)
{
	resize(count, cEffectDescription());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
