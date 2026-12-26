#include <string>
#include <vector>
#include <list>
#include "cRZString.h"

// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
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
		return (void **)&p;
	}

	T *p;
};


struct cResourceKey
{
	cResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};

class cIGZBuffer;

// Loads an image resource and holds its buffer.
class cSLBuffer
{
public:
	cSLBuffer(const cResourceKey &key, int arg2, bool arg3);   // 0x00602B00
	virtual ~cSLBuffer();                                      // 0x00602BE0
	cIGZBuffer *mBuffer;     // +0x04
private:
	cResourceKey mKey;       // +0x08
	cRZString mName;         // +0x14
	int field_0x28;
	bool field_0x2c;
};

#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIGZWin;
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // +0x0c
};
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(0x0c)
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90)
	virtual bool GetChildAsRecursive(uint32_t childID, uint32_t iid, void **outPtr) = 0;   // +0x94
	SLOT(0x98) SLOT(0x9c) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10)
	virtual void SetFlag(int flag, bool on) = 0;                    // +0x110
	SLOT(0x114) SLOT(0x118) SLOT(0x11c) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT(0x150) SLOT(0x154)
	virtual void SetNotificationTarget(cIGZWin *target) = 0;        // +0x158
	SLOT(0x15c) SLOT4(0x16) SLOT4(0x17) SLOT4(0x18) SLOT4(0x19) SLOT(0x1a0) SLOT(0x1a4) SLOT(0x1a8)
	virtual void SetFillColor(int red, int green, int blue) = 0;    // +0x1ac
};

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;                         // +0x0c
	SLOT(0x10)
	virtual void vfn_0x14(int arg1, int arg2) = 0;           // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void SetChecked(bool on) = 0;                    // +0x24
	SLOT(0x28) SLOT(0x2c)
	virtual void vfn_0x30(int arg1, int arg2, int arg3) = 0; // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetBuffer(cIGZBuffer *image) = 0;            // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void SetSoundID(int event, uint32_t soundID) = 0;  // +0xb4
	SLOT(0xb8)
	virtual void SetID(uint32_t id) = 0;                     // +0xbc
};

#undef SLOT
#define SLOT(n) virtual void vfn_##n();
// The button implementation; only its size and constructor are used here.
class cGZWinBtn : public cIGZWinBtn
{
public:
	cGZWinBtn();                                   // 0x009B1C27
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *AsIGZWin();
	SLOT(0x10)
	virtual void vfn_0x14(int arg1, int arg2);
	SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void SetChecked(bool on);
	SLOT(0x28) SLOT(0x2c)
	virtual void vfn_0x30(int arg1, int arg2, int arg3);
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetBuffer(cIGZBuffer *image);
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void SetSoundID(int event, uint32_t soundID);
	SLOT(0xb8)
	virtual void SetID(uint32_t id);
private:
	char pad_0x04[0x1b4 - 4];
};

#undef SLOT
#define SLOT(n) virtual void vfn_##n() = 0;

class cIGZWinSlider : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;          // +0x0c
	virtual int GetValue() = 0;               // +0x10
	virtual void SetValue(int value) = 0;     // +0x14
	virtual void SetMinimum(int value) = 0;   // +0x18
	SLOT(0x1c)
	virtual void SetMaximum(int value) = 0;   // +0x20
};

