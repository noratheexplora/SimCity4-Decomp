#include <string>
#include <vector>
#include "gzcom.h"

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// a copy of the string classes whose Sprintf returns the string: the original passes the result of the call on
// a copy of cIGZString.h, for the string class below
class cIGZString : public cIGZUnknown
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                          // 0x00578390, called here
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZWin
{
public:
	V4(0) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZWin *vfn_0x18();   // the window that maps positions for the second menus
	virtual void vfn_0x1c(); V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(cIGZWin *window, int &x, int &y);   // maps a position of the window
	virtual void vfn_0x8c();
	V4(9) V4(a) V4(b) V4(c) V4(d) V4(e)
	virtual void vfn_0xf0();
	virtual void vfn_0xf4(cIGZWin *window, int &x, int &y);   // maps a position of the window
};
class cIGZWinMgr
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
	virtual void vfn_0x90();
	virtual void ReleaseFocus(cIGZWin *window);   // 0x94 (name as in 0x0047CC30)
};
class cLotView   // the window that shows the lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *AsIGZWin();   // 0x0c
};
class cNetworkManager
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual const char *GetNetworkName(int network);   // 0x58
};
cNetworkManager *GetNetworkManager();   // 0x00602680

struct cS3DVector2
{
	float x, y;
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
};
struct cBounds2D
{
	float maxX, maxZ, minX, minZ;
	cBounds2D(float x1, float z1, float x0, float z0) : maxX(x1), maxZ(z1), minX(x0), minZ(z0) {}
	// (inlined with the arguments evaluated from the last to the first and stored from the first to the last)
	void Set(float x0, float z0, float x1, float z1) { minX = x0; minZ = z0; maxX = x1; maxZ = z1; }
	// returns a pair: every use below has its own 8-byte temporary in the original's frame (0x3c-0x5b)
	cS3DVector2 Size() const { return cS3DVector2(maxX - minX, maxZ - minZ); }
};
typedef std::vector<uint32_t> tIDList;
class cFamilyManager
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5)
	virtual void GetBuildingExtents(const tIDList &families, cBounds2D &extents);   // 0x60
	virtual void GetFloraExtents(const tIDList &families, cBounds2D &extents);      // 0x64
	virtual void GetPropExtents(const tIDList &families, cBounds2D &extents);       // 0x68
};

struct cSC4LotConfigurationObject
{
	enum { kLowDetail = 0x00, kMediumDetail = 0x10, kHighDetail = 0x20, kDetailMask = 0x30 };
	uint8_t type;         // 0 building, 1 prop, 2 texture, 3 foundation, 4 flora, 5 docking constraint, 7 network node
	uint8_t flags;        // bit 0: optional; 0x30: the lowest city detail it is shown in
	uint8_t rotation;
	uint8_t mirrored;
	float x, y, z;        // 0x04
	cBounds2D bounds;     // 0x10
	uint32_t foundation;  // 0x20
	uint32_t objectID;    // 0x24
	tIDList ids;          // 0x28
};

// shows the menu and returns the index of the chosen line
uint32_t DoPopupMenu(cIGZWin *parent, int x, int y, const std::vector<cRZString> &items, cRZString *result, int id);   // 0x005F9F10

struct cPathName { uint32_t path; const char *name; };
extern const cPathName DAT_00a8e6c8[20];

