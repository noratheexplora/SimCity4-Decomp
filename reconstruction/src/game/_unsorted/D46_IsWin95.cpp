// Software rasterizer: operating-system probe (names inferred).
typedef unsigned int u32;

struct sOSVersion   // OSVERSIONINFOA
{
	u32 size, major, minor, build, platform;
	char text[128];
};

extern "C" __declspec(dllimport) int __stdcall GetVersionExA(sOSVersion *v);

extern u32 gIsWin95;   // 0x00B5CAA0 (0 unknown, 1 yes, 2 no)

#pragma code_seg(".text$008E1160")
bool IsWin95()
{
	if (gIsWin95 == 0)
	{
		sOSVersion v;
		v.size = sizeof(sOSVersion);
		if (GetVersionExA(&v) == 0 || (v.platform == 1 && v.major == 4 && v.minor == 0))
			gIsWin95 = 1;
		else
		{
			gIsWin95 = 2;
			return false;
		}
	}
	else if (gIsWin95 != 1)
		return false;
	return true;
}
#pragma code_seg()
