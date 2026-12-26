// flags: o1
// The clipboard manager's Win32 clipboard window: GetText fetches the system clipboard text
// (CF_UNICODETEXT, else CF_TEXT) into a string in the current text encoding.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

typedef unsigned short wchar16;
typedef std::basic_string<wchar16, std::char_traits<wchar16>, std::allocator<wchar16> > WideString;

enum { kEncodingUTF16 = 0x10 };

uint32_t RZConvertText(const void *src, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding);   // 0x00910E18
int RZGetTextEncoding();        // 0x00940DA8
int RZGetSystemCodePage();      // 0x00910014

class cWin89
{
public:
	bool enabled;             // +0
	uint32_t readCount;       // +4
	uint32_t writeCount;      // +8
	bool GetText(cIGZString *text);   // 0x00923444
};

#pragma code_seg(".text$009225EE")
static __declspec(noinline) void CopyWideText(const WideString &wide, cIGZString *text)
{
	text->Resize(0);
	int length = wide.size();
	for (int i = 0; i < length; ++i)
	{
		char c = (char)wide[i];
		text->Append(&c, 1);
	}
}

#pragma code_seg(".text$00923444")
bool cWin89::GetText(cIGZString *text)
{
	bool ok = false;
	if (enabled && writeCount == 0)
	{
		++readCount;
		if (OpenClipboard(0))
		{
			int encoding = RZGetTextEncoding();
			int codePage = RZGetSystemCodePage();
			if (IsClipboardFormatAvailable(CF_UNICODETEXT))
			{
				WideString wide;
				HANDLE handle = GetClipboardData(CF_UNICODETEXT);
				if (handle)
				{
					uint32_t length = GlobalSize(handle) / 2;
					try
					{
						const wchar16 *src = (const wchar16 *)GlobalLock(handle);
						if (src)
						{
							while (src < src + length && *src)
							{
								wchar16 c = *src;
								wide.push_back(c);
								++src;
							}
							length = wide.size();
						}
					}
					catch (...)
					{
						length = 0;
						wide.erase();
					}
					GlobalUnlock(handle);
					if (length)
					{
						if (encoding != kEncodingUTF16)
						{
							uint32_t size = length * 7;
							std::string converted(size, 0);
							RZConvertText(wide.data(), wide.size(), kEncodingUTF16, (void *)converted.data(), &size, encoding);
							converted.resize(size);
							text->FromChar(converted.data(), converted.size());
						}
						else
							CopyWideText(wide, text);
						ok = true;
					}
				}
			}
			else if (IsClipboardFormatAvailable(CF_TEXT))
			{
				std::string narrow;
				HANDLE handle = GetClipboardData(CF_TEXT);
				if (handle)
				{
					uint32_t length = GlobalSize(handle);
					try
					{
						const char *src = (const char *)GlobalLock(handle);
						if (src)
						{
							while (src < src + length && *src)
							{
								char c = *src;
								narrow.push_back(c);
								++src;
							}
							length = narrow.size();
						}
					}
					catch (...)
					{
						length = 0;
						narrow.erase();
					}
					GlobalUnlock(handle);
					if (length)
					{
						if (encoding != kEncodingUTF16)
						{
							uint32_t size = length * 4;
							std::string converted(size, 0);
							RZConvertText(narrow.data(), length, codePage, (void *)converted.data(), &size, encoding);
							converted.resize(size);
							text->FromChar(converted.data(), converted.size());
						}
						else
						{
							uint32_t size = length * 4;
							WideString wide(size, 0);
							RZConvertText(narrow.data(), length, codePage, (void *)wide.data(), &size, kEncodingUTF16);
							wide.resize(size);
							CopyWideText(wide, text);
						}
						ok = true;
					}
				}
			}
			CloseClipboard();
		}
		--readCount;
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
