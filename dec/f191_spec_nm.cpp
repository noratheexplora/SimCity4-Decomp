// flags: o1
// f191 near miss 0x0092B139: register allocation (original: this in edi, ok in bl, count at [ebp-4]; cl spills ok and swaps ebx/edi)
// f191: parse a space separated spec string into a freshly created node object.
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cIName;

struct cWmVar120
{
	~cWmVar120();   // 0x00915EB5
	char b[0x14];
};
struct cVarStrRaw : cWmVar120 { cVarStrRaw(const cIName *s); };   // 0x00915CDE

struct cSpecElem
{
	uint8_t data[0x14];
};
struct cSpecVec191
{
	cSpecElem *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x005C87A0
	uint32_t size() const { return finish - start; }
};
bool __cdecl SpecSplit(const char *text, uint32_t length, char separator, cSpecElem *out, uint32_t *count);   // 0x00910BD3

struct cNode191
{
	virtual void V0();
	virtual void AddRef();
	virtual void V2();
	virtual void V3();
	virtual void V4();
	virtual void V5();
	virtual void V6();
	virtual void SetVar(uint32_t index, const cWmVar120 &v);   // slot 7
	cNode191();   // 0x0092A5B0
	static void *operator new(unsigned size);   // 0x005E55E0
};
struct cMaker191
{
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
	virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
	virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
	virtual void *Make(const cSpecElem *elems);   // slot 12
};
struct cSpecLoader191
{
	void *pad0;
	void *pad4;
	cMaker191 *maker;      // +8
	cSpecVec191 elems;     // +0xC
	bool Load(uint32_t text, uint32_t length, void **outObj, cNode191 **outNode);
};

#pragma code_seg(".text$0092B139")
bool cSpecLoader191::Load(uint32_t text, uint32_t length, void **outObj, cNode191 **outNode)
{
	if (maker) {
		if (length == (uint32_t)-1)
			length = strlen((const char *)text);
		uint32_t count = 1;
		elems.Resize(1);
	again:
		if (elems.size() < 0x200) {
			count = elems.size();
			bool ok = SpecSplit((const char *)text, length, ' ', elems.start, &count);
			elems.Resize(elems.size() * 2);
			if (!ok)
				goto again;
		}
		if (count >= 1) {
			void *obj = maker->Make(elems.start);
			*outObj = obj;
			if (obj) {
				cNode191 *node = new cNode191;
				*outNode = node;
				node->AddRef();
				if (count > 1) {
					text = 1;
					length = 0x14;
					do {
						(*outNode)->SetVar(text - 1, cVarStrRaw((const cIName *)((char *)elems.start + length)));
						length += 0x14;
						text++;
					} while (text < count);
				}
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
