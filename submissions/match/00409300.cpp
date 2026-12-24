// cSC4Advice::refresh_text (0x00409300): rebuilds the advice's texts from the advisor script's table.
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// The string interface as the game code's string classes see it (reconstruction/include/models/RZString.h).
// codegen-only: novtable on both; with the plain interfaces the string constructor for the "not in database"
// message is no longer expanded (rel 0.14), plain form tested.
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
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // (out-of-line copy at 0x00408B90)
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

// The Lua wrapper of the advisor system (the slots that are used here have names).
class cISCLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual int32_t GetTop() = 0;                        // +0x18
	virtual void SetTop(int32_t top) = 0;                // +0x1C
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void Pop(int32_t count) = 0;                 // +0x2C
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual double ToNumber(int32_t index) = 0;          // +0x5C
	virtual const char *ToString(int32_t index) = 0;     // +0x60
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void PushNumber(double value) = 0;           // +0x7C
	virtual void vfn_0x80() = 0;
	virtual void PushString(const char *text) = 0;       // +0x84
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void GetGlobal(const char *name) = 0;        // +0x94
	virtual void GetTable(int32_t index) = 0;            // +0x98
};

// Reads the fields of one row of a script table; restores the Lua stack at the end.
class cTablePropertyReader
{
public:
	cTablePropertyReader(cISCLua *lua, const char *table, int32_t row);   // 0x004084E0
	~cTablePropertyReader()
	{
		if (mValid)
			mLua->SetTop(mTop);
	}

	bool IsValid() const { return mValid; }
	const cRZString &GetString(const char *field)
	{
		if (mValid)
		{
			mText.Erase(0, (uint32_t)-1);
			mLua->PushString(field);
			mLua->GetTable(-2);
			mText.FromChar(mLua->ToString(-1));
			mLua->Pop(1);
		}
		return mText;
	}

private:
	int32_t mTop;
	int32_t mRow;
	cISCLua *mLua;
	bool mValid;
	cRZString mText;
};

// The key of a text resource; id 0 means that the text does not come from one.
struct sTextKey
{
	uint32_t type, group, id;
	sTextKey() : type(0), group(0), id(0) {}
};

// A string that can be loaded from a text resource and that can hold tokens to replace.
class cADVString : public cRZString
{
public:
	void SetText(const char *text);                       // 0x00417A00
	bool Load(int32_t a, int32_t b);                      // 0x00603300
	bool ConvertTokens(int32_t a, int32_t b);             // 0x00602FB0
	void GetKey(sTextKey *key) const;                     // 0x00602F70
private:
	sTextKey mKey;
};

bool ConvertURLFromEncodedForm(const cRZString &source, cRZString &result);                 // 0x004184B0
bool RZStringFromEncoding(const cIGZString *source, int32_t codePage, cRZString *result);   // 0x00911466

class cISC4Advice;

// The advisor system (only the slots that are used here have names).
class cISC4AdvisorSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual cISCLua *GetScriptingContext() = 0;           // +0x28
	virtual bool DoLink(const cIGZString &name) = 0;      // +0x2C
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual bool PushContextAdvice(cISC4Advice *advice) = 0;   // +0x48
	virtual cISC4Advice *PopContextAdvice() = 0;          // +0x4C
};

extern cISC4AdvisorSystem *DAT_00b207c0;   // the advisor system
extern const char *PTR_DAT_00b07c60;       // the name of the script's advice table

class cISC4AdviceSubject;

class cISC4Advice : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone(cISC4Advice **out) = 0;
	virtual int32_t GetMood() = 0;
	virtual int32_t GetPriority() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString *GetTriggerString() = 0;
	virtual int32_t GetGUID() = 0;                        // +0x28
	virtual int32_t GetAdvisorID() = 0;
	virtual int32_t SetAdvisorID(int32_t id) = 0;
	virtual int32_t GetSessionID() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;    // +0x38
	virtual bool CheckFlags(int32_t flags) = 0;           // +0x3C
	virtual int32_t GetFrequencyInDays() = 0;
	virtual int32_t GetTimeOutInDays() = 0;
	virtual cIGZString *GetTextTitle() = 0;
	virtual int32_t GetTextTitleGUID() = 0;
	virtual cIGZString *GetTextMessage() = 0;
	virtual int32_t GetTextMessageGUID() = 0;
	virtual bool DoLink(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged() = 0;
	virtual bool SetEventSubject(cISC4AdviceSubject *subject) = 0;
	virtual cISC4AdviceSubject *GetEventSubject() = 0;
	virtual int32_t GetEventID() = 0;
	virtual int32_t GetCommandID() = 0;
	virtual bool UpdateText() = 0;
};

// One text of the advice: its field in the script's table and the member that receives it.
struct sAdviceTextField
{
	const char *field;
	cADVString *text;
};

class cSC4Advice : public cISC4Advice
{
public:
	virtual bool IsCurrent();
	virtual bool refresh_text();

protected:
	uint8_t pad_0x04[0x10 - 0x04];                  // cRZUnknown and cIGZSerializable
	std::vector<sAdviceTextField> mTextFields;      // +0x10
	uint8_t pad_0x1c[0x88 - 0x1c];
	int32_t mTableRow;                              // +0x88
};

#pragma code_seg(".text$00409300")
bool cSC4Advice::refresh_text()
{
	if (!mTextFields.empty())
	{
		cISC4AdvisorSystem *advisorSystem = DAT_00b207c0;
		advisorSystem->PushContextAdvice(this);
		// (the row and the table name are read after this call)
		cISCLua *lua = advisorSystem->GetScriptingContext();
		cTablePropertyReader reader(lua, PTR_DAT_00b07c60, mTableRow);
		if (reader.IsValid())
		{
			std::vector<sAdviceTextField>::iterator last = mTextFields.end();
			std::vector<sAdviceTextField>::iterator it = mTextFields.begin();
			while (it != last)
			{
				// (the old position is kept in a register of its own while `it` moves on)
				std::vector<sAdviceTextField>::iterator textField = it++;
				const char *field = textField->field;
				cADVString *text = textField->text;
				cRZString value(reader.GetString(field));
				ConvertURLFromEncodedForm(value, value);
				text->SetText(value.ToChar());
				if (!text->Load(0, 0))
				{
					value = cRZString("***_NOT_IN_TEXT_DATABASE_*** ") + value;
					RZStringFromEncoding(&value, 1252, &value);
					text->Copy(value);
				}
				text->ConvertTokens(0, 1);
				if (CheckFlags(0x200))
				{
					// show the text's id and the advice's id for debugging
					sTextKey key;
					text->GetKey(&key);
					if (key.id != 0)
					{
						cRZString plainText(text->ToChar());
						text->Sprintf("=text@%08X= %s =adv@%08X=", key.id, plainText.ToChar(), GetGUID());
					}
				}
			}
		}
		advisorSystem->PopContextAdvice();
		SetFlags(0x10, false);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
