// cSC4WinRegionScreen::GZOnCommand (Mac name): handles the buttons of the region screen.
#include <stddef.h>
#include <string>
#include "cIGZString.h"

// As cRZAutoRefCount.h, except that the assignment tests the member itself and copies the old pointer
// afterwards (the original does this when it clears the imported city).
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (p != object)
		{
			T *old = p;
			p = object;
			if (object)
				object->AddRef();
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&p);
	}

private:
	T *p;
};

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                        // 0x00578390
	virtual ~cRZString();                               // 0x00414250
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
// a string from the localized text resources
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mType, mGroup, mInstance;
};

class cGZObject
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZWinBtn : public cGZObject
{
public:
	SLOT(0c) SLOT4(1) SLOT(20)
	virtual void SetChecked(bool checked);              // +0x24
	virtual bool IsChecked();                           // +0x28
};
class cISC4RegionalCity : public cGZObject
{
public:
	SLOT(0c)
	virtual bool Shutdown();                            // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7)
	virtual void SetCitySaveFilePath(const cRZString &path);  // +0x80
};
class cISC4Region : public cGZObject
{
public:
	SLOT(0c) SLOT4(1)
	virtual void Init();                                // +0x20
	SLOT(24) SLOT(28)
	virtual cISC4RegionalCity **GetCity(int x, int z);  // +0x2c
	SLOT(30) SLOT(34)
	virtual void DeleteCity(cISC4RegionalCity **city);  // +0x38
	SLOT(3c)
	virtual bool MoveCity(cISC4Region *source, cISC4RegionalCity *city, int x, int z);   // +0x40
};
class cISC4Nation : public cGZObject
{
public:
	SLOT(0c) SLOT4(1)
	virtual cISC4Region *GetActiveRegion();            // +0x20
	virtual void SetActiveRegion(int id);              // +0x24
	SLOT(28)
	virtual cISC4Region *GetRegion(int id);             // +0x2c
	virtual void DeleteRegion(int id);                  // +0x30
};
struct cSC4Preferences
{
	char pad_0x000[0xf04];
	bool showRegionGrid;                                // +0xf04
	uint8_t showRegionNames;                            // +0xf05
	uint8_t regionMapMode;                              // +0xf06
};
class cISC4App : public cGZObject
{
public:
	SLOT(0c) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void RequestQuitFromRegion(int state);                       // +0x2c
	virtual void RequestGoToRegionView(int state);               // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80) SLOT(84)
	virtual cISC4Nation *GetNation();     // +0x88
	SLOT(8c) SLOT(90) SLOT(94)
	virtual cSC4Preferences *GetPreferences();          // +0x98
};
extern cISC4App *DAT_00b43c94;

struct sRegionCityInfo
{
	int minX, minZ;                                     // +0x00
	int cellX, cellZ;                                   // +0x08
	int field_0x10, field_0x14;
	uint8_t size;                                       // +0x18: 0 small, 1 medium, 2 large
};
class cSC4WinRegionView
{
public:
	void EnableGrid(bool enable);                       // 0x007B30D0
	void SetMapMode(uint32_t mode);                     // 0x007B30F0
	sRegionCityInfo *GetSelectedCity();                 // 0x0074C6E0
	void UpdateCity(sRegionCityInfo *info);             // 0x007B5430
};

