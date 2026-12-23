// flags: o1
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZString.h"

bool IsSpaceAt_00905CF0(const cRZString &str, uint32_t position);                   // 0x0090A929
uint32_t NextCharacterPosition_00905CF0(const cRZString &str, uint32_t position);   // 0x0090A947
void SplitFirstWord_00905CF0(cRZString &first, cRZString &rest);                    // 0x00900138

// (a node of the hash tables below; the list goes on over the buckets)
struct cHtmlAttributeNode_00905CF0
{
	cHtmlAttributeNode_00905CF0 *next;
	cRZString name;                  // +0x04
};
struct cHtmlAttributeTable_00905CF0;
struct cHtmlAttributeIterator_00905CF0
{
	cHtmlAttributeIterator_00905CF0() {}
	cHtmlAttributeIterator_00905CF0(const cHtmlAttributeIterator_00905CF0 &other) : node(other.node), table(other.table) {}
	cHtmlAttributeIterator_00905CF0 &operator++();   // 0x008FF7E7
	cHtmlAttributeNode_00905CF0 *node;
	cHtmlAttributeTable_00905CF0 *table;
};
struct cHtmlAttributeTable_00905CF0
{
	cHtmlAttributeIterator_00905CF0 begin();   // 0x0097C081
	uint32_t data[5];
};

// (the tag names and what they stand for)
struct cHtmlTagNode_00905CF0
{
	cHtmlTagNode_00905CF0 *next;
	cRZString name;                  // +0x04
	int32_t id;                      // +0x18
};
// codegen-only: the bodies of Find() (integrated at 0x008FEAD9), the hash (0x008FE87E) and the comparison
// (0x0063C020) are given because the original compiler saw them: it knows that the key string's address does
// not escape and drops the vtable store in its destructor. With declarations only that store stays.
// (The hash and the comparison are written from their code, not byte-verified here.)
struct cHtmlNameHash_00905CF0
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
struct cHtmlNameEqual_00905CF0
{
	bool operator()(const cRZString &a, const cRZString &b) const
	{
		return static_cast<const std::string &>(a) == static_cast<const std::string &>(b);
	}
};
struct cHtmlTagTable_00905CF0
{
	cHtmlTagNode_00905CF0 *Find(const cRZString &name)
	{
		cHtmlTagNode_00905CF0 *node = buckets[hash(name) % (bucketsEnd - buckets)];
		while (node && !equal(node->name, name))
			node = node->next;
		return node;
	}
	cHtmlNameHash_00905CF0 hash;
	cHtmlNameEqual_00905CF0 equal;
	cHtmlTagNode_00905CF0 **buckets;          // +0x04
	cHtmlTagNode_00905CF0 **bucketsEnd;
	cHtmlTagNode_00905CF0 **bucketsCapacity;
};
extern cHtmlTagTable_00905CF0 gHtmlTagTable_00905CF0;   // 0x00B624A4

class cHtmlParserView_00905CF0
{
public:
	virtual void vfn_0x00_00905CF0() = 0; virtual void vfn_0x04_00905CF0() = 0; virtual void vfn_0x08_00905CF0() = 0;
	virtual void vfn_0x0C_00905CF0() = 0; virtual void vfn_0x10_00905CF0() = 0; virtual void vfn_0x14_00905CF0() = 0;
	virtual void vfn_0x18_00905CF0() = 0; virtual void vfn_0x1C_00905CF0() = 0; virtual void vfn_0x20_00905CF0() = 0;
	virtual void vfn_0x24_00905CF0() = 0;
	virtual bool vfn_0x28_00905CF0() = 0;

	void Step(bool atEnd);
	bool ParseDocumentType_00905CF0();
	bool ParseText_00905CF0();        // 0x008FFAC2
	void ReadAttributes_00905CF0();   // 0x009056DA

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
	cHtmlAttributeTable_00905CF0 attributes;  // +0x114
	uint8_t pad_0x128[0x180 - 0x128];
	cRZString text;                  // +0x180
	uint32_t position;               // +0x194
};

#pragma code_seg(".text$00905CF0")
void cHtmlParserView_00905CF0::Step(bool atEnd)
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
		if (ParseText_00905CF0())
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
			end = NextCharacterPosition_00905CF0(text, end);
		if (end >= size)
			return;
		tagName.assign(text, position, end - position);
		position = end + 1;
		SplitFirstWord_00905CF0(tagName, tagRest);
		cHtmlTagNode_00905CF0 *tag;
		{
			cRZString key(tagName.c_str());
			tag = gHtmlTagTable_00905CF0.Find(key);
		}
		if (tag)
			tokenType = tag->id;
		ReadAttributes_00905CF0();
		return;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
