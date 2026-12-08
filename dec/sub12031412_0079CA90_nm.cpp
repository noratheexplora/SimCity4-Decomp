#include <string>
typedef unsigned int uint32_t;
typedef unsigned int uint; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
uint32_t RZTextToString(const void *src, uint32_t length, int encoding, cIGZString *dest);
typedef std::basic_string<ushort> ustring;
struct Rect { int x1; int y1; int x2; int y2; };
struct Inner { V16 V16 V16 V4 V1 virtual void SetSize(int, int); V1 V1 virtual void SetMargin(int, int); };
struct Ctl {
  V4 V1 virtual Inner* In();
  V16 V4 virtual void Pad(int, int, int, int);
  V16 virtual void Sel(int, int);
  V4 V1 V1 virtual void GetRect(Rect*);
  V4 V4 V4 V1 V1 virtual void Col(int, int, int);
  virtual void Font(int);
  V16 V4 V4 virtual void Color(int, int, int, int);
  V4 V4 V1 virtual void Ins(int, int, int);
  V1 V1 V1 virtual void Sel2(int, int);
  V4 V1 V1 virtual void Text(int, int, char*, int, int, int);
};
struct DC { V16 V16 V4 V1 virtual int H(int, int); V4 V4 V1 V1 virtual int Wd(char*, int); };
struct Scr { V16 V16 V4 V4 V1 virtual int W(); virtual int Ht(); };
struct Win { V16 V16 V16 virtual int* R(); V4 virtual void Size(int, int); V1 virtual void Move(int, int, int, int); V16 V16 V4 virtual void Upd(); };
struct Data { ushort** names; uint count; int sel; };
struct Host {
  char p0[0x4c]; Scr* scr; char p50[0xfc]; Ctl* ctl; DC* dc; char p154[4]; int color;
  void Fill(Data*);
};
#pragma code_seg(".text$0079CA90")
void Host::Fill(Data* data)
{
    int fh = dc->H(0, 0);
    {
        Rect rc;
        ctl->GetRect(&rc);
        if (rc.y2 - rc.y1)
            ctl->Ins(0, rc.y2 - rc.y1, 3);
    }
    ctl->Font(fh);
    ctl->Col(1, 1, 0);
    ctl->Col(3, 1, 2);
    int w1 = 0x11;
    int w2 = 0x12;
    for (uint i = 0; i < data->count; i++)
    {
        cRZString s;
        s.Sprintf("%d", (int)i % 9 + 1);
        ctl->Text(0, i, (char*)s.data(), s.size(), 1, 0);
        int t = dc->Wd((char*)s.data(), s.size()) + 2;
        if (w1 < t)
            w1 = t;
        ustring ws(data->names[i]);
        RZTextToString(ws.data(), ws.size(), 0x10, &s);
        ctl->Text(2, i, (char*)s.data(), s.size(), 1, 0);
        t = dc->Wd((char*)s.data(), s.size()) + 2;
        if (w2 < t)
            w2 = t;
        ctl->Color(0, i, 4, color);
        ctl->Color(2, i, 5, color);
    }
    w1 += 4;
    w2 += 4;
    int pad = fh / 8;
    uint nine = 9;
    uint rows = *(data->count > 9 ? &nine : &data->count);
    int col2 = w2 + pad * 2;
    int tw = col2 + w1 + 2;
    int th = (fh + pad * 2) * rows;
    ctl->Pad(pad, pad, pad, pad);
    ctl->Col(0, 1, w1 + pad * 2);
    ctl->Col(2, 1, col2);
    ctl->In()->SetSize(tw, th);
    ctl->In()->SetMargin(0xc, 0xc);
    ctl->Sel(0, data->sel);
    ctl->Sel2(0, data->sel);
    Win* win = (Win*)((char*)this + 4);
    win->Size(tw + 0x1a, th + 0x18);
    int sh = scr->Ht();
    int sw = scr->W();
    int* r = win->R();
    int x1 = r[0];
    int y1 = r[1];
    int x2 = r[2];
    int y2 = r[3];
    bool moved = false;
    if (x1 <= 0)
    {
        x1 = 1;
        moved = true;
    }
    if (y1 <= 0)
    {
        y1 = 1;
        moved = true;
    }
    if (x2 >= sw)
    {
        int dx = sw - x2 - 1;
        x1 += dx;
        x2 += dx;
        moved = true;
    }
    if (y2 >= sh)
    {
        int dy = sh - y2 - 1;
        y1 += dy;
        y2 += dy;
        moved = true;
    }
    if (moved)
        win->Move(x1, y1, x2, y2);
    win->Upd();
}
// submitted: wave17-b; model claude-opus-5-5
// improves: 0079CA90
