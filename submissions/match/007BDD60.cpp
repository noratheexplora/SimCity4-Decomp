// cSC4WinSnapshotTaker::ShowSnapshotAlbum: opens the snapshot album window in the given parent (unless it is
// open already), shows the given file or the album of the current city, and returns the album or null.
class cIGZString
{
public:
	virtual void vfn_0x00();
};

class cRZString : public cIGZString
{
public:
	cRZString(const cIGZString &src);   // 0x0040AE00
	~cRZString();                       // 0x00414250
	char body[0x10];
};

class cIGZWin
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual unsigned long Release();                          // +0x08
	virtual void vfn_0xc();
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
	virtual bool ChildAdd(cIGZWin *child);                    // +0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void PullToFront();                              // +0x5c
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
	virtual cIGZWin *GetChildWindowFromID(unsigned long id);  // +0x88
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
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void ShowWindow();                                 // +0x114
	virtual void HideWindow();                                      // +0x118
};

class cSC4WinSnapshotAlbum
{
public:
	virtual void vfn_0x00();
	virtual unsigned long AddRef();                           // +0x04
	cSC4WinSnapshotAlbum();                                   // 0x007B8C70
	bool CreateSnapshotAlbumWindow(cIGZWin **window);         // 0x007BCE40
	bool SetCurrentFile(const cRZString &file, bool update);  // 0x007BA9D0
	bool GoToAlbumForCurrentCity(bool update);                // 0x007BDC90

	char pad_0x04[0x0c - 0x04];
	cIGZWin *mWindow;   // +0x0c
	char pad_0x10[0xcc - 0x10];
};

class cSC4WinSnapshotTaker
{
public:
	static cSC4WinSnapshotAlbum *ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file);
};

#pragma code_seg(".text$007BDD60")
cSC4WinSnapshotAlbum *cSC4WinSnapshotTaker::ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file)
{
	cSC4WinSnapshotAlbum *album = 0;
	if (show && parent)
	{
		cIGZWin *existing = parent->GetChildWindowFromID(0xa8cd3ee);
		if (!existing)
		{
			album = new cSC4WinSnapshotAlbum;
			album->AddRef();
			cIGZWin *window;
			if (album->CreateSnapshotAlbumWindow(&existing))
			{
				window = existing;
				parent->ChildAdd(window);
				window->Release();
			}
			window = existing = album->mWindow;
			if (!window)
			{
				album->CreateSnapshotAlbumWindow(&existing);
				window = existing;
				if (window)
				{
					parent->ChildAdd(window);
					window->Release();
				}
			}
			if (window)
			{
				if (modal)
					window->ShowWindow();
				else
					window->HideWindow();
				window->PullToFront();
			}
			if (file)
			{
				cRZString fileName(*file);
				album->SetCurrentFile(fileName, true);
			}
			else
				album->GoToAlbumForCurrentCity(false);
		}
	}
	return album;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
