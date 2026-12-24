#include <string>
#include <vector>

// The game's STLport takes the fill value of resize by reference (0x5BE170 and 0x5ABD50 receive a pointer).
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

// Element read by 0x5BE240: 0x5DA4F0 reads the first 8 bytes, 0x5811F0 the string.
struct tNamedPair
{
	tNamedPair() : first(0), second(0) {}
	int first;
	int second;
	std::string name;
};

struct tNamedRange
{
	tNamedRange() : id(0), first(0), last(-1) {}
	int id;
	std::string name;
	int first;
	int last;
};

#pragma code_seg(".text$005BE1E0")
template <> void cGameVector<tNamedPair>::resize(size_type count)
{
	resize(count, tNamedPair());
}
#pragma code_seg()

#pragma code_seg(".text$005ABDC0")
template <> void cGameVector<tNamedRange>::resize(size_type count)
{
	resize(count, tNamedRange());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