class cIGZWinGrid : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual cIGZWin *AsIGZWin() = 0;                      // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void SetFlag(uint32_t flag) = 0;          // +0x28
	SLOT(0x2c)
	virtual void ClearFlag(uint32_t flag) = 0;        // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetDefaultFontColor(uint32_t color, int which) = 0; // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90) SLOT(0x94) SLOT(0x98)
	virtual void vfn_0x9c(int arg1, int arg2) = 0;        // +0x9c
	SLOT4(0xa) SLOT(0xb0) SLOT(0xb4)
	virtual void vfn_0xb8() = 0;                          // +0xb8
	SLOT(0xbc) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT(0x100)
	virtual void vfn_0x104(int arg1, int arg2, int arg3) = 0;   // +0x104
	SLOT(0x108) SLOT(0x10c) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17)
	SLOT(0x180) SLOT(0x184)
	virtual void vfn_0x188() = 0;                         // +0x188
	SLOT(0x18c) SLOT4(0x19) SLOT4(0x1a) SLOT4(0x1b)
	virtual void SetCellTextValue(int column, int row, const char *text, uint32_t length, int arg5, int arg6) = 0;   // +0x1c0
	SLOT(0x1c4) SLOT(0x1c8) SLOT(0x1cc)
	virtual void SetCellWindow(int column, int row, cIGZWin *window, int arg4, int arg5, int arg6) = 0;         // +0x1d0
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual uint32_t MakeColor(int red, int green, int blue) = 0;   // +0x88
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A
#undef SLOT4
#undef SLOT

struct cSongEntry
{
	int field_0x00;
	uint32_t fileID;    // +0x04
	uint32_t titleID;   // +0x08
	int field_0x0c;
};
struct cPlaylistInfo
{
	int field_0x00;
	int field_0x04;
	std::vector<cSongEntry> songs;       // +0x08
	int field_0x14;
	std::list<cRZString> excludedSongs;  // +0x18
	cRZString directory;                 // +0x1c
};
extern cPlaylistInfo gPlaylists[2];      // 0x00B21A88
extern bool gPlaylistsChanged;           // 0x00B21A38
extern uint32_t gMinMusicVolume;         // 0x00B21A3C
extern uint32_t gMinSoundVolume;         // 0x00B21A40
extern uint32_t kFirstSongButton[2];     // 0x00B0987C
extern uint32_t kMaxMusicVolume;         // 0x00B09884
extern uint32_t kMaxSoundVolume;         // 0x00B09888

// The flags are bytes, not bools: the binary converts each one (test, setne) before it passes it on.
struct cAudioSettings
{
	uint8_t enabled;          // +0x00
	uint32_t soundVolume;     // +0x04
	uint32_t musicVolume;     // +0x08
	int quality;              // +0x0c
	char pad_0x10[0x18];
	uint8_t regionSongs[0x1e];   // +0x28
	uint8_t citySongs[0x1e];     // +0x46
	uint8_t playListedSongs;     // +0x64

	cAudioSettings &operator=(const cAudioSettings &other)
	{
		enabled = other.enabled;
		soundVolume = other.soundVolume;
		quality = other.quality;
		musicVolume = other.musicVolume;
		playListedSongs = other.playListedSongs;
		memcpy(citySongs, other.citySongs, sizeof(citySongs));
		memcpy(regionSongs, other.regionSongs, sizeof(regionSongs));
		return *this;
	}
};
struct cAudioPreferences
{
	int field_0x00;
	cAudioSettings settings;
};
extern cAudioPreferences *gAudioPreferences;   // 0x00B43CD8

bool __fastcall HasUnlistedMusicFiles(int playlist);   // 0x004F31C0

template <class T> inline void NotifyDialog(T *control, cIGZWinGen *dialog)
{
	control->AsIGZWin()->SetNotificationTarget(dialog->AsIGZWin());
}

class cSC4AudioPreferencesWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **outPtr);
	void InsertMusicList();
	bool AudioFileExists(int playlist, uint32_t fileID);   // 0x004F2A70
private:
	cRZAutoRefCount<cIGZWinGen> mWindow;        // +0x04
	cRZAutoRefCount<cIGZWinGrid> mSongGrid;  // +0x08
	bool mPreviewing;                        // +0x0c
	int field_0x10;
	cAudioSettings mSavedSettings;           // +0x14
};

