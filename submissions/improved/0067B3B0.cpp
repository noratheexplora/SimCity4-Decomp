#include <string>
#include <vector>
#include "gzcom.h"

// codegen-only: novtable, no constructor or destructor of the string stores a base vtable in the binary (without it: 0.165)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);           // 0x00596740
	virtual const char *What() const;                           // 0x00517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase                     // 0x1c bytes, vtable 0x00AA0328, as in the matched 0x0067A320
{
public:
	cParseError(int code, const char *format, ...);             // 0x0067A180
	cParseError(const cParseError &other);                      // 0x0059BD70
	~cParseError();                                             // 0x005998C0
	int code;
	cRZString message;
};
}
extern const std::string kCommentMark;                          // 0x00B479D8
extern const std::string kBlanks;                               // 0x00B479E4
extern const std::string kQuotes;                               // 0x00B479F0
extern const std::string kOpenBrackets;                         // 0x00B479FC
extern const std::string kCloseBrackets;                        // 0x00B47A08
extern const cRZString kWordEnds;                               // 0x00B47A38
extern const cRZString kSeparators;                             // 0x00B47A4C

// splits a line into words; a bracketed or quoted part is one word without its delimiters
// The three calls at 0x0067B656, 0x0067B765 and 0x0067B8B8 go to 0x004081D0, std::string::append over a character range
// (integrated): a word such as ab"c d"e is put together from several parts.
#pragma code_seg(".text$0067B3B0")
int SplitWords(std::vector<cRZString> &words, const cRZString &line)
{
	int pos = 0;
	uint32_t end = line.find(kCommentMark);
	words.clear();
	while (pos < end)
	{
		pos = line.find_first_not_of(kBlanks, pos);
		uint32_t start = pos;
		if (start >= end)
			return words.size();    // the binary goes to this return (0x67B470 to 0x67B8EE), not behind the loop
		words.push_back("");
		uint32_t bracket = kOpenBrackets.find(line[pos]);
		if (bracket < end)
		{
			char open = line[pos];
			char close = kCloseBrackets[bracket];
			uint32_t closeAt = pos;
			uint32_t openAt = pos;
			do
			{
				closeAt = line.find(close, closeAt + 1);
				openAt = line.find(open, openAt + 1);
				if (closeAt >= end)
					throw nSCRes::cParseError(6, "Missing end bracket");
			} while (openAt < closeAt);
			words.back().append(line, pos + 1, closeAt - pos - 1);
			pos = closeAt + 1;
		}
		else
		{
			for (;;)
			{
				uint32_t wordEnd = line.find_first_of(kWordEnds, start);
				pos = wordEnd;
				words.back().append(line, start, wordEnd - start);
				if (wordEnd >= end)
					return words.size();
				if (kSeparators.find(line[wordEnd]) < end)
					break;
				if (kQuotes.find(line[wordEnd]) < end)
				{
					uint32_t quoteEnd = line.find(line[wordEnd], wordEnd + 1);
					pos = quoteEnd;
					if (quoteEnd >= end)
						throw nSCRes::cParseError(5, "Missing end quote");
					words.back().append(line, wordEnd + 1, quoteEnd - wordEnd - 1);
				}
				start = pos + 1;
			}
		}
	}
	return words.size();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft assigns each part to the word, so a quoted part replaces the text before it; the binary appends (calls to 0x004081D0 at 0x67B656, 0x67B765, 0x67B8B8)
// improves: 0067B3B0
