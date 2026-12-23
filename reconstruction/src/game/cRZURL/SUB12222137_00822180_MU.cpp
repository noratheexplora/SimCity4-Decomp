#include <ctype.h>
#include "cRZString.h"

class cRZURL_00822180
{
public:
	enum tScheme_00822180 { kUnknown = 0, kOther = 1, kHttp = 2, kHttps = 3, kFile = 4, kFtp = 5, kMailTo = 6, kNews = 7, kIrc = 8, kRelative = 9 };

	bool ParseScheme(cRZString &url);

private:
	bool mAllowRelative;               // +0x00
	int mSchemeType;                   // +0x04
	char pad_0x08[0x14];               // TODO(layout): not used here
	cRZString mScheme;                 // +0x1c
};

// Takes the scheme off the front of the url and sets the scheme name and type.
#pragma code_seg(".text$00822180")
bool cRZURL_00822180::ParseScheme(cRZString &url)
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
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
