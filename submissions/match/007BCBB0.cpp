#include <list>
// cRZString: copy of models/RZString.h with the inline copy constructor (as in 006019F0)
#include <string>
typedef unsigned int uint32_t;

// (game-code lineage: the interface's base has no vtable store either)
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
	cRZString();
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
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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
class cIGZWin;
// game string with a group/instance key (0x20 bytes)
class cSLString : public cRZString
{
public:
    cSLString(unsigned group, unsigned instance, bool load);   // 0x00603580
    unsigned extra[3];
};
class cISC4Album { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual unsigned GetId(); };   // +0x30
bool DeleteFileRZ(const cRZString &path);   // 0x0091A1A6
void SendAlbumNotification(cIGZWin *win, unsigned id, int flag);   // 0x007B62A0
void GenericNotificationDialog(const cRZString &title, const cRZString &text);   // 0x0078DD80
class cSC4WinSnapshotAlbum
{
public:
    char pad_0x0[0xc];
    cIGZWin *mWin;            // +0x0C
    char pad_0x10[0x10];
    int mHasAlbum;            // +0x20
    cISC4Album *mAlbum;       // +0x24
    char pad_0x28[0x14];
    bool mHasPictures;        // +0x3C
    bool mDeleteEmptyAlbum;   // +0x3D
    cSLString mAlbumPath;     // +0x40
    cRZString mFolder;        // +0x60
    std::list<cRZString> mPictures;   // +0x74, remove 0x7B6EF0, size 0x411D50, clear 0x43ABA0
    cRZString mCurrent;       // +0x78
    void get_path_for_info_file(const cRZString &picture, cRZString &out);          // 0x007B9140
    void get_path_for_description_file(const cRZString &picture, cRZString &out);   // 0x007B9280
    bool GoToNextGraphic();               // 0x007BC910
    bool RefreshGraphicList(bool flag);   // 0x007BBD70
    void set_to_no_image_file(bool flag); // 0x007B72D0
    bool DeleteAlbum(unsigned index);     // 0x007BB5C0
    bool DeleteCurrentGraphic();
};
#pragma code_seg(".text$007BCBB0")
bool cSC4WinSnapshotAlbum::DeleteCurrentGraphic()
{
    if (mHasAlbum && mCurrent.size() != 0)
    {
        cRZString current(mCurrent);
        cRZString path(mAlbumPath);
        path += mFolder;
        path += current;
        if (DeleteFileRZ(path))
        {
            cRZString other;
            get_path_for_info_file(path, other);
            DeleteFileRZ(other);
            get_path_for_description_file(path, other);
            DeleteFileRZ(other);
            if (mPictures.size() > 1)
            {
                GoToNextGraphic();
                mPictures.remove(current);
                RefreshGraphicList(false);
                if (mPictures.size() <= 1 && mHasPictures)
                {
                    mHasPictures = false;
                    SendAlbumNotification(mWin, 0x6a8cd21f, 0);
                    SendAlbumNotification(mWin, 0xaa8cd25d, 0);
                }
            }
            else
            {
                mPictures.clear();
                set_to_no_image_file(true);
                if (mDeleteEmptyAlbum && mAlbum)
                    DeleteAlbum(mAlbum->GetId());
            }
            return true;
        }
        else
        {
            cSLString title(0x6a231eaa, 0xaa56dd9d, true);
            cSLString text(0x6a231eaa, 0x4a56ddc0, true);
            GenericNotificationDialog(title, text);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
