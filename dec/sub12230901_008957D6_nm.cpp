// flags: o1
// cGZFontSys::FontRelease-slot (0x34): register a font object under its name (+0x54) in the
// name map at +0x40: new key -> build a record, insert it and add the name to the set at +0x28;
// known key -> append (font, id) to the key's list unless a font of the same type is there.
#include <string.h>
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct IdPair { void *obj; uint32_t id; };

struct IdList   // list<pair<uint,uint>>
{
	void *node;
	struct iterator_base { void *n; iterator_base(void *p) : n(p) {} };
	struct iterator : iterator_base { iterator(void *p) : iterator_base(p) {} };
	iterator insert(iterator pos, const IdPair &v);   // 0x0092119E
	void push_back(const IdPair &v);                            // 0x0089408D
};

struct TmpList { void *node; ~TmpList(); };   // 0x0096EDBC
struct TmpStr { char d[0x14]; ~TmpStr(); };   // 0x00414250
struct sObjTmp
{
	TmpList l;
	TmpStr s;
	uint32_t a, b, c;
	sObjTmp();   // 0x00894144
};

struct sObjC
{
	IdList l;
	cRZString s;
	uint32_t a, b, c;
	~sObjC();   // 0x0089415F
};

struct sPairB
{
	cRZString s;
	sObjC obj;
	sPairB(const cRZString &k, const sObjTmp &o);   // 0x00894740
};

struct NameNode { char links[0x10]; cRZString key; IdList list; };

struct NameMap
{
	NameNode *header;
	NameNode *find(const cRZString &k);                 // 0x008FEB1E
	IdPair *Insert(IdPair *ret, const sPairB &v);       // 0x008953A9
};
struct NameSet
{
	char d[0x18];
	IdPair *insert(IdPair *ret, const void *k);         // 0x004DFC60
};

struct cIGZFontObj
{
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void GetName(cRZString *out);   // 0x14
	virtual void vfn_0x18();
	virtual uint32_t GetId();   // 0x1c
	virtual void vfn_0x20();
	virtual uint32_t GetId2();   // 0x24
	virtual uint32_t GetType();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetKey(cRZString *out);   // 0x54
};

struct d17Reg
{
	char pad_0x00[0x28];
	NameSet set;     // +0x28
	NameMap map;     // +0x40
	bool Add(cIGZFontObj *font);
};

#pragma code_seg(".text$008957D6")
bool d17Reg::Add(cIGZFontObj *font)
{
	if (font) {
		cRZString name;
		font->GetKey(&name);
		NameNode *node = map.find(name);
		if (node == map.header) {
			sPairB rec(name, sObjTmp());
			IdPair e;
			font->GetName(&rec.obj.s);
			rec.obj.a = font->GetId();
			rec.obj.b = font->GetId2();
			font->AddRef();
			e.obj = font;
			e.id = font->GetId();
			rec.obj.l.insert(IdList::iterator(rec.obj.l.node), e);
			map.Insert(&e, rec);
			rec.obj.s.MakeLower();
			set.insert(&e, &rec.obj.s);
			return true;
		}
		IdList *list = &node->list;
		char *head = (char *)list->node;
		char *it = *(char **)head;
		while (it != head) {
			if ((*(cIGZFontObj **)(it + 8))->GetType() == font->GetType())
				break;
			it = *(char **)it;
		}
		if (it == head) {
			IdPair e;
			font->AddRef();
			e.obj = font;
			e.id = font->GetId();
			list->push_back(e);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft pushed only the font pointer in the known-key path (original pushes (font, GetId()) pair), and used volatile
// improves: 008957D6
