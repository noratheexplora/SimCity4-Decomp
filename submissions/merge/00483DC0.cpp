#include <string>
#include <vector>
typedef unsigned int uint32_t;
// codegen-only: novtable, the binary stores only the cRZString vtable where a cRZString is built in line; without the mark cl also stores the interface vtable (1400 bytes instead of 1384)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	virtual ~cRZString() {}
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

class cSC4WinLotConfigurationEditor;

struct cRect
{
	int left, top, right, bottom;

	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
struct cFloatPoint
{
	float x, z;
};
struct cLotObject
{
	unsigned char type;                    // 0x00
	char pad_0x01[0x0f];
	cFloatPoint maximum;             // 0x10
	cFloatPoint minimum;             // 0x18
	char pad_0x20[0x14];
};
struct cFloatRect
{
	float left, top, right, bottom;

	cFloatRect(float left, float top, float right, float bottom) : left(left), top(top), right(right), bottom(bottom) {}
};
class cSC4LotConfiguration
{
public:
	char pad_0x00[0x20];
	unsigned char sizeX;                   // 0x20, in cells
	unsigned char sizeZ;                   // 0x21
	char pad_0x22[0x6e];
	std::vector<cLotObject> objects; // 0x90
};
class cISC4View
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void GetCursorPosition(cSC4WinLotConfigurationEditor *window, int *x, int *y); // 0xf4
};
class cISC4ViewHolder
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual cISC4View *GetView();
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void GZSetFocus(cSC4WinLotConfigurationEditor *window); // 0x94
};

extern const char *DAT_00b0943c[];   // names of the lot object types
int FUN_005f9f10(cSC4WinLotConfigurationEditor *window, int x, int y, const std::vector<cRZString> &items, cRZString *title, int flags);   // shows a pop-up menu

class cSC4WinLotConfigurationEditor
{
public:
	void GetObjectRect(const cLotObject *object, cRect *area);
	void GetLotRect(cRect *area);          // 0x0047B390
	int DoHitTest(int x, int y, uint32_t flags, cLotObject **hitObject);

	// Metres on the lot to window pixels. The binary works out the factor once per point, and 0x0047B310
	// and 0x0047B390 contain the same conversion of a rectangle.
	void LotToWindow(float x, float z, int &windowX, int &windowY) const
	{
		windowX = (int)(x / mScale);
		windowY = (int)(z / mScale);
	}
	void LotToWindow(const cFloatRect &lotArea, cRect *area) const
	{
		LotToWindow(lotArea.left, lotArea.top, area->left, area->top);
		LotToWindow(lotArea.right, lotArea.bottom, area->right, area->bottom);
	}

	void *vtable;
	cIGZWinMgr *mWindowManager;            // 0x04
	char pad_0x08[0x130];
	cISC4ViewHolder *mViewHolder;          // 0x138
	char pad_0x13c[0x54];
	cSC4LotConfiguration *mLotConfiguration;   // 0x190
	char pad_0x194[0x18];
	float mScale;                          // 0x1ac, metres per pixel
	cLotObject *mSelectedObject;           // 0x1b0
	int mSelectedIndex;                    // 0x1b4
};
// The body has to be visible: cl then sees that the call leaves x alone and keeps x in a register
// over it, as the binary does. This is the integrated function at 0x0047B310 on this file's classes.
#pragma code_seg(".text$0047B310")
void cSC4WinLotConfigurationEditor::GetObjectRect(const cLotObject *object, cRect *area)
{
	LotToWindow(cFloatRect(object->minimum.x, object->minimum.z, object->maximum.x, object->maximum.z), area);
}
#pragma code_seg()
#pragma code_seg(".text$00483DC0")
// what lies under a point of the window: 100 + index for an object, 3 for a grid line, 2 for the
// resize edges, 1 for the rest of the lot and 0 for nothing
int cSC4WinLotConfigurationEditor::DoHitTest(int x, int y, uint32_t flags, cLotObject **hitObject)
{
	*hitObject = 0;
	cLotObject *selected = mSelectedObject;
	bool chooseFromMenu = (flags >> 1) & 1;
	if (selected && !chooseFromMenu)
	{
		cRect area;
		GetObjectRect(selected, &area);
		if (area.Contains(x, y))
		{
			*hitObject = selected;
			return mSelectedIndex + 100;
		}
	}

	int position = 0;
	std::vector<uint32_t> hits;
	for (cLotObject *object = mLotConfiguration->objects.begin(); object != mLotConfiguration->objects.end(); ++object, ++position)
	{
		cRect area;
		LotToWindow(cFloatRect(object->minimum.x, object->minimum.z, object->maximum.x, object->maximum.z), &area);
		if (area.Contains(x, y))
			hits.push_back(position);
	}
	if (!hits.empty())
	{
		uint32_t count = hits.size();
		uint32_t index;
		if (count > 1 && chooseFromMenu)
		{
			std::vector<cRZString> names;
			for (uint32_t j = 0; j < count; j++)
			{
				uint32_t id = hits[j];
				int type = mLotConfiguration->objects[hits[j]].type;
				cRZString name;
				name.Sprintf("%d: %s", id, DAT_00b0943c[type]);
				names.push_back(name);
			}
			mViewHolder->GetView()->GetCursorPosition(this, &x, &y);
			uint32_t choice = FUN_005f9f10(this, x, y, names, 0, 0);
			if (choice >= count)
				return 0;
			index = hits[choice];
			mWindowManager->GZSetFocus(this);
		}
		else
		{
			index = hits[0];
		}
		*hitObject = &mLotConfiguration->objects[index];
		return index + 100;
	}
	else
	{
		cRect lotArea;
		GetLotRect(&lotArea);
		cSC4LotConfiguration *lot = mLotConfiguration;
		int i;
		int size = lot->sizeX;
		for (i = 0; i <= size; i++)
		{
			int line = (int)((float)(i * 16) / mScale);
			if (x >= line - 3 && x <= line + 3 && y <= lotArea.bottom)
				return 3;
		}
		size = lot->sizeZ;
		for (i = 0; i <= size; i++)
		{
			int line = (int)((float)(i * 16) / mScale);
			if (y >= line - 3 && y <= line + 3 && x <= lotArea.right)
				return 3;
		}

		cRect edge;
		GetLotRect(&edge);
		cRect rightEdge;
		rightEdge.left = edge.right;
		rightEdge.top = edge.top;
		rightEdge.right = edge.right + 6;
		rightEdge.bottom = edge.bottom + 6;
		cRect bottomEdge;
		bottomEdge.left = edge.left;
		bottomEdge.top = edge.bottom;
		bottomEdge.right = edge.right + 6;
		bottomEdge.bottom = edge.bottom + 6;
		if (rightEdge.Contains(x, y) || bottomEdge.Contains(x, y))
			return 2;
		if (lotArea.Contains(x, y))
			return 1;
		return 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1521_0047B310_MU.cpp
// merge-vas: 00483DC0
