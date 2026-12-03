// flags: o1
// Child-window list handling of a window container (names inferred).
#include <list>
#include <algorithm>
#include "gzcom.h"

class cIGZWinL : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void m14();
};

struct WinList
{
	char pad[0x74];
	std::list<cIGZWinL *> children;
	bool f9977F2(cIGZWinL *w);
};

#pragma code_seg(".text$009977F2")
bool WinList::f9977F2(cIGZWinL *w)
{
	std::list<cIGZWinL *>::iterator it = std::find(children.begin(), children.end(), w);
	if (it == children.end())
		return false;
	(*it)->m14();
	(*it)->Release();
	children.erase(it);
	return true;
}
#pragma code_seg()
