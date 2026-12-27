#include <string.h>
#include <string>
#include <vector>
#include <hash_map>
#include "gzcom.h"
#pragma intrinsic(strcmp)
// codegen-only: a copy of models/RZString.h whose Sprintf returns the string (the original passes eax of the call on)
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // (game code inlines it)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual const char *What() const;                    // 0x00517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase             // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);                // 0x0067A250
	cParseError(const cParseError &other);               // 0x0059BD70
	~cParseError();                                      // 0x005998C0
	int code;                                            // +0x04
	cRZString message;                                   // +0x08
};
}
using nSCRes::cParseError;

typedef std::vector<cRZString> tArguments;
struct NameHash { unsigned operator()(const char *s) const { unsigned h = 0; for (; *s; ++s) h = 5 * h + *s; return h; } };
struct NameEqual { bool operator()(const char *a, const char *b) const { return strcmp(a, b) == 0; } };
typedef std::hash_map<const char *, int, NameHash, NameEqual> NameMap;

struct cMacroDefinition                                             // names inferred
{
	char pad_0x00[0x14];
	tArguments parameters;                               // +0x14
	std::vector<tArguments> commands;                    // +0x20
	void SubstituteParams(cRZString &text, const tArguments &arguments);   // 0x00678000
};
class cCommandParser                                     // members up to +0x68: see 0x00679120
{
public:
	char pad_0x00[0x6c];
	NameMap definitionIds;                               // +0x6c
	std::vector<cMacroDefinition *> definitions;                    // +0x80
	void ParseCommandArguments(tArguments &arguments);   // 0x00679120
};
int SplitWords(tArguments &words, const cRZString &text);   // 0x0067B3B0
namespace nSCRes
{
class cCreateCommand                                     // vtable 0x00AAE994, slot 3
{
public:
	void Parse(tArguments &arguments, cCommandParser *parser);
};
}
#pragma code_seg(".text$00679650")
// create <name> <arguments>: runs the commands of a definition with its parameters replaced.
void nSCRes::cCreateCommand::Parse(tArguments &arguments, cCommandParser *parser)
{
	if (arguments.size() != 3)
		throw cParseError("wrong number of arguments");
	const cRZString &name = arguments[1];
	const cRZString &text = arguments[2];   // taken before the vector is set up (0x006796BF)
	tArguments values;
	SplitWords(values, text);
	if (parser->definitionIds.find(name.data()) != parser->definitionIds.end())
	{
		cMacroDefinition *macro = parser->definitions[parser->definitionIds[name.data()]];
		if (macro->parameters.size() != values.size())
			throw cParseError("Wrong number of arguments");
		unsigned i = 0;
		try
		{
			for (i = 0; i < macro->commands.size(); i++)
			{
				const tArguments &command = macro->commands[i];
				tArguments expanded(command.size());
				for (unsigned j = 0; j < command.size(); j++)
				{
					expanded[j] = command[j];
					macro->SubstituteParams(expanded[j], values);
				}
				parser->ParseCommandArguments(expanded);
			}
			return;
		}
		catch (const cParseError &error)
		{
			throw cParseError(cRZString().Sprintf("%s in definition %s:%d", error.What(), name.data(), i + 1).ToChar());
		}
	}
	throw cParseError("Unknown definition: '%s'", name.data());
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
