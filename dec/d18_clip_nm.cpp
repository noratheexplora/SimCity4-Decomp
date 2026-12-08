// flags: o1 eh
// NM 00923444 clipboard text pull (parent of fragments 0x9235D0 and the funclets 0x9225EE-called helper): opens the clipboard, reads CF_UNICODETEXT (else CF_TEXT), converts to the target encoding and hands the bytes to the sink (vtable slot 0xC); EH function; draft
#include <vector>
#include <string>
typedef unsigned short wchar16;
extern "C" {
__declspec(dllimport) int __stdcall OpenClipboard(void *);
__declspec(dllimport) int __stdcall CloseClipboard();
__declspec(dllimport) int __stdcall IsClipboardFormatAvailable(unsigned);
__declspec(dllimport) void *__stdcall GetClipboardData(unsigned);
__declspec(dllimport) unsigned __stdcall GlobalSize(void *);
__declspec(dllimport) void *__stdcall GlobalLock(void *);
__declspec(dllimport) int __stdcall GlobalUnlock(void *);
}
struct d18Sink { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Write(const char *p, unsigned n); };   // slot 3 (0xC)
int d18GetFormat();                        // 0x940DA8
int d18GetCodePage();                      // 0x910014
int __cdecl d18Convert(const void *src, int len, int srcFmt, unsigned *outLen, void *dst, int dstFmt);   // 0x910E18
struct d18Clip {
	bool enabled;
	char pad[3];
	int depthA;       // +4
	int depthB;       // +8 (checked)
	bool Pull(d18Sink *sink);   // 0x923444
};
#pragma code_seg(".text$00923444")
bool d18Clip::Pull(d18Sink *sink)
{
	bool ok = false;
	if (enabled && depthB == 0) {
		++depthA;
		if (OpenClipboard(0)) {
			int fmt = d18GetFormat();
			int cp = d18GetCodePage();
			if (IsClipboardFormatAvailable(0xd)) {
				std::vector<wchar16> w;
				void *h = GetClipboardData(0xd);
				unsigned len = 0;
				if (h) {
					unsigned n = GlobalSize(h) >> 1;
					wchar16 *p = (wchar16 *)GlobalLock(h);
					if (p) {
						while (p < p + n && *p) { w.push_back(*p); ++p; }
						len = w.size();
					} else {
						w.clear();
						len = 0;
					}
					GlobalUnlock(h);
					if (len) {
						if (fmt != 0x10) {
							unsigned bytes = len * 7;
							std::vector<char> tmp(bytes, 0);
							d18Convert(&w[0], w.size(), 0x10, &bytes, &tmp[0], fmt);
							tmp.resize(bytes);
							sink->Write(&tmp[0], tmp.size());
						} else {
							for (unsigned i = 0; i < len; i++) {
								char c = (char)w[i];
								sink->Write(&c, 1);
							}
						}
						ok = true;
					}
				}
			} else if (IsClipboardFormatAvailable(1)) {
				std::string s;
				void *h = GetClipboardData(1);
				unsigned len = 0;
				if (h) {
					unsigned n = GlobalSize(h);
					char *p = (char *)GlobalLock(h);
					if (p) {
						while (p < p + n && *p) { s.push_back(*p); ++p; }
						len = s.size();
					} else {
						s.erase(0, (size_t)-1);
						len = 0;
					}
					GlobalUnlock(h);
					if (len) {
						if (fmt != 0x10) {
							unsigned bytes = len * 4;
							std::vector<char> tmp(bytes, 0);
							d18Convert(s.data(), len, cp, &bytes, &tmp[0], fmt);
							tmp.resize(bytes);
							sink->Write(&tmp[0], tmp.size());
						} else {
							std::vector<wchar16> w(len * 2, 0);
							d18Convert(s.data(), len, cp, &len, &w[0], 0x10);
							w.resize(len);
							for (unsigned i = 0; i < w.size(); i++) {
								char c = (char)w[i];
								sink->Write(&c, 1);
							}
						}
						ok = true;
					}
				}
			}
		}
		CloseClipboard();
		--depthA;
	}
	return ok;
}
#pragma code_seg()
