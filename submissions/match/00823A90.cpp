// flags: o2
// cRZURL::ChangeURL: resolve newURL against an optional base URL.
// The names of the parsers come from the integrated and recorded files of their addresses, GetX/SetX from the members they touch.
#include <string>
typedef unsigned int uint32_t;
// codegen-only: novtable on both interfaces, plain form tested (two dead vtable stores remain); same declaration as 0x00821C60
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
	cRZURL(const cRZString &url) : mAllowRelative(true), mParsed(false), mSchemeType(kUnknown), mURL(url), mPort(0) {}	// 0x00821C60
	~cRZURL();
	// 0x008231B0 and the parsers it calls had visible bodies here: ChangeURL knows that its strings are not kept
	bool Parse(cRZString &url)
	{
		bool parsed = false;
		mSchemeType = kUnknown;
		mScheme.erase(); mUsername.erase(); mPassword.erase(); mHost.erase(); mPath.erase(); mParams.erase(); mQuery.erase(); mFragment.erase();
		mPort = 0;
		ParseScheme(url);
		if (mSchemeType == kHttp || mSchemeType == kHttps) { ParseUsernameAndPassword(url); ParseServerAndPort(url); parsed = ParseURLHTTP(url); }
		else if (mSchemeType == kFile) { ParseServerAndPort(url); parsed = ParseURLFile(url); }
		else if (mSchemeType == kFtp) { ParseUsernameAndPassword(url); ParseServerAndPort(url); parsed = ParseURLFTP(url); }
		else if (mSchemeType == kMailTo) parsed = ParseURLMailTo(url);
		else if (mSchemeType == kNews) parsed = ParseURLNews(url);
		else if (mSchemeType == kIrc) { ParseUsernameAndPassword(url); ParseServerAndPort(url); parsed = ParseURLHTTP(url); }
		else if (mSchemeType == kRelative) { ParseServerAndPort(url); parsed = ParseURLHTTP(url); }
		else if (mSchemeType == kOther) parsed = ParseURLOther(url);
		mParsed = parsed;
		return parsed;
	}
	bool ParseScheme(cRZString &url)	// 0x00822180
	{
		mSchemeType = kUnknown;
		mScheme.erase();
		if (url.find("URL:") == 0 || url.find("url:") == 0)
			url.erase(0, 4);
		if (url.find("mailto:") == 0)
		{
			mScheme.assign(url.c_str(), 6);
			url.erase(0, 7);
			return true;
		}

		unsigned int separator = url.find("://");
		if (separator < url.size())
		{
			for (unsigned int i = 0; i < separator; ++i)
				mScheme += (char)tolower(url[i]);
			url.erase(0, separator + 1);
		}

		if (mScheme.size())
		{
			if (mScheme.find("http") == 0)
				mSchemeType = kHttp;
			else if (mScheme.find("https") == 0)
				mSchemeType = kHttps;
			else if (mScheme.find("file") == 0)
				mSchemeType = kFile;
			else if (mScheme.find("ftp") == 0)
				mSchemeType = kFtp;
			else if (mScheme.find("mailto") == 0)
				mSchemeType = kMailTo;
			else if (mScheme.find("news") == 0)
				mSchemeType = kNews;
			else if (mScheme.find("nntp") == 0)
				mSchemeType = kNews;
			else if (mScheme.find("irc") == 0)
				mSchemeType = kIrc;
		}

		if (mSchemeType == kUnknown)
		{
			if (!mAllowRelative)
			{
				if (url.find("www.") == 0)
					mSchemeType = kHttp;
				else if (url.find("ftp.") == 0)
					mSchemeType = kFtp;
				else if (url.find("news.") == 0)
					mSchemeType = kNews;
				else if (url.find("nntp.") == 0)
					mSchemeType = kNews;
				else if (url.find("irc.") == 0)
					mSchemeType = kIrc;
				url.insert(0, "//");
				return true;
			}

			mSchemeType = kRelative;
			unsigned int colon = url.find(':');
			if (colon < url.size() && colon >= 1)
			{
				unsigned int i;
				for (i = colon - 1; i != std::string::npos; --i)
				{
					if (!isalnum(url[i]) && url[i] != '+' && url[i] != '.' && url[i] != '-')
						break;
				}
				if (i == std::string::npos)
				{
					mSchemeType = kOther;
					mScheme.assign(url.c_str(), colon);
					url.erase(0, colon + 1);
				}
			}
		}
		return true;
	}
	bool ParseUsernameAndPassword(cRZString &url)	// 0x008226D0
	{
		mUsername.erase();
		mPassword.erase();
		if (url.find("//") == 0)
		{
			cRZString::size_type at = url.find('@', 0);
			if (at < url.size())
			{
				mUsername.assign(url.c_str(), at);
				url.erase(0, at + 1);
				cRZString::size_type colon = mUsername.find(':', 0);
				if (colon < mUsername.size())
				{
					mPassword.assign(mUsername.c_str() + colon + 1, mUsername.size() - colon - 1);
					mUsername.erase(colon, mUsername.size() - colon);
				}
			}
		}
		return true;
	}
	bool ParseServerAndPort(cRZString &url)	// 0x008227E0, not byte-verified here
	{
		mHost.erase();
		mPort = 0;
		if (url.find("//") != 0)
			return true;
		url.erase(0, 2);
		cRZString::size_type length = url.size();
		if (mSchemeType == kFile)
			return true;
		cRZString::size_type colon = url.find(':');
		cRZString::size_type slash = url.find('/');
		if (colon <= slash && colon < length)
		{
			char digits[16];
			cRZString::size_type count = 0;
			for (cRZString::size_type i = colon + 1; i < length && isdigit(url[i]); ++i)
			{
				if (count < 15)
					digits[i - (colon + 1)] = url[i];
				++count;
			}
			digits[count] = 0;
			if (digits[0])
				mPort = atol(digits);
			mHost.assign(url.begin(), url.begin() + colon);
			url.erase(0, colon + count + 1);
			return true;
		}
		if (slash < length)
		{
			mHost.assign(url.begin(), url.begin() + slash);
			url.erase(0, slash);
			return true;
		}
		if (mSchemeType == kHttp || mSchemeType == kHttps)
		{
			cRZString::size_type end = url.find(';');
			if (end < url.size())
			{
				mHost.assign(url.c_str(), end);
				url.erase(0, end);
			}
			if (mHost.size() == 0)
			{
				end = url.find('?');
				if (end < url.size())
				{
					mHost.assign(url.c_str(), end);
					url.erase(0, end);
				}
			}
			if (mHost.size() == 0)
			{
				end = url.find('#');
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
	bool ParseURLHTTP(cRZString &url)	// 0x00822A10, not byte-verified here
	{
		mPath.erase();
		mParams.erase();
		mQuery.erase();
		mFragment.erase();
		if (url.size() != 0)
		{
			cRZString::size_type params = url.find(';');
			cRZString::size_type query = url.find('?');
			cRZString::size_type fragment = url.find('#');
			if (params < url.size() && params < query && params < fragment)
			{
				cRZString::size_type end = query < url.size() ? query : fragment < url.size() ? fragment : url.size();
				if (mPath.size() == 0)
					mPath.assign(url.c_str(), params);
				mParams.assign(url.c_str() + params, end - params);
				url.erase(0, end);
			}
			query = url.find('?');
			fragment = url.find('#');
			if (query < url.size() && query < fragment)
			{
				cRZString::size_type end = fragment < url.size() ? fragment : url.size();
				if (mPath.size() == 0)
					mPath.assign(url.c_str(), query);
				mQuery.assign(url.c_str() + query, end - query);
				url.erase(0, end);
			}
			fragment = url.find('#');
			if (fragment < url.size())
			{
				if (mPath.size() == 0)
					mPath.assign(url.c_str(), fragment);
				mFragment.assign(url.c_str() + fragment, url.size() - fragment);
				url.erase();
			}
			if (mPath.size() == 0)
				mPath = url;
		}
		else if (mSchemeType != 9)
			mPath = "/";
		url.erase();
		return true;
	}
	bool ParseURLFile(cRZString &url)	// 0x00822D50
	{
		if (mHost == "localhost")
			mHost.erase();
		mParams.erase();
		mQuery.erase();
		mFragment.erase();
		mPath = url;
		url.erase();
		return true;
	}
	bool ParseURLFTP(cRZString &url)	// 0x00822DF0, not byte-verified here
	{
		mPath.erase();
		mParams.erase();
		mQuery.erase();
		mFragment.erase();
		if (url.size() == 0)
			url = "/";
		else
		{
			cRZString::size_type params = url.find(';');
			if (params < url.size())
			{
				mPath.assign(url.c_str(), params);
				mParams.assign(url.c_str() + params, url.size() - params);
			}
			else
				mPath = url;
		}
		url.erase();
		return true;
	}
	bool ParseURLMailTo(cRZString &url)	// 0x00822F30, not byte-verified here
	{
		mPath.erase();
		mParams.erase();
		mQuery.erase();
		mFragment.erase();
		mPath = url;
		url.erase();
		return mPath.size() != 0;
	}
	bool ParseURLNews(cRZString &url)	// 0x00822F30, not byte-verified here
	{
		mPath.erase();
		mParams.erase();
		mQuery.erase();
		mFragment.erase();
		mPath = url;
		url.erase();
		return mPath.size() != 0;
	}
	bool ParseURLOther(cRZString &url)	// 0x00822FC0
	{
		mPath = url;
		url.erase();
		return true;
	}
	bool MakeURLStringFromComponents();
	const cRZString &GetScheme();
	const cRZString &GetUsername();
	const cRZString &GetPassword();
	const cRZString &GetHost();
	const cRZString &GetPath();
	const cRZString &GetParams();
	const cRZString &GetQuery();
	const cRZString &GetFragment();
	void SetScheme(const cRZString &scheme);
	void SetUsername(const cRZString &username);
	void SetPassword(const cRZString &password);
	void SetHost(const cRZString &host);
	void SetPath(const cRZString &path);
	void SetParams(const cRZString &params);
	void SetQuery(const cRZString &query);
	void SetFragment(const cRZString &fragment);
	cRZURL &operator=(const cRZURL &other);
	bool ChangeURL(const cRZString &newURL, const cRZString *baseURL);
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

void __cdecl NormalizePath_00821890(cRZString *path);

#pragma code_seg(".text$00823A90")
bool cRZURL::ChangeURL(const cRZString &newURL, const cRZString *baseURL)
{
	mParsed = false;
	mSchemeType = kUnknown;
	mPort = 0;
	mURL.erase();
	mScheme.erase();
	mPassword.erase();
	mHost.erase();
	mPath.erase();
	if (!baseURL || baseURL->size() == 0)
	{
		cRZString urlString(newURL);
		mURL = newURL;
		return Parse(urlString);
	}
	if (newURL.size() == 0)
	{
		mURL = *baseURL;
		return true;
	}

	cRZString urlString(newURL);
	cRZURL url(urlString);
	url.Parse(urlString);
	// codegen-only: base class assignment, as in the integrated cRZURL::operator= (0x00821E20). The plain "url.mURL = cRZString()" calls
	// cRZString::operator= (0.096); the original expands the assignment here and calls that operator everywhere else.
	url.mURL.std::string::operator=(cRZString());
	cRZString baseString(*baseURL);
	cRZURL base(baseString);
	base.Parse(baseString);
	if (url.GetScheme().size() != 0)
	{
		mURL = newURL;
	}
	else
	{
		// Take every missing part from the base URL.
		url.SetScheme(base.GetScheme());
		if (url.GetUsername().size() == 0)
			url.SetUsername(base.GetUsername());
		if (url.GetPassword().size() == 0)
			url.SetPassword(base.GetPassword());
		if (url.GetHost().size() == 0)
			url.SetHost(base.GetHost());
		if (url.mPort == 0)
			url.mPort = base.mPort;
		const cRZString &urlPath = url.GetPath();
		if (urlPath.size() >= 1)
		{
			if (urlPath[0] != '/')
			{
				// Relative path: replace the last component of the base path.
				cRZString path(base.GetPath());
				cRZString::size_type slash = path.rfind('/');
				if (slash < path.size())
					path.erase(slash + 1, path.size() - slash - 1);
				path.append(url.GetPath());
				NormalizePath_00821890(&path);
				url.SetPath(path);
			}
		}
		else
		{
			url.SetPath(base.GetPath());
			if (url.GetParams().size() == 0)
			{
				url.SetParams(base.GetParams());
				if (url.GetQuery().size() == 0)
				{
					url.SetQuery(base.GetQuery());
					if (url.GetFragment().size() == 0)
						url.SetFragment(base.GetFragment());
				}
			}
		}
		url.MakeURLStringFromComponents();
		*this = url;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