// the preference dialogs; each is created, shown and released by its button
class cSC4VideoPreferencesWinProc : public cGZObject
{
public:
	cSC4VideoPreferencesWinProc();                      // 0x00791360
	void *operator new(size_t size);                    // 0x005E55E0
	SLOT(0c) SLOT(10)
	virtual void ShowDialog(void *owner);                 // +0x14
	bool Run();                                         // 0x007913A0
	char pad_0x04[0x1c];
};
class cSC4GamePreferencesWinProc : public cGZObject
{
public:
	cSC4GamePreferencesWinProc();                       // 0x0076AB30
	void *operator new(size_t size);
	SLOT(0c) SLOT(10)
	virtual void ShowDialog(void *owner);                 // +0x14
	bool Run();                                         // 0x0076AB50
	char pad_0x04[0xc];
};
class cSC4AudioPreferencesWinProc : public cGZObject
{
public:
	cSC4AudioPreferencesWinProc();                      // 0x004F2450
	void *operator new(size_t size);
	SLOT(0c) SLOT(10)
	virtual void ShowDialog();                                // +0x14
	bool Run();                                         // 0x004F25F0
	char pad_0x04[0x7c];
};
class cSC4SnapshotAlbum : public cGZObject
{
public:
	void ShowPage(int page);                            // 0x007BDC90
	void Run();                                         // 0x007B69E0
};
class cSnapshotTaker : public cGZObject { public: virtual void Prepare(); };   // +0x0c

class cSC4WinRegionScreen;
int RunNewRegionDialog(cSC4WinRegionScreen *screen);    // 0x00777FF0
int RunLoadRegionDialog(cSC4WinRegionScreen *screen);   // 0x007780C0
bool RunDeleteRegionDialog(cSC4WinRegionScreen *screen);   // 0x00778130
bool RunDeleteCityDialog(cSC4WinRegionScreen *screen);  // 0x00778220
bool RunImportCityDialog(cSC4WinRegionScreen *screen, int sizeX, int sizeZ, int *regionID, int *cityX, int *cityZ, cRZString *path);   // 0x00778D80
bool AskYesNo(const cSLString &text, const cSLString &title, const cSLString &yes, uint32_t flags);   // 0x0078DFF0
bool LoadRegionalCity(const cRZString &path, void **city);   // 0x005DC220
void ShowMessage(const cSLString &text, bool modal);    // 0x005FA810
void SetWindowVisible(cSC4WinRegionScreen *parent, uint32_t id, bool visible, bool notify);   // 0x009AFCFE
cSnapshotTaker *GetSnapshotTaker();
void TakeSnapshot(int window, int mode);
cSC4SnapshotAlbum *CreateSnapshotAlbum(int, int, int window, int);   // 0x007BDD60
extern const uint32_t kMapModeButtons_00AB8B70[3];
extern const uint32_t kOverwriteTexts_00AB9230[3];

class cSC4WinRegionScreen : public cGZObject
{
public:
	SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90)
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **object);   // +0x94
	bool GZOnCommand(uint32_t command, uint32_t data);

	void ShowPreferencesPanel(int panel);               // 0x007ABDF0
	void SetPrefsRegion();                              // 0x007AC270
	void SetPrefsPosition();                            // 0x007AC2D0
	cISC4RegionalCity *GetOrCreateRegionalCity(sRegionCityInfo *info, bool create);   // 0x007AEA00
	bool LaunchCity(cISC4RegionalCity *city);           // 0x007ADC20
	void RestoreSignposts();                            // 0x007AC110
	void SetDefaultSnapshots(sRegionCityInfo *info);    // 0x007ABB80
	void RecalculateImages(sRegionCityInfo *info);      // 0x007AE510
	void UpdatePopulation();                            // 0x007AEC00

private:
	char pad_0x004[0x48 - 0x04];
	int field_0x48;
	char pad_0x04c[0xe0 - 0x4c];
	cSC4WinRegionView *mView;                           // +0x0e0
	char pad_0x0e4[0x1a4 - 0xe4];
	int mRegionID;                                      // +0x1a4
	int mShowNames;                                     // +0x1a8
	char pad_0x1ac[0x1fd - 0x1ac];
	bool mPanelOpen;                                    // +0x1fd
};

