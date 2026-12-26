// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <vector>
#include <list>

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


// As cRZString.h.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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


class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);          // +0x2c
	virtual void SetVoid1(void *data);             // +0x30
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);          // +0x40
	virtual void SetVoid2(void *data);             // +0x44
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);          // +0x54
	char pad_0x04[0x2c - 4];
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(void *target, uint32_t type) = 0;
	virtual bool MessagePost(cRZMessage2Standard *message, int flags) = 0;   // +0x10
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC

class cIGZWinSlider : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual int GetValue() = 0;   // +0x10
};

class cIGZWinBtn : public cIGZUnknown
{
public:
#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8)
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT(0x100) SLOT(0x104) SLOT(0x108)
	virtual bool GetFlag(int state) = 0;              // +0x10c
	virtual void SetFlag(int state, int value) = 0;     // +0x110
};

class cIGZWin : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90)
	virtual bool GetChildAsRecursive(uint32_t childID, uint32_t iid, void **outPtr) = 0;   // +0x94
};

class cISC4SoundPlayer : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void Play(int count, uint32_t soundID, int arg3, int arg4, int arg5) = 0;   // +0x2c
};
extern cISC4SoundPlayer *gSoundPlayer;   // 0x00B43CB8

class cISC4App : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT(0x40)
	virtual void vfn_0x44() = 0;   // +0x44
};
extern cISC4App *gApp;   // 0x00B43C94

class cIGZFrameWork : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **outPtr) = 0;   // +0x14
};
cIGZFrameWork *RZGetFrameWork();   // 0x008793EC

class cIGZPlayList : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	virtual bool GetCurrentSong(cIGZString &name) = 0;   // +0x80
#undef SLOT4
#undef SLOT
};

// Holds a system service for as long as it lives.
class cPlayListPtr
{
public:
	cPlayListPtr() : mService(0)
	{
		cIGZFrameWork *frameWork = RZGetFrameWork();
		if (frameWork)
			frameWork->GetSystemService(0x1d07b39f, 0xe0510260, (void **)&mService);
	}
	~cPlayListPtr();   // 0x004EDF00
	operator cIGZPlayList *() const { return mService; }
	cIGZPlayList *operator->() const { return mService; }
private:
	cIGZPlayList *mService;
};

struct cSongEntry
{
	int field_0x00;
	uint32_t titleID;
	int field_0x08;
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
extern bool gPlaylistsRead;              // 0x00B21A39
extern bool gPlaylistsChanged;           // 0x00B21A38
extern uint32_t gMinSoundVolume;         // 0x00B21A40
extern uint32_t gMinMusicVolume;         // 0x00B21A3C
extern uint32_t kFirstSongButton[2];     // 0x00B0987C

struct cAudioSettings
{
	bool enabled;             // +0x00
	uint32_t soundVolume;     // +0x04
	uint32_t musicVolume;     // +0x08
	int quality;              // +0x0c
	char pad_0x10[0x18];
	bool regionSongs[0x1e];   // +0x28
	bool citySongs[0x1e];     // +0x46
	bool playListedSongs;     // +0x64
};
struct cAudioPreferences
{
	int field_0x00;
	cAudioSettings settings;
};
extern cAudioPreferences *gAudioPreferences;   // 0x00B43CD8

uint32_t SliderToVolume(int position, int slider);          // 0x004F1F90
void CollectSongs();                                        // 0x004F2B70
void ReadPlaylistInfoFromExemplar(int playlist);            // 0x004F2910
void SendPlaylistMessage(uint32_t type, int data1, int data2);   // 0x004F20E0
cPlaylistInfo *GetPlaylistInfo(int playlist);               // 0x004F1F70

inline void ReadPlaylists()
{
	if (!gPlaylistsRead)
	{
		gPlaylistsRead = true;
		gPlaylistsChanged = false;
		CollectSongs();
		ReadPlaylistInfoFromExemplar(0);
		ReadPlaylistInfoFromExemplar(1);
	}
}

// The flags of the songs of one playlist, one per song.
inline bool *GetSongFlags(int playlist)
{
	bool *songFlags = 0;
	switch (playlist)
	{
	case 1:
		songFlags = gAudioPreferences->settings.regionSongs;
		break;
	case 0:
		songFlags = gAudioPreferences->settings.citySongs;
		break;
	}
	return songFlags;
}

// The integrated 0x004F3410, expanded here for both playlists.
inline void UpdateExclusionList(int playlist)
{
	ReadPlaylists();
	cPlaylistInfo *info = 0;
	if (playlist >= 0 && playlist < 2)
		info = &gPlaylists[playlist];
	bool *songFlags = GetSongFlags(playlist);
	bool playListed = gAudioPreferences->settings.playListedSongs;
	if (info && songFlags)
	{
		int count = info->songs.size();
		info->excludedSongs.clear();
		for (int i = 0; i < count; i++)
		{
			if (playListed != songFlags[i])
			{
				cRZString title(cSLString(0x8a635d24, info->songs[i].titleID, true));
				info->excludedSongs.push_back(title);
			}
		}
		cRZMessage2Standard *message = new cRZMessage2Standard();
		message->AddRef();
		message->SetType(0xa611b34);
		switch (playlist)
		{
		case 1:
			message->SetData1(0);
			break;
		case 0:
			message->SetData1(1);
			break;
		}
		message->SetVoid2(&info->excludedSongs);
		message->SetData3(playListed);
		gMessageServer->MessagePost(message, 0);
		message->Release();
	}
}

struct tGridCell { int column, row; };
// The list of songs in the dialog. TODO(names): only the two slots used here are known.
class cIGZWinGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual int GetSelectionCount();                          // +0xa0
	virtual void GetSelection(tGridCell *cells, int *count);  // +0xa4
};
class cSC4AudioPreferencesWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **outPtr);
	bool HandleControlMessage(uint32_t controlID, cIGZWin *window, int value);
	void UpdateSoundSystem();                          // 0x004F2230
	bool GetSelectedRow(int *row);                     // 0x004F2370
	cSongEntry *GetSongAtRow(int *row, int *playlist); // 0x004F23D0
	void UpdatePreferences(cAudioSettings *settings);  // 0x004F2520
	void EndDialog();                                  // 0x004F2480
	bool IsSongEnabled(cIGZString *name);              // 0x004F2D70
