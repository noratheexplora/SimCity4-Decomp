// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <math.h>
#include <string>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cRZRect
{
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	void MoveTo(int x, int y)
	{
		int dx = x - left;
		int dy = y - top;
		Offset(dx, dy);
	}
	bool Intersect(const cRZRect &a, const cRZRect &b);          // 0x0079DD60
	int left, top, right, bottom;
};
class cIGZBuffer
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual bool Lock(uint32_t flags);                           // +0x18
	virtual void Unlock(uint32_t flags);                         // +0x1c
	SLOT(0x20)
	virtual int Width();                                         // +0x24
	virtual uint32_t Height();                                   // +0x28
	SLOT(0x2c)
	virtual const cRZRect &GetArea();                            // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44)
	virtual void Fill(uint32_t color, int);                      // +0x48
	SLOT(0x4c) SLOT(0x50)
	virtual uint32_t GetPixel(int x, int y);                     // +0x54
	virtual void SetPixel(int x, int y, uint32_t color);         // +0x58
	SLOT(0x5c) SLOT4(0x6) SLOT(0x70)
	virtual void Blit(cIGZBuffer *image, const cRZRect &from, const cRZRect &to, int);   // +0x74
	virtual uint32_t MakeColor(unsigned char red, unsigned char green, unsigned char blue);    // +0x78
	virtual void SplitColor(uint32_t color, unsigned char &red, unsigned char &green, unsigned char &blue);   // +0x7c
	SLOT(0x80) SLOT(0x84)
	virtual unsigned char *GetPixels();                          // +0x88
	virtual int GetPitch();                                      // +0x8c
};
typedef std::vector<uint32_t> cSpanList;
struct cCityMarker                                               // 12 bytes
{
	int x, y;
	cRZAutoRefCount<cIGZBuffer> image;
};
struct cRegionTile                                               // one city of the region as it is drawn
{
	char pad_0x00[8];
	int cityX, cityZ;                                            // +0x08
	float x, y;                                                  // +0x10
	unsigned char size;                                          // +0x18
	cRZAutoRefCount<cIGZBuffer> image;                           // +0x1c
	int field_0x20;
	cRZAutoRefCount<cIGZBuffer> alternateImage;                  // +0x24
	int field_0x28;
	cRZAutoRefCount<cIGZBuffer> composedImage;                   // +0x2c
	int field_0x30;
	bool composed;                                               // +0x34
	cSpanList edgeSpans;                                         // +0x38
	cSpanList field_0x44;
	cSpanList tintSpans;                                         // +0x50
	cSpanList outlineSpans;                                      // +0x5c
	int labelX, labelY;                                          // +0x68
	int field_0x70;
	std::vector<cCityMarker> markers;                            // +0x74
};
class cIGZFont
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual int GetLineHeight();                                 // +0x8c
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb)
	virtual int GetTextWidth(const char *text, uint32_t length); // +0xc0
	SLOT(0xc4)
	virtual void FitText(cIGZString &text, uint32_t style, const cRZRect &area, int);   // +0xc8
	virtual void DrawText(cIGZBuffer *target, int x, int y, const char *text, uint32_t length, uint32_t color, uint32_t background, int, int);   // +0xcc
};
class cIGZFontService
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual cIGZFont *GetFont(uint32_t id);                      // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual uint32_t GetStyle(uint32_t id);                      // +0x8c
};
class cIGZFramework
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool GetSystemService(uint32_t serviceID, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();                                 // 0x008793EC
class cFontServicePtr
{
public:
	cFontServicePtr() : service(0)                               // out-of-line copy at 0x007B2480
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc2c2eb0f, 0x22c2eb1f, reinterpret_cast<void **>(&service));
	}
	~cFontServicePtr();                                          // 0x007B24B0
	cIGZFontService *operator->() const { return service; }
	cIGZFontService *service;
};
class cIGZCanvas
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT(0x40)
	virtual void SetTarget(cIGZBuffer *target);                  // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT(0x50)
	virtual void SetColor(uint32_t color);                       // +0x54
	virtual void vfn_0x58(int);
	virtual void vfn_0x5c(int);
	SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90) SLOT(0x94)
	virtual void Draw(cIGZBuffer *image, const cRZRect &from, const cRZRect &to);   // +0x98
};
class cIGZCOM
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual bool GetClassObject(uint32_t clsid, uint32_t riid, void **object);      // +0x0c
};
cIGZCOM *RZGetCOM();                                             // 0x0090DDF1
class cISC4RegionalCity
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void GetCityName(cIGZString &name);                  // +0x84
	SLOT(0x88)
	virtual void GetMayorName(cIGZString &name);                 // +0x8c
	SLOT4(0x9) SLOT(0xa0) SLOT(0xa4) SLOT(0xa8)
	virtual bool vfn_0xac();
	SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT(0x100)
	virtual int GetTutorialID();                                 // +0x104
	SLOT(0x108)
	virtual bool IsEstablished();                                // +0x10c, the name is a guess
};
class cISC4Region
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual cISC4RegionalCity **GetCity(int x, int z);           // +0x2c
};
class cISC4RegionManager
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual cISC4Region *GetRegion(int region);                  // +0x2c
};
struct cTutorialItem
{
	char pad_0x00[0x10];
	bool hidesMayorName;                                         // +0x10
};
class cSC4TutorialRegistry
{
public:
	cTutorialItem *GetItem(int id);                              // 0x004B5D10
};
class cISC4App
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual cISC4RegionManager *GetRegionManager();              // +0x88
	SLOT(0x8c) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT(0xc0)
	virtual cSC4TutorialRegistry *GetTutorialRegistry();         // +0xc4
};
extern cISC4App *DAT_00b43c94;

