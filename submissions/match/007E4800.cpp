#include "cRZString.h"
#include <vector>

namespace std { template <> void basic_string<char, char_traits<char>, allocator<char> >::clear(); }   // 0x0043AF10

typedef std::vector<cRZString> ArgumentList;

void FindNonSwitchIndices(std::vector<int> *indices, ArgumentList &args, int count);   // 0x0067A660
uint32_t ParseID(const cRZString &text);                                               // 0x0067BC70

struct cScriptBase1 { virtual void vfn_0x00(); };
struct cScriptBase2 { virtual void vfn_0x00(); };

// The script loader the command works on (two virtual bases, as the effect script loader of 0x0059E600);
// member names are inferred.
class cScriptLoader : public virtual cScriptBase1, public virtual cScriptBase2
{
public:
	virtual void vfn_loader_0x00();
	char pad_0x08[0xB8];
	uint32_t wantedID;       // +0xC0
	int pad_0xc4;
	bool skipping;           // +0xC8
	cRZString name;          // +0xCC
};

class cScriptCommand
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void Begin(cScriptBase2 *loader);                       // +0x0C
	virtual void vfn_0x10();
	virtual void Parse(ArgumentList &args, cScriptLoader *loader);   // +0x14
};

// arguments: a name, then ids; the name is kept when one of the ids is the wanted one
#pragma code_seg(".text$007E4800")
void cScriptCommand::Parse(ArgumentList &args, cScriptLoader *loader)
{
	Begin(loader);
	std::vector<int> indices;
	FindNonSwitchIndices(&indices, args, 2);
	if (loader->skipping)
		return;
	loader->name.clear();
	for (uint32_t i = 1; i < indices.size(); ++i)
	{
		if (ParseID(args[indices[i]]) == loader->wantedID)
			loader->name = args[indices[0]];
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
