//@@block 007BDD60
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

class cIGZString { public: virtual void v0(); };

class cRZString : public cIGZString {
public:
    cRZString(const cIGZString &src);
    ~cRZString();
    char body[0xb];
};

class cIGZWin {
public:
    S1(a0) S1(a1)
    virtual unsigned long Release();               // +0x08
    S4(b) S4(c) S1(d0) S1(d1) S1(d2)
    virtual bool ChildAdd(cIGZWin *child);         // +0x38
    S4(e) S4(f)
    virtual void BringToFront();                    // +0x5c
    S4(g) S4(h) S1(m0) S1(m1)
    virtual cIGZWin *GetChildWindowFromID(unsigned long id);   // +0x88
    S16(i) S16(j) S1(k0) S1(k1)
    virtual void ShowModal();                       // +0x114
    virtual void Show();                            // +0x118
};

class cSC4WinSnapshotAlbum {
public:
    virtual void v0();
    virtual unsigned long AddRef();                 // +0x04
    cSC4WinSnapshotAlbum();
    bool CreateSnapshotAlbumWindow(cIGZWin **out);
    bool SetCurrentFile(const cRZString &file, bool b);
    bool GoToAlbumForCurrentCity(bool b);
    char pad04[8];
    cIGZWin *mWindow;      // +0x0c
    char pad10[0xbc];
};

class cSC4WinSnapshotTaker {
public:
    static cSC4WinSnapshotAlbum *ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file);
};

#pragma code_seg(".text$007BDD60")
cSC4WinSnapshotAlbum *cSC4WinSnapshotTaker::ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file)
{
    cIGZWin *c_39;
    cIGZString *c_21;
    cSC4WinSnapshotAlbum *album;
    album = 0;
    if (show != 0 && parent != 0)
    {
        {
            cIGZWin *win = parent->GetChildWindowFromID(0xa8cd3ee);
            if (win == 0)
            {
                album = new cSC4WinSnapshotAlbum;
                album->AddRef();
                if (album->CreateSnapshotAlbumWindow(&win))
                {
                    cIGZWin * c_40 = win;
                    parent->ChildAdd(c_40);
                    cIGZWin * c_778 = *(cIGZWin * volatile*)&c_40;
                    c_778->Release();
                }
                win = album->mWindow;
                if (win == 0)
                {
                    if (win == 0)
                    {
                        goto noshow;
                    }
                    c_39 = win;
                    album->CreateSnapshotAlbumWindow(&win);
                    parent->ChildAdd(win);
                    win->Release();
                }
                if (modal)
                {
                    win->ShowModal();
                }
                else
                {
                    win->Show();
                }
                noshow:
                win->BringToFront();
                c_21 = file;
                if (c_21 != 0)
                {
                    cIGZString * c_15 = file;
                    cRZString name(*c_15);
                    album->SetCurrentFile(name, true);
                }
                else
                {
                    album->GoToAlbumForCurrentCity(false);
                }
            }
        }
        return album;
    }
    return album;
}
#pragma code_seg()
