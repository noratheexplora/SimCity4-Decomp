// flags: o1
// Reads the state of the Windows input method (IME) composition of a window: the
// text, one attribute per character and the cursor position. Class and member
// names are inferred.
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

extern "C" void *__stdcall ImmGetContext(void *hwnd);
extern "C" long __stdcall ImmGetCompositionStringW(void *himc, uint32_t index, void *buffer, uint32_t length);
extern "C" int __stdcall ImmReleaseContext(void *hwnd, void *himc);

typedef std::basic_string<uint16_t, std::char_traits<uint16_t>, std::allocator<uint16_t> > cWideString;

// the game's byte vector: resize takes the fill value by reference
class cByteVector : public std::vector<uint8_t>
{
public:
	void resize(uint32_t count);                        // 0x00478AA0
	void resize(uint32_t count, const uint8_t &fill);   // 0x004610A0
};

// the composition handed to the edit window: pointers into the text and attributes
struct cIMEComposition
{
	void Update();                       // 0x00994A40

	const uint16_t *textPtr;             // +0x00
	const uint8_t *attributePtr;         // +0x04
	uint32_t length;                     // +0x08
	uint32_t cursor;                     // +0x0C
	uint32_t field_0x10;
	cWideString text;                    // +0x14
	cByteVector attributes;              // +0x20
	bool isResult;                       // +0x2C
};

class cGZWinIMEServer
{
public:
	void OnComposition(void *hwnd, uint32_t msg, uint32_t wParam, uint32_t lParam);   // 0x00996453

	uint8_t pad_0x00[0x34];
	cIMEComposition composition;         // +0x34
};

#pragma code_seg(".text$00996453")
void cGZWinIMEServer::OnComposition(void *hwnd, uint32_t msg, uint32_t wParam, uint32_t lParam)
{
	void *himc = ImmGetContext(hwnd);
	if (!himc)
		return;
	if (lParam & 0x10)   // GCS_COMPATTR
	{
		// (the member addresses are computed after each length query)
		long length = ImmGetCompositionStringW(himc, 0x10, 0, 0);
		composition.attributes.resize(length);
		ImmGetCompositionStringW(himc, 0x10, composition.attributes.begin(), composition.attributes.size());
		for (int i = 0, count = composition.attributes.size(); i < count; i++)
		{
			switch (composition.attributes[i])
			{
			case 0:
				composition.attributes[i] = 1;
				break;
			case 1:
				composition.attributes[i] = 2;
				break;
			case 4:
				composition.attributes[i] = 3;
				break;
			case 2:   // (tested separately in the binary, same value as the default)
				composition.attributes[i] = 0;
				break;
			default:
				composition.attributes[i] = 0;
				break;
			}
		}
	}
	if (lParam & 8)   // GCS_COMPSTR
	{
		long length = ImmGetCompositionStringW(himc, 8, 0, 0);
		composition.text.resize(length / sizeof(uint16_t));
		ImmGetCompositionStringW(himc, 8, composition.text.begin(), composition.text.size() * sizeof(uint16_t));
		if (composition.attributes.size() < composition.text.size())
			composition.attributes.resize(composition.text.size(), 0);
	}
	if (lParam & 0x800)   // GCS_RESULTSTR
	{
		long length = ImmGetCompositionStringW(himc, 0x800, 0, 0);
		composition.text.resize(length / sizeof(uint16_t));
		ImmGetCompositionStringW(himc, 0x800, composition.text.begin(), composition.text.size() * sizeof(uint16_t));
		if (composition.attributes.size() < composition.text.size())
			composition.attributes.resize(composition.text.size(), 0);
		composition.isResult = true;
	}
	if (lParam & 0x80)   // GCS_CURSORPOS
	{
		composition.cursor = ImmGetCompositionStringW(himc, 0x80, 0, 0);
		if (composition.cursor > composition.text.size())
			composition.cursor = composition.text.size();
	}
	composition.Update();
	ImmReleaseContext(hwnd, himc);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