void BlitArea(cIGZBuffer *target, cIGZBuffer *source, const cRZRect &from, const cRZRect &to, int x, int y, int);   // 0x008D8BC0
void SmoothEdges(cIGZBuffer *image, const cSpanList &spans);     // 0x007B3670
// Copies source to target, then blends color over the runs in spans. Each run is two words
// (y << 16 | first x, last x) followed by one coverage byte word per pixel.
#pragma code_seg(".text$007B3300")
static __declspec(noinline) void CopyAndTint(cIGZBuffer *source, cIGZBuffer *target, const std::vector<uint32_t> *spans, uint32_t color)
{
	if (!target->Lock(0x8080))
		return;
	if (source->Lock(0x800))
	{
		const cRZRect &sourceArea = source->GetArea();
		const cRZRect &targetArea = source->GetArea();
		int width = std::min(sourceArea.Width(), targetArea.Width());
		int height = std::min(sourceArea.Height(), targetArea.Height());
		for (int y = 0; y < height; y++)
			memcpy(target->GetPixels() + target->GetPitch() * y, source->GetPixels() + source->GetPitch() * y, width * 4);
		if (spans && !spans->empty())
		{
			source->GetArea();
			int red = (color >> 16) & 0xff;
			int green = (color >> 8) & 0xff;
			int blue = color & 0xff;
			const uint32_t *span = spans->begin();
			const uint32_t *last = spans->end() - 1;
			while (span <= last)
			{
				uint32_t start = *span++;
				uint32_t end = *span++;
				uint32_t *row = reinterpret_cast<uint32_t *>(target->GetPixels() + target->GetPitch() * (start >> 16));
				for (int x = start & 0xffff, lastX = end & 0xffff; x < lastX; x++)
				{
					unsigned char alpha = static_cast<unsigned char>(*span++) >> 1;
					if (alpha)
					{
						uint32_t pixel = row[x];
						int oldRed = (pixel >> 16) & 0xff;
						int oldGreen = (pixel >> 8) & 0xff;
						int oldBlue = pixel & 0xff;
						int newRed = oldRed + (((red - oldRed) * alpha + 0x80) >> 8);
						int newGreen = oldGreen + (((green - oldGreen) * alpha + 0x80) >> 8);
						int newBlue = oldBlue + (((blue - oldBlue) * alpha + 0x80) >> 8);
						row[x] = (pixel & 0xff000000) + (((newRed << 8) + newGreen) << 8) + newBlue;
					}
				}
			}
		}
	}
	target->Unlock(0x8080);
}
#pragma code_seg()
// Draws the runs of a composed tile image. A run is one word (y << 16 | first x) and one word (last x).
#pragma code_seg(".text$007B2A30")
static __declspec(noinline) void DrawTile(cIGZBuffer *target, cIGZBuffer *image, const cRZRect &from, const cRZRect &to, const cSpanList &spans)
{
	cRZRect imageArea = image->GetArea();
	cRZRect targetArea = target->GetArea();
	cRZRect source = from;
	cRZRect dest = to;
	int delta = imageArea.left - source.left;
	if (delta > 0)
	{
		source.left += delta;
		dest.left += delta;
	}
	delta = imageArea.top - source.top;
	if (delta > 0)
	{
		source.top += delta;
		dest.top += delta;
	}
	delta = imageArea.right - source.right;
	if (delta < 0)
	{
		source.right += delta;
		dest.right += delta;
	}
	delta = imageArea.bottom - source.bottom;
	if (delta < 0)
	{
		source.bottom += delta;
		dest.bottom += delta;
	}
	delta = targetArea.left - dest.left;
	if (delta > 0)
	{
		source.left += delta;
		dest.left += delta;
	}
	delta = targetArea.top - dest.top;
	if (delta > 0)
	{
		source.top += delta;
		dest.top += delta;
	}
	delta = targetArea.right - dest.right;
	if (delta < 0)
	{
		source.right += delta;
		dest.right += delta;
	}
	delta = targetArea.bottom - dest.bottom;
	if (delta < 0)
	{
		source.bottom += delta;
		dest.bottom += delta;
	}
	if (dest.Width() <= 0 || dest.Height() <= 0)
		return;
	if (!target->Lock(0x8080))
		return;
	if (image->Lock(0x40))
	{
		for (cSpanList::const_iterator span = spans.begin(), end = spans.end(); span != end;)
		{
			int y = *span >> 16;
			int left = std::max((int)(*span & 0xffff), source.left);
			++span;
			int right = std::min((int)(*span & 0xffff), source.right);
			++span;
			if (y >= source.top && y < source.bottom && right > left)
			{
				const uint32_t *row = reinterpret_cast<const uint32_t *>(image->GetPixels() + image->GetPitch() * y);
				int toY = y - source.top + dest.top;
				int offsetX = dest.left - source.left;
				if (row[left] >= 0xff000000)
				{
					target->Blit(image, cRZRect(left, y, right, y + 1), cRZRect(left + offsetX, toY, right + offsetX, toY + 1), 0);
				}
				else
				{
					for (int x = left, toX = left + offsetX; x < right; x++, toX++)
					{
						uint32_t pixel = row[x];
						uint32_t alpha = pixel >> 24;
						if (alpha > 0)
						{
							unsigned char oldRed, oldGreen, oldBlue;
							target->SplitColor(target->GetPixel(toX, toY), oldRed, oldGreen, oldBlue);
							uint32_t rest = 0xff - alpha;
							uint32_t red = static_cast<unsigned char>(pixel >> 16) + ((oldRed * rest + 0x80) >> 8);
							uint32_t green = static_cast<unsigned char>(pixel >> 8) + ((oldGreen * rest + 0x80) >> 8);
							uint32_t blue = static_cast<unsigned char>(pixel) + ((oldBlue * rest + 0x80) >> 8);
							if (red > 0xff)
								red = 0xff;
							if (green > 0xff)
								green = 0xff;
							if (blue > 0xff)
								blue = 0xff;
							target->SetPixel(toX, toY, target->MakeColor(red, green, blue));
						}
					}
				}
			}
		}
		image->Unlock(0x40);
	}
	target->Unlock(0x8040);
}
#pragma code_seg()
// Blends color over the runs in spans, clipped to the target. The runs have the format of CopyAndTint().
#pragma code_seg(".text$007B2DD0")
static __declspec(noinline) void DrawOutline(cIGZBuffer *target, const cRZRect &to, const cSpanList &spans, uint32_t color)
{
	if (!spans.empty())
	{
		cRZRect targetArea = target->GetArea();
		cRZRect clip = to;
		int offsetX = clip.left;
		int offsetY = clip.top;
		int delta = targetArea.left - clip.left;
		if (delta > 0)
			clip.left += delta;
		delta = targetArea.top - clip.top;
		if (delta > 0)
			clip.top += delta;
		delta = targetArea.right - clip.right;
		if (delta < 0)
			clip.right += delta;
		delta = targetArea.bottom - clip.bottom;
		if (delta < 0)
			clip.bottom += delta;
		if (clip.Width() > 0 && clip.Height() > 0 && target->Lock(0x8080))
		{
			uint32_t red = (color >> 16) & 0xff;
			uint32_t green = (color >> 8) & 0xff;
			uint32_t blue = color & 0xff;
			const uint32_t *span = spans.begin();
			const uint32_t *last = spans.end() - 1;
			while (span <= last)
			{
				uint32_t start = *span++;
				uint32_t end = *span++;
				int y = (start >> 16) + offsetY;
				int startX = (start & 0xffff) + offsetX;
				int endX = (end & 0xffff) + offsetX;
				int x = startX;
				const uint32_t *coverage = span;
				span += endX - startX;
				if (y >= clip.top && y < clip.bottom)
				{
					if (x < clip.left)
						x = clip.left;
					if (endX > clip.right)
						endX = clip.right;
					coverage += x - startX;
					for (; x < endX; x++)
					{
						uint32_t alpha = *coverage++;
						if (alpha > 0)
						{
							unsigned char newRed, newGreen, newBlue;
							target->SplitColor(target->GetPixel(x, y), newRed, newGreen, newBlue);
							newRed += ((red - newRed) * alpha + 0x80) >> 8;
							newGreen += ((green - newGreen) * alpha + 0x80) >> 8;
							newBlue += ((blue - newBlue) * alpha + 0x80) >> 8;
							target->SetPixel(x, y, target->MakeColor(newRed, newGreen, newBlue));
						}
					}
				}
			}
			target->Unlock(0x8040);
		}
	}
}
#pragma code_seg()