// the window's own table of virtuals (its class derives from cGZWin); only what is used here is declared
class cSC4WinLotConfigurationEditor : public cIGZWin
{
public:
	void DoLotConfigurationObjectMenu(int x, int y, cSC4LotConfigurationObject *object);
	bool DoSelectBuildingFamiliesUI(tIDList &chosen, const tIDList &current);                              // 0x004827D0
	bool DoSelectFloraFamiliesUI(tIDList &chosen, const tIDList &current);                                 // 0x00482DC0
	bool DoSelectPropFamiliesUI(tIDList &chosen, const tIDList &current, bool a, bool b);                  // 0x004832E0
	bool DoSelectLotBaseTexturesUI(tIDList &chosen, const tIDList &current);                               // 0x004838C0
	bool DoSetFoundationUI(uint32_t foundation, cSC4LotConfigurationObject *object);                       // 0x00485D60
	void DoSetNetworkNodePathUI(cSC4LotConfigurationObject *object);                                       // 0x0047E650
	bool DoShowHelpUI(int topic);                                                                          // 0x0047CB70
	uint32_t ShowMessage(const cRZString &message, int buttons);                                           // 0x0047D610
	void MirrorObject(cSC4LotConfigurationObject *object, int a, int b);                                   // 0x00484DD0
	void DuplicateObject(const cSC4LotConfigurationObject &object, int a, int b);                          // 0x00484E10
	void DeleteLotConfigurationObject(cSC4LotConfigurationObject *object, bool confirm);                   // 0x00480170
	void SetTitle();                                                                                       // 0x0047F0B0
	void TriggerLotConfigurationRedraw();                                                                  // 0x0047E870
private:
	cIGZWinMgr *mWindowManager;        // 0x04
	char pad_0x08[0x124];              // TODO(layout): members not used here
	bool mbLotChanged;                 // 0x12c
	char pad_0x12d[0x0b];
	cLotView *mLotView;                // 0x138
	char pad_0x13c[0x24];
	cFamilyManager *mFamilyManager;    // 0x160
};

