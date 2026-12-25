// flags: o2
// cRZURL::ParseServerAndPort: takes "//host:port" off the front of url. Class as in 0x00823A90.
#include <string>
typedef unsigned int uint32_t;
class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *s, uint32_t n);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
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

class cRZURL
{
public:
	enum tScheme { kUnknown = 0, kOther = 1, kHttp = 2, kHttps = 3, kFile = 4, kFtp = 5, kMailTo = 6, kNews = 7, kIrc = 8, kRelative = 9 };
	bool ParseServerAndPort(cRZString &url);
private:
	bool mAllowRelative;	// 0x00
	bool mParsed;	// 0x01
	int mSchemeType;	// 0x04
	cRZString mURL;	// 0x08
	cRZString mScheme;	// 0x1c
	cRZString mUsername;	// 0x30
	cRZString mPassword;	// 0x44
	cRZString mHost;	// 0x58
	cRZString mPath;	// 0x6c
	cRZString mParams;	// 0x80
	cRZString mQuery;	// 0x94
	cRZString mFragment;	// 0xa8
	int mPort;	// 0xbc
};

#pragma code_seg(".text$008227E0")
bool cRZURL::ParseServerAndPort(cRZString &url)
{
	mHost.erase();
	mPort = 0;
	if (url.find("//") != 0)
		return true;
	url.erase(0, 2);
	cRZString::size_type length = url.size();
	if (mSchemeType == kFile)
		return true;
	cRZString::size_type colon = url.find(':', 0);
	cRZString::size_type slash = url.find('/', 0);
	if (slash >= colon && colon < length)
	{
		char digits[16];
		cRZString::size_type i = colon + 1;
		cRZString::size_type count = 0;
		while (i < length && isdigit(url[i]))
		{
			if (count < 15)
				digits[count] = url[i];
			++count;
			++i;
		}
		digits[count] = 0;
		if (digits[0])
			mPort = atoi(digits);
		mHost.assign(url.c_str(), url.c_str() + colon);
		url.erase(0, colon + count + 1);
		return true;
	}
	if (slash < length)
	{
		mHost.assign(url.c_str(), url.c_str() + slash);
		url.erase(0, slash);
		return true;
	}
	if (mSchemeType == kHttp || mSchemeType == kHttps)
	{
		cRZString::size_type end = url.find(';', 0);
		if (end < url.size())
		{
			mHost.assign(url.c_str(), end);
			url.erase(0, end);
		}
		if (mHost.size() == 0)
		{
			end = url.find('?', 0);
			if (end < url.size())
			{
				mHost.assign(url.c_str(), end);
				url.erase(0, end);
			}
		}
		if (mHost.size() == 0)
		{
			end = url.find('#', 0);
			if (end < url.size())
			{
				mHost.assign(url.c_str(), end);
				url.erase(0, end);
			}
		}
	}
	if (mHost.size() == 0)
	{
		mHost = url;
		url.erase();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