class cGZWinRegionViewBase
{
public:
	SLOT(0x00)
	char pad_0x04[0xd8 - 4];
};
class cISC4TiledScrollingCanvasSource
{
public:
	virtual void canvas_0x00(); virtual void canvas_0x04(); virtual void canvas_0x08();
	virtual void RenderTile(cIGZBuffer *target, int x, int y);   // +0x0c
};
class cSC4WinRegionView : public cGZWinRegionViewBase, public cISC4TiledScrollingCanvasSource
{
public:
	virtual void RenderTile(cIGZBuffer *target, int x, int y);
	void CenterPoint(const cRegionTile &tile, int &x, int &y) const;

	int region;                                                  // +0xdc
	cRZAutoRefCount<cIGZBuffer> background;                      // +0xe0
	cRegionTile *selectedTile;                                   // +0xe4
	int originX, originY;                                        // +0xe8
	int field_0xf0, field_0xf4;
	uint32_t tintColor;                                          // +0xf8
	uint32_t outlineColor;                                       // +0xfc
	std::vector<cRegionTile *> tiles;                            // +0x100
	char pad_0x10c[0x113 - 0x10c];
	bool showTint;                                               // +0x113
	bool showNames;                                              // +0x114
	bool showSelectedName;                                       // +0x115
	int displayMode;                                             // +0x118
};
#pragma code_seg(".text$007B3030")
void cSC4WinRegionView::CenterPoint(const cRegionTile &tile, int &x, int &y) const
{
	x = static_cast<int>(floor(tile.x) - originX);
	cIGZBuffer &image = *tile.image;
	double roundedY = floor(tile.y);
	float relativeY = static_cast<float>(roundedY - originY);
	y = static_cast<int>(relativeY - image.Height());
}
#pragma code_seg()
// The binary keeps the city and calls Resize() through the string's vtable: both arrive as parameters.
inline void HideTutorialMayor(cISC4RegionalCity *city, cIGZString &mayorName)
{
	cSC4TutorialRegistry *tutorials = DAT_00b43c94->GetTutorialRegistry();
	if (city->IsEstablished())
	{
		cTutorialItem *item = tutorials->GetItem(city->GetTutorialID());
		if (item && item->hidesMayorName)
			mayorName.Resize(0);
	}
}
#pragma code_seg(".text$007B4150")
void cSC4WinRegionView::RenderTile(cIGZBuffer *target, int x, int y)
{
	if (background)
		BlitArea(target, background, background->GetArea(), target->GetArea(), -(originX + x), -(originY + y), 0);
	else
		target->Fill(target->MakeColor(0, 0, 0), 0);
	for (uint32_t i = 0; i < tiles.size(); i++)
	{
		cRegionTile *tile = tiles[i];
		int tileX, tileY;
		CenterPoint(*tile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cIGZBuffer *image = tile->image;
		cRZRect to(tileX, tileY, image->Width() + tileX, image->Height() + tileY);
		cRZRect area = tile->image->GetArea();
		if (area.Intersect(area, target->GetArea()) && tile->composedImage)
		{
			if (!tile->composed)
			{
				const cSpanList *spans = showTint ? &tile->tintSpans : 0;
				const cRZAutoRefCount<cIGZBuffer> &source = displayMode == 1 && tile->alternateImage ? tile->alternateImage : tile->image;
				CopyAndTint(source, tile->composedImage, spans, tintColor);
				SmoothEdges(tile->composedImage, tile->edgeSpans);
				tile->composed = true;
			}
			cIGZBuffer *composed = tile->composedImage;
			DrawTile(target, composed, composed->GetArea(), to, tile->edgeSpans);
		}
	}
	for (uint32_t i = 0; i < tiles.size(); i++)
	{
		cRegionTile *tile = tiles[i];
		int tileX, tileY;
		CenterPoint(*tile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cRZRect area = tile->image->GetArea();
		area.MoveTo(tileX, tileY);
		if (area.Intersect(area, target->GetArea()))
		{
			cISC4RegionalCity **city = DAT_00b43c94->GetRegionManager()->GetRegion(region)->GetCity(tile->cityX, tile->cityZ);
			if (city)
			{
				bool established = (*city)->IsEstablished();
				if ((established || (*city)->vfn_0xac()) && (tile != selectedTile || showSelectedName) && (established || showNames))
				{
					cFontServicePtr fonts;
					int labelX = tile->labelX + tileX;
					int labelY = tile->labelY + tileY;
					cIGZFont *nameFont = fonts->GetFont(0x8a8cc984 - tile->size * 2);
					cIGZFont *mayorFont = fonts->GetFont(0x8a8cc985 - tile->size * 2);
					target->MakeColor(0x3c, 0x53, 0x8c);
					uint32_t color = target->MakeColor(0xde, 0xe8, 0xe3);
					cRZString cityName;
					cRZString mayorName;
					(*city)->GetCityName(cityName);
					(*city)->GetMayorName(mayorName);
					HideTutorialMayor(*city, mayorName);
					const cRZRect &imageArea = tile->image->GetArea();
					int maximumWidth = imageArea.Width() * 4 / 3;
					cRZRect textArea(0, 0, maximumWidth, nameFont->GetLineHeight());
					uint32_t style = fonts->GetStyle(0x5377be31);
					nameFont->FitText(cityName, style, textArea, 0);
					mayorFont->FitText(mayorName, style, textArea, 0);
					int nameX = labelX - nameFont->GetTextWidth(cityName.data(), cityName.size()) / 2;
					int mayorX = labelX - mayorFont->GetTextWidth(mayorName.data(), mayorName.size()) / 2;
					int nameY = labelY - nameFont->GetLineHeight();
					int mayorY = mayorFont->GetLineHeight() + nameY;
					nameFont->DrawText(target, nameX, nameY, cityName.data(), cityName.size(), color, 0x8000000, 0, 0);
					mayorFont->DrawText(target, mayorX, mayorY, mayorName.data(), mayorName.size(), color, 0x8000000, 0, 0);
				}
				if (displayMode)
				{
					cRZAutoRefCount<cIGZCanvas> canvas;
					RZGetCOM()->GetClassObject(0x0ae6320e, 0x2ae63219, canvas.AsPPVoid());
					canvas->SetTarget(target);
					canvas->SetColor(0xffffffff);
					canvas->vfn_0x5c(1);
					canvas->vfn_0x58(1);
					for (std::vector<cCityMarker>::iterator marker = tile->markers.begin(), end = tile->markers.end(); marker != end; ++marker)
					{
						cRZRect from = marker->image->GetArea();
						cRZRect to = from;
						to.Offset(marker->x - from.Width() / 2 - x, marker->y - from.Height() / 2 - y);
						canvas->Draw(marker->image, from, to);
					}
				}
			}
		}
	}
	if (selectedTile)
	{
		int tileX, tileY;
		CenterPoint(*selectedTile, tileX, tileY);
		tileX += originX - x;
		tileY += originY - y;
		cIGZBuffer *image = selectedTile->image;
		cRZRect to(tileX, tileY, image->Width() + tileX, image->Height() + tileY);
		DrawOutline(target, to, selectedTile->outlineSpans, outlineColor);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 007B2A30 007B2DD0 007B3300 (file-static; integrated with their caller 007B4150 once it matches)
// improves: 007B2A30 007B2DD0 007B3300 007B4150
// needs-merge-with: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
