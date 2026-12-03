// cGZGraphicSystem::GetCursorPosition-style helper (name inferred): cursor position inside the window
#include <windows.h>
typedef unsigned int uint32_t;

class cGZWindowHolder
{
public:
	bool GetCursorPosition(long &x, long &y);
	char pad[0x15c];
	HWND hwnd;
};

#pragma code_seg(".text$0098AF00")
bool cGZWindowHolder::GetCursorPosition(long &x, long &y)
{
	if (IsIconic(hwnd))
	{
		WINDOWPLACEMENT wp = { sizeof(WINDOWPLACEMENT) };
		GetWindowPlacement(hwnd, &wp);
		x = (wp.rcNormalPosition.right - wp.rcNormalPosition.left) >> 1;
		y = (wp.rcNormalPosition.bottom - wp.rcNormalPosition.top) >> 1;
		return true;
	}
	POINT p;
	GetCursorPos(&p);
	ScreenToClient(hwnd, &p);
	x = p.x;
	y = p.y;
	return true;
}
#pragma code_seg()
