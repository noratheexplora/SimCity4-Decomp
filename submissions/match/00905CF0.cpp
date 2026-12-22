// flags: o1
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZString.h"

bool IsSpaceAt(const cRZString &str, uint32_t position);                   // 0x0090A929
uint32_t NextCharacterPosition(const cRZString &str, uint32_t position);   // 0x0090A947
void SplitFirstWord(cRZString &first, cRZString &rest);                    // 0x00900138

// (a node of the hash tables below; the list goes on over the buckets)
struct cHtmlAttributeNode
{
	cHtmlAttributeNode *next;
	cRZString name;                  // +0x04
};
struct cHtmlAttributeTable;
struct cHtmlAttributeIterator
{
	cHtmlAttributeIterator() {}
	cHtmlAttributeIterator(const cHtmlAttributeIterator &other) : node(other.node), table(other.table) {}
	cHtmlAttributeIterator &operator++();   // 0x008FF7E7
	cHtmlAttributeNode *node;
	cHtmlAttributeTable *table;
};
struct cHtmlAttributeTable
{
	cHtmlAttributeIterator begin();   // 0x0097C081
	uint32_t data[5];
};

// (the tag names and what they stand for)
struct cHtmlTagNode
{
	cHtmlTagNode *next;
	cRZString name;                  // +0x04
	int32_t id;                      // +0x18
};
// codegen-only: the bodies of Find() (integrated at 0x008FEAD9), the hash (0x008FE87E) and the comparison
// (0x0063C020) are given because the original compiler saw them: it knows that the key string's address does
// not escape and drops the vtable store in its destructor. With declarations only that store stays.
// (The hash and the comparison are written from their code, not byte-verified here.)
struct cHtmlNameHash
{
	uint32_t operator()(const cRZString &name) const
	{
		uint32_t sum = 0;
		const char *p = name.begin();
		for (int32_t left = name.size(); left > 0; --left)
			sum += *p++;
		return sum;
	}
};
struct cHtmlNameEqual
{
	bool operator()(const cRZString &a, const cRZString &b) const
	{
		return static_cast<const std::string &>(a) == static_cast<const std::string &>(b);
	}
};
struct cHtmlTagTable
{
	cHtmlTagNode *Find(const cRZString &name)
	{
		cHtmlTagNode *node = buckets[hash(name) % (bucketsEnd - buckets)];
		while (node && !equal(node->name, name))
			node = node->next;
		return node;
	}
	cHtmlNameHash hash;
	cHtmlNameEqual equal;
	cHtmlTagNode **buckets;          // +0x04
	cHtmlTagNode **bucketsEnd;
	cHtmlTagNode **bucketsCapacity;
};
extern cHtmlTagTable gHtmlTagTable;   // 0x00B624A4

class cHtmlParserView
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual bool vfn_0x28() = 0;

	void Step(bool atEnd);
	bool ParseDocumentType();
	bool ParseText();        // 0x008FFAC2
	void ReadAttributes();   // 0x009056DA

protected:
	uint8_t pad_0x04[0x28 - 0x04];
	bool pending;                    // +0x28
	uint8_t pad_0x29[0x70 - 0x29];
	cRZString htmlVersion;           // +0x70
	cRZString language;              // +0x84
	uint8_t pad_0x98[0xD4 - 0x98];
	cRZString tagName;               // +0xD4
	int32_t tokenType;               // +0xE8 (0 none yet, 1 end, 3 text, else a tag's id)
	cRZString tagRest;               // +0xEC (what follows the tag's name)
	uint8_t pad_0x100[0x114 - 0x100];
	cHtmlAttributeTable attributes;  // +0x114
	uint8_t pad_0x128[0x180 - 0x128];
	cRZString text;                  // +0x180
	uint32_t position;               // +0x194
};

#pragma code_seg(".text$00905CF0")
void cHtmlParserView::Step(bool atEnd)
{
	if (pending)
	{
		pending = false;
		if (!atEnd)
			return;
		if (tokenType != 3)
			return;
	}
	tokenType = 0;
	for (;;)
	{
		if (ParseText())
		{
			if (!atEnd)
			{
				tokenType = 3;
				return;
			}
		}
		else if (position >= text.size())
		{
			tokenType = 1;
			return;
		}
		uint32_t start = position;
		if (text.size() - start >= 4 && text[start + 1] == '!' && text[start + 2] == '-' && text[start + 3] == '-')
		{
			start += 4;
			position = start;
			uint32_t end = text.find("-->", start);
			position = end < text.size() ? end + 3 : text.size();
			continue;
		}
		if (text[start] != '<')
			continue;
		++position;
		uint32_t size = text.size();
		uint32_t end = position;
		while (end < size && text[end] != '>')
			end = NextCharacterPosition(text, end);
		if (end >= size)
			return;
		tagName.assign(text, position, end - position);
		position = end + 1;
		SplitFirstWord(tagName, tagRest);
		cHtmlTagNode *tag;
		{
			cRZString key(tagName.c_str());
			tag = gHtmlTagTable.Find(key);
		}
		if (tag)
			tokenType = tag->id;
		ReadAttributes();
		return;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
