// flags: o1
// Registry of message objects keyed by id (names inferred).
#include <map>
#include <utility>
#include "gzcom.h"

class cIGZMessage2L : public cIGZUnknown {};
// (constructors are out-of-line copies: 0x004F20C0 and 0x00966956)
class RefM
{
public:
	RefM(cIGZMessage2L *q);
	RefM(const RefM &o);
	~RefM() { if (p) p->Release(); }
	cIGZMessage2L *p;
};
struct PairM
{
	unsigned first;
	RefM second;
	__forceinline PairM(unsigned k, RefM r) : first(k), second(r) {}
};
struct TreeM { void Insert(void *out, const PairM *v); };   // 0x0096A233

struct MsgRegistry
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23();
	virtual void m60(unsigned key);
	char pad[0x44 - 4];
	TreeM tree;
	void f99A90B(unsigned key, cIGZMessage2L *msg);
};

#pragma code_seg(".text$0099A90B")
void MsgRegistry::f99A90B(unsigned key, cIGZMessage2L *msg)
{
	PairM p(key, RefM(msg));
	m60(key);
	if (msg)
	{
		char res[8];
		tree.Insert(res, &p);
	}
}
#pragma code_seg()
