// flags: o1
// cRZKeyboard: tracks which keys are down (vtable 0x00AC5268). Layout and
// method set follow Scion; methods Scion's sources reproduce exactly are
// linked from Scion and only declared here.
#include <windows.h>
#include <string.h>
#include <list>
#include "gzcom.h"

#pragma intrinsic(memset)

class cRZKeyboard
{
public:
	cRZKeyboard();

	virtual void ClearKeyboard();
	virtual bool IsKeyDown(uint32_t key);
	virtual bool IsKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool IsKeyDownNow(uint32_t key);
	virtual bool CharIsModifier(uint32_t key);
	virtual uint32_t GetCurrentModifierState();
	virtual bool IsToggleKeySet(uint32_t key);
	virtual void ProcessKeyDown(uint32_t key);
	virtual void ProcessKeyUp(uint32_t key);

	static bool IsKeyDownNowStatic(uint32_t key);
	static bool IsToggleKeySetStatic(uint32_t key);

protected:
	std::list<uint32_t> keysPressed;   // +0x04
	bool keyStates[256];               // +0x08
};

// (a mouse button reads as the button the user's settings make primary)
#pragma code_seg(".text$00891AE4")
bool cRZKeyboard::IsKeyDownNowStatic(uint32_t key)
{
	if (key == VK_LBUTTON && GetSystemMetrics(SM_SWAPBUTTON))
		key = VK_RBUTTON;
	return (GetAsyncKeyState(key) & 0x8000) != 0;
}

#pragma code_seg(".text$00891B0C")
bool cRZKeyboard::IsKeyDown(uint32_t key, uint32_t modifiers)
{
	if (!IsKeyDown(key))
		return false;
	return modifiers == GetCurrentModifierState();
}

#pragma code_seg(".text$00891B32")
bool cRZKeyboard::CharIsModifier(uint32_t key)
{
	if (key == VK_SHIFT || key == VK_CONTROL || key == VK_MENU)
		return true;
	return false;
}

#pragma code_seg(".text$00891C01")
void cRZKeyboard::ClearKeyboard()
{
	for (int i = 0; i < 256; i++)
		keyStates[i] = false;
	keysPressed.erase(keysPressed.begin(), keysPressed.end());
}

#pragma code_seg(".text$00891C2F")
cRZKeyboard::cRZKeyboard()
{
	ClearKeyboard();
}

#pragma code_seg()
