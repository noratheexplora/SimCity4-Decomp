// Passes a character to the handlers of the first list, last one first, until one takes it, then to all
// handlers of the second list. (The class is not known here.)
#include <vector>
#include "cRZAutoRefCount.h"

class cIKeyHandler
{
public:
	virtual void vfn_0x00();
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual bool OnChar(unsigned char character);   // +0x34
};

class cKeyHandlerList
{
public:
	bool OnChar(int character);

	char pad_0x00[0x128];
	std::vector<cIKeyHandler *> handlers;        // +0x128
	std::vector<cIKeyHandler *> otherHandlers;   // +0x134
};

#pragma code_seg(".text$007E6600")
bool cKeyHandlerList::OnChar(int character)
{
	int i;
	for (i = handlers.size() - 1; i >= 0 && (unsigned int)i < handlers.size(); --i)
	{
		cRZAutoRefCount<cIKeyHandler> handler(handlers[i]);
		if (handler->OnChar(character))
			return true;
	}
	// (the original compares with the size of the first list here too)
	for (i = otherHandlers.size() - 1; i >= 0 && (unsigned int)i < handlers.size(); --i)
	{
		cRZAutoRefCount<cIKeyHandler> handler(otherHandlers[i]);
		handler->OnChar(character);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
