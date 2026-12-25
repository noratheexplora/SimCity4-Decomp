// flags: /O2 /G6
#include <vector>

struct tEntry_004BC3B0
{
	tEntry_004BC3B0(int newFirst, int newSecond) : first(newFirst), second(newSecond) {}

	int first;
	int second;
};

typedef std::vector<tEntry_004BC3B0> tEntryVector_004BC3B0;

class cEntryOwner_004BC3B0
{
public:
	void AddEntries(const tEntryVector_004BC3B0 &source);

	char pad_0x00[0x10];
	tEntryVector_004BC3B0 entries;
};

#pragma code_seg(".text$004BC3B0")
void cEntryOwner_004BC3B0::AddEntries(const tEntryVector_004BC3B0 &source)
{
	for (tEntryVector_004BC3B0::const_iterator it = source.begin(); it != source.end(); ++it)
		entries.push_back(tEntry_004BC3B0(it->first, it->second));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