#pragma code_seg(".text$007AFAA0")
bool cSC4WinRegionScreen::GZOnCommand(uint32_t command, uint32_t data)
{
	if (command == 0x287259F7)
	{
		if (data == 0xEA5A96E6)
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (GetChildAsRecursive(0xEA5A96E6, 0x8810, button.AsPPVoid()))
			{
				bool checked = button->IsChecked();
				mView->EnableGrid(checked);
				DAT_00b43c94->GetPreferences()->showRegionGrid = checked;
			}
		}
	}
	else if (command == 0x287259F6)
	{
		switch (data)
		{
		case 0x09EBF2C3:
			ShowPreferencesPanel(2);
			return true;
		case 0x09EBF2BD:
			ShowPreferencesPanel(0);
			return true;
		case 0x098F4F6C:
		{
			cRZAutoRefCount<cSC4VideoPreferencesWinProc> dialog(new cSC4VideoPreferencesWinProc);
			dialog->ShowDialog(0);
			dialog->Run();
			return true;
		}
		case 0x09EBF2C8:
			ShowPreferencesPanel(1);
			return true;
		case 0x26C10A3E:
		{
			SetPrefsRegion();
			SetPrefsPosition();
			DAT_00b43c94->RequestQuitFromRegion(1);
			cRZAutoRefCount<cIGZWinBtn> button;
			if (GetChildAsRecursive(0x26C10A3E, 0x8810, button.AsPPVoid()))
				button->SetChecked(false);
			return true;
		}
		case 0x0A5510A9:
		{
			cRZAutoRefCount<cSC4GamePreferencesWinProc> dialog(new cSC4GamePreferencesWinProc);
			dialog->ShowDialog(0);
			dialog->Run();
			return true;
		}
		case 0x2A5B0000:
		{
			int region = RunNewRegionDialog(this);
			if (region >= 0)
			{
				cISC4App *app = DAT_00b43c94;
				app->GetNation()->SetActiveRegion(region);
				SetPrefsRegion();
				app->RequestGoToRegionView(0);
			}
			return true;
		}
		case 0x2A5B0002:
			if (RunDeleteRegionDialog(this))
			{
				cISC4App *app = DAT_00b43c94;
				app->GetNation()->DeleteRegion(mRegionID);
				SetPrefsRegion();
				app->RequestGoToRegionView(0);
			}
			return true;
		case 0x2A5B0001:
		{
			int region = RunLoadRegionDialog(this);
			if (region >= 0)
			{
				cISC4App *app = DAT_00b43c94;
				app->GetNation()->SetActiveRegion(region);
				SetPrefsRegion();
				app->RequestGoToRegionView(0);
			}
			return true;
		}
		case 0x4A560000:
		{
			sRegionCityInfo *info = mView->GetSelectedCity();
			DAT_00b43c94->GetNation()->GetRegion(mRegionID);
			AddRef();
			cISC4RegionalCity *city = GetOrCreateRegionalCity(info, true);
			if (city && !LaunchCity(city))
				RestoreSignposts();
			Release();
			return true;
		}
		case 0x4A560002:
		{
			sRegionCityInfo *info = mView->GetSelectedCity();
			cRZString path;
			if (GetOrCreateRegionalCity(info, false))
			{
				cSLString text(0x6A231EAA, kOverwriteTexts_00AB9230[info->size], true);
				cSLString title(0x0A554AE8, 0x4AA59E23, true);
				cSLString yes(0x6A231EAA, 0xEA8DFC1B, true);
				if (!AskYesNo(text, title, yes, 0))
					return true;
			}
			cISC4Nation *manager = DAT_00b43c94->GetNation();
			cISC4Region *current = manager->GetActiveRegion();
			int size = 1 << info->size;
			int regionID, cityX, cityZ;
			if (RunImportCityDialog(this, size, size, &regionID, &cityX, &cityZ, &path))
			{
				if (path.empty())
				{
					cISC4Region *source = manager->GetRegion(regionID);
					if (source != current)
						source->Init();
					cISC4RegionalCity **city = source->GetCity(cityX, cityZ);
					if (current->MoveCity(source, *city, info->cellX, info->cellZ))
					{
						SetPrefsPosition();
						DAT_00b43c94->RequestGoToRegionView(0);
					}
				}
				else
				{
					cRZAutoRefCount<cISC4RegionalCity> city;
					if (LoadRegionalCity(path, city.AsPPVoid()))
					{
						city->SetCitySaveFilePath(path);
						bool imported = current->MoveCity(0, city, info->cellX, info->cellZ);
						city->Shutdown();
						city = 0;
						if (imported)
						{
							SetPrefsPosition();
							DAT_00b43c94->RequestGoToRegionView(0);
						}
					}
				}
			}
			return true;
		}
		case 0x4A560001:
			RestoreSignposts();
			return true;
		case 0x4A560003:
			if (RunDeleteCityDialog(this))
			{
				sRegionCityInfo *info = mView->GetSelectedCity();
				cISC4Region *region = DAT_00b43c94->GetNation()->GetRegion(mRegionID);
				cISC4RegionalCity *city = GetOrCreateRegionalCity(info, true);
				region->DeleteCity(&city);
				SetDefaultSnapshots(info);
				RecalculateImages(info);
				mView->UpdateCity(info);
				RestoreSignposts();
				UpdatePopulation();
			}
			return true;
		case 0x4A779A1A:
		{
			cSLString message(0x6A231EAA, 0x4A779D9D, true);
			ShowMessage(message, true);
			return true;
		}
		case 0x4A779A09:
		{
			cSLString message(0x6A231EAA, 0x4A77A0B1, true);
			ShowMessage(message, true);
			return true;
		}
		case 0xEBB91356:
			mPanelOpen = true;
			SetWindowVisible(this, 0x0BB0F5E7, false, true);
			SetWindowVisible(this, 0x6BB92BCA, mPanelOpen, true);
			break;
		case 0x4BB92C1F:
			mPanelOpen = false;
			SetWindowVisible(this, 0x0BB0F5E7, true, true);
			SetWindowVisible(this, 0x6BB92BCA, mPanelOpen, true);
			break;
		case 0xA98F4F88:
		{
			cRZAutoRefCount<cSC4AudioPreferencesWinProc> dialog(new cSC4AudioPreferencesWinProc);
			dialog->ShowDialog();
			dialog->Run();
			return true;
		}
		case 0x8A1DA655:
			GetSnapshotTaker()->Prepare();
			TakeSnapshot(field_0x48, 1);
			return true;
		case 0xCA1DA670:
		{
			cSC4SnapshotAlbum *album = CreateSnapshotAlbum(1, 1, field_0x48, 0);
			album->ShowPage(0);
			album->Run();
			if (album)
				album->Release();
			return true;
		}
		case 0xCA5CFEE2:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (GetChildAsRecursive(0xCA5CFEE2, 0x8810, button.AsPPVoid()))
			{
				mShowNames = button->IsChecked();
				RestoreSignposts();
				DAT_00b43c94->GetPreferences()->showRegionNames = mShowNames;
			}
			return true;
		}
		case 0xABA290E1:
		case 0xABA290F6:
		case 0xCBA290EC:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			for (uint32_t i = 0; i < 3; ++i)
			{
				bool selected = data == kMapModeButtons_00AB8B70[i];
				if (selected)
				{
					mView->SetMapMode(i);
					DAT_00b43c94->GetPreferences()->regionMapMode = i;
				}
				if (GetChildAsRecursive(kMapModeButtons_00AB8B70[i], 0x8810, button.AsPPVoid()))
					button->SetChecked(selected);
			}
			SetWindowVisible(this, 0x0BB0F5E7, !mPanelOpen && data != 0xABA290E1, true);
			SetWindowVisible(this, 0x6BB92BCA, mPanelOpen && data != 0xABA290E1, true);
			break;
		}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