private:
	int field_0x04;
	cRZAutoRefCount<cIGZWinGrid> mSongGrid;        // +0x08
	bool mPreviewing;                // +0x0c
	int field_0x10;
	cAudioSettings mSavedSettings;   // +0x14
};

// Switches one song of a playlist on or off.
inline void SetSongFlag(int playlist, int song, bool enabled)
{
	GetSongFlags(playlist)[song] = enabled;
}
#pragma code_seg()
// The integrated 0x004F2370 (another source file): cl has to see that it leaves the playlist and the row alone.
inline bool cSC4AudioPreferencesWinProc::GetSelectedRow(int *row)
{
	bool found = false;
	if (mSongGrid && mSongGrid->GetSelectionCount() > 0)
	{
		int count = 1;
		tGridCell cell;
		mSongGrid->GetSelection(&cell, &count);
		if (count > 0)
		{
			*row = cell.row;
			found = true;
		}
	}
	return found;
}
#pragma code_seg(".text$004F23D0")
cSongEntry *cSC4AudioPreferencesWinProc::GetSongAtRow(int *row, int *playlist)
{
	cSongEntry *song = 0;
	if (*row >= 0)
	{
		int count = gPlaylists[0].songs.size();
		if (*row < count)
		{
			*playlist = 0;
			return &gPlaylists[0].songs[*row];
		}
		*row -= count;
		if ((uint32_t)*row < gPlaylists[1].songs.size())
		{
			*playlist = 1;
			song = &gPlaylists[1].songs[*row];
		}
	}
	return song;
}
#pragma code_seg(".text$004F2140")
static __declspec(noinline) bool IsButtonChecked(cIGZWin *window, uint32_t buttonID)
{
	bool checked = false;
	if (window)
	{
		cRZAutoRefCount<cIGZWinBtn> button;
		if (window->GetChildAsRecursive(buttonID, 0x22ba0121, button.AsPPVoid()))
			checked = button->GetFlag(2);
		button = 0;
	}
	return checked;
}
#pragma code_seg(".text$004F21B0")
static __declspec(noinline) void CheckButton(cIGZWin *window, uint32_t buttonID, int checked)
{
	if (window)
	{
		cRZAutoRefCount<cIGZWinBtn> button;
		if (window->GetChildAsRecursive(buttonID, 0x22ba0121, button.AsPPVoid()))
			button->SetFlag(2, checked);
		button = 0;
	}
}
#pragma code_seg(".text$004F35F0")
bool cSC4AudioPreferencesWinProc::HandleControlMessage(uint32_t controlID, cIGZWin *window, int value)
{
	cAudioSettings &settings = gAudioPreferences->settings;
	switch (controlID)
	{
	case 0x8a550c53:
	{
		cIGZWinSlider *slider = 0;
		if (!window->GetChildAsRecursive(0x8a550c53, 0x21325207, (void **)&slider))
			break;
		int position = slider->GetValue();   // read before the slider is released
		slider->Release();
		uint32_t volume = SliderToVolume(position, 0);
		settings.soundVolume = volume > gMinSoundVolume ? volume : 0;
		UpdateSoundSystem();
		return true;
	}
	case 0x8a550c51:
	{
		cIGZWinSlider *slider = 0;
		if (!window->GetChildAsRecursive(0x8a550c51, 0x21325207, (void **)&slider))
			break;
		int position = slider->GetValue();   // read before the slider is released
		slider->Release();
		uint32_t volume = SliderToVolume(position, 1);
		settings.musicVolume = volume > gMinMusicVolume ? volume : 0;
		UpdateSoundSystem();
		return true;
	}
	case 0x8a550c52:
		settings.enabled = (bool &)value;
		UpdateSoundSystem();
		return true;
	case 0x8a550c50:
		settings.quality = value;
		UpdateSoundSystem();
		UpdateExclusionList(0);
		UpdateExclusionList(1);
		return true;
	case 0x8a550c56:
	{
		CheckButton(window, 0x8a550c57, 0);
		cRZAutoRefCount<cISC4SoundPlayer> player(gSoundPlayer);
		if (player)
			player->Play(1, 0x8a5c324a, 0, 0, 0);
		{
			int row;
			int playlist;
			if (GetSelectedRow(&row) && GetSongAtRow(&row, &playlist))
			{
				if (IsButtonChecked(window, kFirstSongButton[playlist] + row))
					CheckButton(window, 0x8a550c57, 1);
			}
		}
		return true;
	}
	case 0x8a550c57:
	{
		if (!mPreviewing)
		{
			mPreviewing = true;
			SendPlaylistMessage(0xaa650861, 1, 0);
		}
		int row = 1;
		int playlist;
		if (!GetSelectedRow(&row) || !GetSongAtRow(&row, &playlist))
			break;
		cPlaylistInfo *info = GetPlaylistInfo(playlist);
		cRZString title(cSLString(0x8a635d24, info->songs[row].titleID, true));
		cRZString *path = new cRZString(info->directory + title);
		path->AddRef();
		cRZMessage2Standard *message = new cRZMessage2Standard();
		message->AddRef();
		message->SetType(0xaa611b6e);
		message->SetVoid1(path);
		gMessageServer->MessagePost(message, 0);
		message->Release();
		return true;
	}
	case 0x8a550c58:
		if (!mPreviewing)
		{
			mPreviewing = true;
			SendPlaylistMessage(0xaa650861, 1, 0);
		}
		SendPlaylistMessage(0x2a611b51, 0, 0);
		return true;
	case 0x8a550c5a:
		settings.playListedSongs = (bool &)value;
		return true;
	case 0xea5509e3:
	{
		UpdatePreferences(&mSavedSettings);
		cIGZMessageServer2 *server = gMessageServer;   // loaded before the message is allocated
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
		message->SetType(0x231bbf91);
		server->MessagePost(message, 0);
		EndDialog();
		return true;
	}
	default:
		if (controlID >= kFirstSongButton[0] && controlID <= kFirstSongButton[0] + 0x1e)
		{
			SetSongFlag(0, controlID - kFirstSongButton[0], (bool &)value);
			return true;
		}
		if (controlID >= kFirstSongButton[1] && controlID <= kFirstSongButton[1] + 0x1e)
		{
			SetSongFlag(1, controlID - kFirstSongButton[1], (bool &)value);
			return true;
		}
		break;
	case 0xea5509e4:
	{
		cRZAutoRefCount<cISC4App> app(gApp);
		if (app)
		{
			app->vfn_0x44();
			app = 0;
		}
		UpdateExclusionList(0);
		UpdateExclusionList(1);
		cPlayListPtr playList;
		if (playList)
		{
			cRZString song;
			if (playList->GetCurrentSong(song) && !IsSongEnabled(&song))
				SendPlaylistMessage(0x2a611b51, 0, 0);
		}
		cIGZMessageServer2 *server = gMessageServer;   // loaded before the message is allocated
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
		message->SetType(0x231bbf91);
		server->MessagePost(message, 0);
		EndDialog();
		break;
	}
	}
	return true;
}
#pragma code_seg()
// helpers-match: 004F2140 004F21B0 (file-static; integrated with their caller 004F35F0 once it matches)
// helpers-match: 004F2140 004F21B0 (file-static; integrated with their caller 004F35F0 once it matches)



// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004F35F0
// needs-merge-with: src/game/cSC4AudioPreferencesWinProc/GM1389_004F23D0_MU.cpp
