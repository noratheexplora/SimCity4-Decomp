// flags: o1
// Two unoptimised helpers from the STLport/CRT part of the range (built without /O1).
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);   // 0x00A800C8

#pragma optimize("sg", off)

#pragma code_seg(".text$009DC9E0")
void __cdecl SleepBackoff147(int logNsec)
{
	if (logNsec <= 20)
		Sleep(0);
	else
		Sleep(1 << (logNsec - 20));
}

#pragma code_seg(".text$009DCA10")
char *__cdecl CopyBytes147(const char *first, const char *last, char *result)
{
	for (int n = last - first; n > 0; --n)
	{
		*result = *first;
		++first;
		++result;
	}
	return result;
}


#pragma optimize("", on)
#pragma code_seg()