#pragma code_seg(".text$004F21B0")
static __declspec(noinline) void CheckButton(cIGZWin *window, uint32_t buttonID, bool checked)
{
	if (window)
	{
		cRZAutoRefCount<cIGZWin> button;
		if (window->GetChildAsRecursive(buttonID, 0x22ba0121, button.AsPPVoid()))
			button->SetFlag(2, checked);
		button = 0;
	}
}
#pragma code_seg(".text$004F44C0")
void cSC4AudioPreferencesWinProc::InsertMusicList()
{
	gPlaylistsChanged = true;
	mSavedSettings = gAudioPreferences->settings;
	cIGZWin *window = mWindow->AsIGZWin();
	cRZAutoRefCount<cIGZWinBtn> button;
	cRZAutoRefCount<cIGZWinSlider> slider;
	CheckButton(window, 0x8a550c57, false);
	if (window->GetChildAsRecursive(0x8a550c57, 0x8810, button.AsPPVoid()))
	{
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c58, 0x8810, button.AsPPVoid()))
	{
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c5a, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.playListedSongs);
		cIGZWin *buttonWindow = button->AsIGZWin();   // fetched before the directories are read
		bool hasUnlisted = HasUnlistedMusicFiles(1);
		if (!hasUnlisted)
			hasUnlisted = HasUnlistedMusicFiles(0);
		buttonWindow->SetFlag(2, hasUnlisted);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c52, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.enabled);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c50, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.quality != 0);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c51, 0x21325207, slider.AsPPVoid()))
	{
		uint32_t volume = mSavedSettings.musicVolume;
		slider->SetMinimum(0);
		slider->SetMaximum(1000);
		NotifyDialog<cIGZWinSlider>(slider, mWindow);
		if (volume > kMaxMusicVolume)
			volume = kMaxMusicVolume;
		else if (volume < gMinMusicVolume)
		{
			volume = gMinMusicVolume;
			mSavedSettings.musicVolume = 0;
		}
		int position;
		if (volume <= gMinMusicVolume)
			position = 0;
		else if (volume >= 1000)
			position = 1000;
		else
			position = (int)((float)(volume - gMinMusicVolume) / (float)(kMaxMusicVolume - gMinMusicVolume) * 1000.0f);
		slider->SetValue(position);
		slider = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c53, 0x21325207, slider.AsPPVoid()))
	{
		uint32_t volume = mSavedSettings.soundVolume;
		slider->SetMinimum(0);
		slider->SetMaximum(1000);
		NotifyDialog<cIGZWinSlider>(slider, mWindow);
		if (volume > kMaxSoundVolume)
			volume = kMaxSoundVolume;
		else if (volume < gMinSoundVolume)
			mSavedSettings.soundVolume = 0;
		int position;
		if (volume <= gMinSoundVolume)
			position = 0;
		else if (volume >= 1000)
			position = 1000;
		else
			position = (int)((float)(volume - gMinSoundVolume) / (float)(kMaxSoundVolume - gMinSoundVolume) * 1000.0f);
		slider->SetValue(position);
		slider = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c56, 0xdaa6b9be, mSongGrid.AsPPVoid()))
	{
		mSongGrid->vfn_0xb8();
		mSongGrid->vfn_0x188();
		mSongGrid->ClearFlag(2);
		mSongGrid->ClearFlag(0x8000);
		mSongGrid->SetFlag(0x2000);
		mSongGrid->SetFlag(0x80000);
		mSongGrid->vfn_0x9c(2, 1);
		mSongGrid->AsIGZWin()->SetFillColor(0xed, 0xf3, 0xf0);
		// all three colours are made before the grid gets the first one
		uint32_t backColor = RZGetGraphicSystem()->MakeColor(0xed, 0xf3, 0xf0);
		uint32_t selectedColor = RZGetGraphicSystem()->MakeColor(0, 0, 0xff);
		uint32_t selectedTextColor = RZGetGraphicSystem()->MakeColor(0xff, 0xff, 0xff);
		mSongGrid->AsIGZWin()->SetFlag(0x20000, true);
		mSongGrid->SetDefaultFontColor(backColor, 1);
		mSongGrid->SetDefaultFontColor(selectedColor, 5);
		mSongGrid->SetDefaultFontColor(selectedTextColor, 4);
		mSongGrid->vfn_0x104(0, 1, 0xff);

		const uint8_t *songFlags = gAudioPreferences->settings.citySongs;
		if (songFlags)
		{
			cRZAutoRefCount<cIGZWinBtn> songButton;
			int i = 0;
			cResourceKey imageKey(0x856ddbac, 0x46a006b0, 0x14416244);
			cSLBuffer image(imageKey, 1, false);
			cIGZBuffer *buffer = image.mBuffer;
			std::vector<cSongEntry> &songs = gPlaylists[0].songs;
			if (songs.begin() != songs.end())
			{
				std::vector<cSongEntry>::iterator end = songs.end();
				cRZString title;
				for (std::vector<cSongEntry>::iterator it = songs.begin(); it != end && i < 0x1e; ++it, ++i)
				{
					uint8_t exists = AudioFileExists(0, it->fileID);
					title = cSLString(0x8a635d24, it->titleID, true);
					songButton = new cGZWinBtn();
					songButton->AddRef();
					songButton->vfn_0x30(4, 0, 0);
					songButton->SetID(kFirstSongButton[0] + i);
					songButton->SetChecked(songFlags[i]);
					songButton->SetBuffer(buffer);
					songButton->vfn_0x14(4, 0);
					NotifyDialog<cIGZWinBtn>(songButton, mWindow);
					songButton->AsIGZWin()->SetFlag(2, exists);
					songButton->SetSoundID(2, 0x8a5c324a);
					mSongGrid->SetCellTextValue(0, i, title.ToChar(), title.Strlen(), 1, 0);
					mSongGrid->SetCellWindow(1, i, songButton->AsIGZWin(), 0, 1, 1);
					songButton->Release();
					songButton = 0;
				}
			}
		}
		int firstRow = gPlaylists[0].songs.size();
		songFlags = gAudioPreferences->settings.regionSongs;
		if (songFlags)
		{
			cRZAutoRefCount<cIGZWinBtn> songButton;
			int i = 0;
			cResourceKey imageKey(0x856ddbac, 0x46a006b0, 0x14416244);
			cSLBuffer image(imageKey, 1, false);
			cIGZBuffer *buffer = image.mBuffer;
			std::vector<cSongEntry> &songs = gPlaylists[1].songs;
			if (songs.begin() != songs.end())
			{
				std::vector<cSongEntry>::iterator end = songs.end();
				cRZString title;
				for (std::vector<cSongEntry>::iterator it = songs.begin(); it != end && i < 0x1e; ++it, ++i)
				{
					uint8_t exists = AudioFileExists(1, it->fileID);
					title = cSLString(0x8a635d24, it->titleID, true);
					songButton = new cGZWinBtn();
					songButton->AddRef();
					songButton->vfn_0x30(4, 0, 0);
					songButton->SetID(kFirstSongButton[1] + i);
					songButton->SetChecked(songFlags[i]);
					songButton->SetBuffer(buffer);
					songButton->vfn_0x14(4, 0);
					NotifyDialog<cIGZWinBtn>(songButton, mWindow);
					songButton->AsIGZWin()->SetFlag(2, exists);
					songButton->SetSoundID(2, 0x8a5c324a);
					mSongGrid->SetCellTextValue(0, firstRow + i, title.ToChar(), title.Strlen(), 1, 0);
					mSongGrid->SetCellWindow(1, firstRow + i, songButton->AsIGZWin(), 0, 1, 1);
					songButton->Release();
					songButton = 0;
				}
			}
		}
		mSongGrid->vfn_0xb8();
		NotifyDialog<cIGZWinGrid>(mSongGrid, mWindow);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004F44C0
