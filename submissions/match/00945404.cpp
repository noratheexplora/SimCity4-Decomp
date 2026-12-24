// flags: o1
// The constructor of the framework's script interpreter (class ID 0xBA2E7953,
// vtable 0x00AD4718). Names inferred.
#include <vector>
#include "gzcom.h"

class cIGZString;
class cIScope : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
	virtual bool vfn_0x10(uint32_t key, cIGZUnknown *variable) = 0;
	virtual bool vfn_0x14() = 0;
	virtual bool Lookup(const cIGZString *name, cIGZUnknown **out) = 0;
	virtual bool vfn_0x1C() = 0;
};
// a scope object (class ID 0xBA2E7954, vtable 0x00AD4764)
class cScope : public cIScope
{
public:
	cScope();   // 0x009453D4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C();
	virtual bool vfn_0x10(uint32_t key, cIGZUnknown *variable);
	virtual bool vfn_0x14();
	virtual bool Lookup(const cIGZString *name, cIGZUnknown **out);
	virtual bool vfn_0x1C();
	uint8_t pad_0x04[0x10];
};
class tPairList
{
public:
	tPairList();   // 0x00944A77
	uint8_t pad_0x00[0x18];
};

class cScriptInterpreter
{
public:
	cScriptInterpreter();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	uint32_t refCount;                // +0x04
	cIGZUnknown *source;              // +0x08
	cIGZUnknown *listener;            // +0x0C
	cIGZUnknown *view;                // +0x10
	std::vector<cIScope *> scopes;    // +0x14
	cIGZUnknown *target;              // +0x20
	uint32_t state;                   // +0x24
	const char *buffer;               // +0x28
	const char *cursor;               // +0x2C
	bool dirty;                       // +0x30
	uint32_t value;                   // +0x34
	bool pending;                     // +0x38
	uint32_t number;                  // +0x3C
	cIGZUnknown *variable;            // +0x40
	tPairList pairs;                  // +0x44
};

#pragma code_seg(".text$00945404")
cScriptInterpreter::cScriptInterpreter()
	: refCount(0), target(0)
{
	pending = false;
	number = 0;
	variable = 0;
	state = 0;
	cursor = 0;
	buffer = 0;
	source = 0;
	listener = 0;
	view = 0;
	cIScope *scope = new cScope;
	scope->AddRef();
	scopes.push_back(scope);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