#pragma code_seg(".text$00487B30")
// Shows the menu of a lot object and carries out the chosen command.
void cSC4WinLotConfigurationEditor::DoLotConfigurationObjectMenu(int x, int y, cSC4LotConfigurationObject *object)
{
	std::vector<cRZString> items;
	switch (object->type)
	{
	case 0:   // building
	{
		items.push_back("Set Building Family(s)...");
		items.push_back("Set Building Foundation...");
		items.push_back("Delete Building Foundation");
		items.push_back("Set Building Rotation... (PageUp/PageDn)");
		items.push_back("Duplicate Building (Control-D)");
		items.push_back("Delete Building (Del)");
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			tIDList chosen;
			if (DoSelectBuildingFamiliesUI(chosen, object->ids))
			{
				cBounds2D extents(0.0f, 0.0f, 1.0f, 1.0f);
				object->ids = chosen;
				mFamilyManager->GetBuildingExtents(object->ids, extents);
				object->bounds.Set(object->x - extents.Size().x * 0.5f, object->z - extents.Size().y * 0.5f, object->x + extents.Size().x * 0.5f, object->z + extents.Size().y * 0.5f);
				mbLotChanged = true;
				SetTitle();
				TriggerLotConfigurationRedraw();
			}
		}
		else if (choice == 1)
		{
			DoSetFoundationUI(object->foundation, object);
		}
		else if (choice == 2)
		{
			if (object->foundation)
			{
				object->foundation = 0;
				mbLotChanged = true;
				SetTitle();
				TriggerLotConfigurationRedraw();
			}
		}
		else if (choice == 3)
		{
			ShowMessage(cRZString("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
		}
		else if (choice == 4)
		{
			DuplicateObject(*object, 0, 0);
		}
		else if (choice == 5)
		{
			DeleteLotConfigurationObject(object, true);
		}
		else if (choice == 6)
		{
			// the separator
		}
		else if (choice == 7)
		{
			DoShowHelpUI(1);
		}
		break;
	}
	case 4:   // flora
	{
		items.push_back("Set Flora Family(s)...");
		items.push_back("Duplicate Flora (Control-D)");
		items.push_back("Delete Flora (Del)");
		items.push_back("---");
		const uint32_t detail = object->flags & cSC4LotConfigurationObject::kDetailMask;
		if (detail == cSC4LotConfigurationObject::kLowDetail)
			items.push_back("Enable in Low City Detail <-- Current");
		else
			items.push_back("Enable in Low City Detail");
		if (detail == cSC4LotConfigurationObject::kMediumDetail)
			items.push_back("Enable in Medium City Detail <-- Current");
		else
			items.push_back("Enable in Medium City Detail");
		if (detail == cSC4LotConfigurationObject::kHighDetail)
			items.push_back("Enable in High City Detail <-- Current");
		else
			items.push_back("Enable in High City Detail");
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			tIDList chosen;
			if (DoSelectFloraFamiliesUI(chosen, object->ids))
			{
				cBounds2D extents(0.0f, 0.0f, 1.0f, 1.0f);
				object->ids = chosen;
				mFamilyManager->GetFloraExtents(object->ids, extents);
				object->bounds.Set(object->x - extents.Size().x * 0.5f, object->z - extents.Size().y * 0.5f, object->x + extents.Size().x * 0.5f, object->z + extents.Size().y * 0.5f);
				mbLotChanged = true;
				SetTitle();
				TriggerLotConfigurationRedraw();
			}
		}
		else if (choice == 1)
		{
			DuplicateObject(*object, 0, 0);
		}
		else if (choice == 2)
		{
			DeleteLotConfigurationObject(object, true);
		}
		else if (choice == 3)
		{
			// the separator
		}
		else if (choice == 4)
		{
			object->flags &= 1;
		}
		else if (choice == 5)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kMediumDetail;
		}
		else if (choice == 6)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kHighDetail;
		}
		else if (choice == 7)
		{
			// the separator
		}
		else if (choice == 8)
		{
			DoShowHelpUI(2);
		}
		break;
	}
	case 1:   // prop
	{
		items.push_back("Set Prop Family(s)...");
		items.push_back("Set Prop Rotation... (PageUp/PageDn)");
		items.push_back("Set Prop Elevation... (<spacebar-arrow>)");
		if (!(object->flags & 1))
			items.push_back("Set Prop to Optional");
		else
			items.push_back("Set Prop to Mandatory");
		items.push_back("Duplicate Prop (Control-D)");
		items.push_back("Delete Prop (Del)");
		items.push_back("---");
		const uint32_t detail = object->flags & cSC4LotConfigurationObject::kDetailMask;
		if (detail == cSC4LotConfigurationObject::kLowDetail)
			items.push_back("Enable in Low City Detail <-- Current");
		else
			items.push_back("Enable in Low City Detail");
		if (detail == cSC4LotConfigurationObject::kMediumDetail)
			items.push_back("Enable in Medium City Detail <-- Current");
		else
			items.push_back("Enable in Medium City Detail");
		if (detail == cSC4LotConfigurationObject::kHighDetail)
			items.push_back("Enable in High City Detail <-- Current");
		else
			items.push_back("Enable in High City Detail");
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			tIDList chosen;
			if (DoSelectPropFamiliesUI(chosen, object->ids, true, true))
			{
				cBounds2D extents(0.0f, 0.0f, 1.0f, 1.0f);
				object->ids = chosen;
				mFamilyManager->GetPropExtents(object->ids, extents);
				object->bounds.Set(object->x - extents.Size().x * 0.5f, object->z - extents.Size().y * 0.5f, object->x + extents.Size().x * 0.5f, object->z + extents.Size().y * 0.5f);
				mbLotChanged = true;
				SetTitle();
				TriggerLotConfigurationRedraw();
			}
		}
		else if (choice == 1)
		{
			ShowMessage(cRZString("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
		}
		else if (choice == 2)
		{
			ShowMessage(cRZString("To set the elevation, hold the spacebar while using the up and down arrow keys."), 0);
		}
		else if (choice == 3)
		{
			object->flags ^= 1;
		}
		else if (choice == 4)
		{
			DuplicateObject(*object, 0, 0);
		}
		else if (choice == 5)
		{
			DeleteLotConfigurationObject(object, true);
		}
		else if (choice == 6)
		{
			// the separator
		}
		else if (choice == 7)
		{
			object->flags &= 1;
		}
		else if (choice == 8)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kMediumDetail;
		}
		else if (choice == 9)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kHighDetail;
		}
		else if (choice == 10)
		{
			// the separator
		}
		else if (choice == 11)
		{
			DoShowHelpUI(4);
		}
		break;
	}
	case 2:   // lot texture
	{
		items.push_back("Set Lot Texture(s)...");
		items.push_back("Set Lot Texture Rotation... (PageUp/PageDn)");
		items.push_back("Set Lot Texture Mirroring (M)");
		items.push_back("Duplicate Lot Texture (Control-D)");
		items.push_back("Delete Lot Texture (Del)");
		items.push_back("---");
		const uint32_t detail = object->flags & cSC4LotConfigurationObject::kDetailMask;
		if (detail == cSC4LotConfigurationObject::kLowDetail)
			items.push_back("Enable in Low City Detail <-- Current");
		else
			items.push_back("Enable in Low City Detail");
		if (detail == cSC4LotConfigurationObject::kMediumDetail)
			items.push_back("Enable in Medium City Detail <-- Current");
		else
			items.push_back("Enable in Medium City Detail");
		if (detail == cSC4LotConfigurationObject::kHighDetail)
			items.push_back("Enable in High City Detail <-- Current");
		else
			items.push_back("Enable in High City Detail");
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			tIDList chosen;
			if (DoSelectLotBaseTexturesUI(chosen, object->ids))
			{
				object->ids = chosen;
				object->bounds.Set(object->x - 8.0f, object->z - 8.0f, object->x + 8.0f, object->z + 8.0f);
				mbLotChanged = true;
				SetTitle();
				TriggerLotConfigurationRedraw();
			}
		}
		else if (choice == 1)
		{
			ShowMessage(cRZString("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
		}
		else if (choice == 2)
		{
			MirrorObject(object, 0, 0);
		}
		else if (choice == 3)
		{
			DuplicateObject(*object, 0, 0);
		}
		else if (choice == 4)
		{
			DeleteLotConfigurationObject(object, true);
		}
		else if (choice == 5)
		{
			// the separator
		}
		else if (choice == 6)
		{
			object->flags &= 1;
		}
		else if (choice == 7)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kMediumDetail;
		}
		else if (choice == 8)
		{
			object->flags = (object->flags & 1) | cSC4LotConfigurationObject::kHighDetail;
		}
		else if (choice == 9)
		{
			// the separator
		}
		else if (choice == 10)
		{
			DoShowHelpUI(6);
		}
		break;
	}
	case 3:   // foundation
	{
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			// the separator
		}
		else if (choice == 1)
		{
			DoShowHelpUI(3);
		}
		break;
	}
	case 7:   // network node
	{
		items.push_back("Delete Network Node (Del)");
		items.push_back(cRZString().Sprintf("Change Network Type [%s]...", GetNetworkManager()->GetNetworkName(object->ids[0])).ToChar());
		items.push_back(cRZString().Sprintf("Change Minimal Edges [%08lx]...", object->ids[1]).ToChar());
		items.push_back(cRZString().Sprintf("Change Maximal Edges [%08lx]...", object->ids[2]).ToChar());
		items.push_back(cRZString().Sprintf("Set path [%08lx]...", object->ids.size() >= 4 ? object->ids[3] : 0).ToChar());
		items.push_back("---");
		items.push_back("Help... (F1)");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			DeleteLotConfigurationObject(object, true);
		}
		else if (choice == 1)
		{
			items.clear();
			for (int network = 0; network < 13; ++network)
				items.push_back(cRZString().Sprintf("Set network type to \"%s\"", GetNetworkManager()->GetNetworkName(network)).ToChar());
			items.push_back("---");
			items.push_back("Uncertain, try again later");
			vfn_0x18()->vfn_0x88(this, x, y);
			const uint32_t network = DoPopupMenu(this, x, y, items, 0, 0);
			mWindowManager->ReleaseFocus(this);
			if (network < 13)
				object->ids[0] = network;
		}
		else if (choice == 2 || choice == 3)
		{
			items.clear();
			for (uint32_t i = 0; i < 20; ++i)
				items.push_back(cRZString().Sprintf("%08lx: %s", DAT_00a8e6c8[i].path, DAT_00a8e6c8[i].name).ToChar());
			items.push_back("---");
			items.push_back("Oops");
			vfn_0x18()->vfn_0x88(this, x, y);
			const uint32_t path = DoPopupMenu(this, x, y, items, 0, 0);
			mWindowManager->ReleaseFocus(this);
			if (path < 20)
				object->ids[choice - 1] = DAT_00a8e6c8[path].path;
		}
		else if (choice == 4)
		{
			DoSetNetworkNodePathUI(object);
		}
		else if (choice == 6)
		{
			DoShowHelpUI(7);
		}
		break;
	}
	case 5:   // docking constraint
	{
		items.push_back("---");
		if (!object->ids.empty() && object->ids[0])
			items.push_back("Docking constraint on");
		else
			items.push_back("Docking constraint off");
		mLotView->AsIGZWin()->vfn_0xf4(this, x, y);
		const uint32_t choice = DoPopupMenu(this, x, y, items, 0, 0);
		mWindowManager->ReleaseFocus(this);
		if (choice == 0)
		{
			// the separator
		}
		else if (choice == 1)
		{
			if (object->ids.empty())
				object->ids.push_back(0);
			object->ids[0] = !object->ids[0];
		}
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
