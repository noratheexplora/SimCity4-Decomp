// Static initialiser of the global radio folder name, "Radio" + '\\'
// (written as a plain function on the extern global, see work/gx/open_issues.md I-15).
#include <string>
typedef unsigned int uint32_t;

extern void *vt_cRZString[];   // 0x00A80810, cRZString's vtable
// cRZString (vptr, std::string at +4, reference count at +0x10) with the
// constructors this initialiser inlines
struct RZString
{
	void *vt;
	std::string str;
	uint32_t refCount;
	__forceinline RZString(const char *src) : str(src) { vt = vt_cRZString; refCount = 0; }
	__forceinline RZString(const std::string &src) : str(src) { vt = vt_cRZString; refCount = 0; }
	~RZString() { vt = vt_cRZString; }
};

extern RZString g_radioFolder;             // 0x00B21A08
void __cdecl DestroyRadioFolder();         // 0x00A7B1E0
extern "C" int __cdecl atexit(void (__cdecl *)());

#pragma code_seg(".text$00A720A0")
void __cdecl InitRadioFolder()
{
	new (&g_radioFolder) RZString(RZString("Radio").str + '\\');
	atexit(DestroyRadioFolder);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A720A0
