// The cell region under a demolition effect is demolished; the callback carries the effect flags of the description.
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	void Inflate(int amount) { left -= amount; top -= amount; right += amount; bottom += amount; }
	bool Intersect(const cRZRect &a, const cRZRect &b);   // 0x0048ED90
};
// codegen-only: body from the integrated source (GM168_0048ED90_M.cpp), visible and inline as in 005863D0 (not byte-verified here).
// Without it cl reads the fields of "area" back in another order.
inline bool cRZRect::Intersect(const cRZRect &a, const cRZRect &b)
{
	if (a.right < b.left || a.left > b.right || a.bottom < b.top || a.top > b.bottom)
	{
		bottom = 0;
		top = 0;
		right = 0;
		left = 0;
		return false;
	}
	left = a.left > b.left ? a.left : b.left;
	top = a.top > b.top ? a.top : b.top;
	right = a.right < b.right ? a.right : b.right;
	bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
	return true;
}
class cRZCellMapBool
{
public:
	cRZCellMapBool(unsigned int width, unsigned int height, const bool &value);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();                                                    // 0x00441A60
	int field_0x4[4];
};
struct cCellRegion
{
	cRZRect bounds;
	cRZCellMapBool cells;                                                  // +0x10
	cCellRegion(const cRZRect &rect, bool value)
		: bounds(rect), cells(rect.right - rect.left + 1, rect.bottom - rect.top + 1, value) {}
};

struct cIDemolitionCallback            // vtable 0x00A93628
{
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
};
class cRZUnknown
{
public:
	cRZUnknown();                      // 0x0090DA1E
	virtual void vfn_b_0x00();
	int refCount;
};
// Effect part of the demolition effect description (read by 0x005BD260).
struct cDemolitionEffectDescription
{
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	int field_0x04[2];
	unsigned int flags;                // +0x0c
	int field_0x10;
	int radius;                        // +0x14, in cells
	int demolitionFlags;               // +0x18
	float field_0x1c;
	float field_0x20;
};
// Callback object handed to the demolition (vtables 0x00AA1048, 0x00AA1030).
class cDemolitionCallback : public cIDemolitionCallback, public cRZUnknown
{
public:
	cDemolitionCallback() : flags(0), field_0x10(0.0f), field_0x14(0.0f) {}
	static void *operator new(unsigned int size);   // 0x005E55E0
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_b_0x00();
	unsigned int flags;                // +0x0c
	float field_0x10;
	float field_0x14;
};
class cISC4City
{
public:
	S16 S16 S16 S16 S16 S4 S4 S4 S1
	virtual int GetCellCountX();       // +0x174
	virtual int GetCellCountZ();       // +0x178
};
class cISC4Demolition
{
public:
	S4 S1 S1
	virtual void DemolishRegion(bool demolish, cCellRegion &region, int privilege, unsigned int flags, bool showEffects,
		cDemolitionCallback *callback, void *position, int a, int b, int c, int d);   // +0x18
};
extern cISC4City *gCity_00B43CEC;
extern cISC4Demolition *gDemolition_00B43D00;

class cDemolitionEffect
{
public:
	void Demolish();
	int field_0x00[3];
	cDemolitionEffectDescription *description;   // +0x0c
	int field_0x10[3];
	int cellX;                         // +0x1c
	int cellZ;                         // +0x20
};

#pragma code_seg(".text$005BD0F0")
void cDemolitionEffect::Demolish()
{
	cISC4Demolition *demolition = gDemolition_00B43D00;
	int radius = description->radius;
	cRZRect area(cellX, cellZ, cellX, cellZ);
	area.Inflate(radius);
	cISC4City *city = gCity_00B43CEC;
	int lastZ = city->GetCellCountZ() - 1;
	cRZRect bounds;
	bounds.left = 0;
	bounds.top = 0;
	bounds.right = city->GetCellCountX() - 1;
	bounds.bottom = lastZ;
	area.Intersect(bounds, area);
	cCellRegion region(area, true);
	cDemolitionCallback *callback = new cDemolitionCallback;
	if (callback)
		callback->AddRef();
	callback->flags = description->flags;
	callback->field_0x10 = description->field_0x1c;
	callback->field_0x14 = description->field_0x20;
	demolition->DemolishRegion(true, region, 0, description->demolitionFlags, (description->flags & 4) != 0,
		callback, 0, 0, 0, 0, 0);
	callback->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BD0F0
// submitted: noratheexplora; model Claude Opus 5.6
