// flags: o1
// cGZClipboardManager's Win32 clipboard window object (cWin78 in dec/f78_clip.cpp):
// SetText puts a string on the system clipboard as CF_TEXT and CF_UNICODETEXT.
#include <string.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "gzcom.h"
#include "cIGZString.h"

uint32_t RZConvertText(const void *src, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding);   // 0x00910E18
int __cdecl Fn940DA8();   // 0x00940DA8
int __cdecl Fn910014();   // 0x00910014
void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct VecC89   // vector<char> (STLport 4.6 layout, out-of-line constructor)
{
	char *start, *finish, *eos;
	VecC89();                          // 0x00408050
	void resize(uint32_t n, char c);   // 0x00442E90
	~VecC89() { if (start) RZSTLFree(start); }
};
struct VecW89   // vector<unsigned short>
{
	unsigned short *start, *finish, *eos;
	VecW89();                                   // 0x00621810
	void resize(uint32_t n, unsigned short c);  // 0x0090E7E6
	~VecW89() { if (start) RZSTLFree(start); }
};

class cWin89
{
public:
	bool enabled;      // +0
	uint32_t busy;     // +4
	uint32_t f8;       // +8
	void *owner;       // +0xC
	void *hwnd;        // +0x10
	void *nextViewer;  // +0x14
	uint32_t lang;     // +0x18
	bool SetText(const cIGZString *text);   // 0x00923760
};

#pragma code_seg(".text$00923760")
bool cWin89::SetText(const cIGZString *text)
{
	bool ok = false;
	if (enabled && busy == 0)
	{
		f8++;
		if (OpenClipboard(0))
		{
			int cp = Fn940DA8();
			int sys = Fn910014();
			EmptyClipboard();
			if (cp == 0x10)
			{
				VecC89 mb;
				uint32_t n = text->Strlen() * 7;
				uint32_t wn;
				mb.resize(n, 0);
				RZConvertText(text->Data(), text->Strlen(), 0x10, mb.start, &n, sys);
				{
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, n + 1);
					char *p = (char *)GlobalLock(h);
					memcpy(p, mb.start, n);
					p[n] = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_TEXT, h))
						GlobalFree(h);
				}
				{
					wn = text->Strlen() * 2;
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, wn + 2);
					char *p = (char *)GlobalLock(h);
					memcpy(p, text->Data(), wn);
					*(unsigned short *)(p + wn) = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_UNICODETEXT, h))
						GlobalFree(h);
				}
			}
			{
				VecC89 mb2;
				VecW89 w;
				uint32_t n = text->Strlen() * 7;
				uint32_t wl;
				{
					mb2.resize(n, 0);
					RZConvertText(text->Data(), text->Strlen(), cp, mb2.start, &n, sys);
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, n + 1);
					char *p = (char *)GlobalLock(h);
					memcpy(p, mb2.start, n);
					p[n] = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_TEXT, h))
						GlobalFree(h);
				}
				{
					wl = text->Strlen();
					w.resize(wl, 0);
					RZConvertText(text->Data(), text->Strlen(), 8, w.start, &wl, 0x10);
					HGLOBAL h2 = GlobalAlloc(GMEM_MOVEABLE, wl * 2 + 2);
					unsigned short *wp = (unsigned short *)GlobalLock(h2);
					memcpy(wp, w.start, wl * 2);
					wp[wl] = 0;
					GlobalUnlock(h2);
					if (!SetClipboardData(CF_UNICODETEXT, h2))
						GlobalFree(h2);
				}
			}
			CloseClipboard();
			ok = true;
		}
		f8--;
	}
	return ok;
}
#pragma code_seg()
