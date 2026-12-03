// flags: o1
#include <windows.h>
#include "gzcom.h"

class cRZTimer
{
public:
	cRZTimer(int m) { mode = m; start = 0; elapsed = 0; }
	uint32_t GetElapsedTime();
	void Restart();
	void Delay(uint32_t ms);
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};

#pragma code_seg(".text$0089064D")
void cRZTimer::Delay(uint32_t ms)
{
	cRZTimer t(mode);
	t.Restart();
	while (t.GetElapsedTime() < ms)
		Sleep(0);
}
#pragma code_seg()
