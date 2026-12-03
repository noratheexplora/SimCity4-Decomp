// flags: o1
// Value types of the framework's string-keyed trees (names inferred): a pair
// of an sStrV key and a payload, their constructors and the tree node
// creators that copy-construct one into a freshly allocated node.
#include "gzcom.h"

void *__cdecl RZSTLAlloc(uint32_t size);   // 0x0090CF54

inline void *operator new(uint32_t, void *p) { return p; }

struct sStrV
{
	char d[0x14];
	sStrV(const sStrV &s, uint32_t pos = 0, uint32_t len = (uint32_t)-1);   // 0x00408BE0
};
struct sRange { int lo, hi; };

struct sBase4 { uint32_t v; sBase4(const sBase4 &o); };   // 0x008940EB

struct sObjC : sBase4
{
	sStrV s;
	uint32_t a, b, c;
	sObjC(const sObjC &o);   // 0x008945AA
};

struct sObjD
{
	uint32_t a, b, c;
	sObjD(const sObjD &o);   // 0x0051FE90
};

struct sPairA
{
	sStrV s;
	int lo, hi;
	sPairA(const sPairA &o);                       // 0x0089448D
	sPairA(const sStrV &k, const sRange &r);       // 0x00894585
};

struct sPairB
{
	sStrV s;
	sObjC obj;
	sPairB(const sPairB &o);                       // 0x008946F6
	sPairB(const sStrV &k, const sObjC &o);        // 0x00894740
};

struct sPairD
{
	sStrV s;
	sObjD obj;
	sPairD(const sPairD &o);                       // 0x0089471B
	sPairD(const sStrV &k, const sObjD &o);        // 0x00894762
};

struct sNodeA { void *links[4]; sPairA val; };
struct sNodeB { void *links[4]; sPairB val; };
struct sNodeD { void *links[4]; sPairD val; };

struct sTreeFactory
{
	sNodeA *CreateA(const sPairA &v);   // 0x00894843
	sNodeB *CreateB(const sPairB &v);   // 0x00894EEA
	sNodeD *CreateD(const sPairD &v);   // 0x00894F0B
};

#pragma code_seg(".text$0089448D")
sPairA::sPairA(const sPairA &o) : s(o.s), lo(o.lo), hi(o.hi) {}

#pragma code_seg(".text$00894585")
sPairA::sPairA(const sStrV &k, const sRange &r) : s(k), lo(r.lo), hi(r.hi) {}

#pragma code_seg(".text$008945AA")
sObjC::sObjC(const sObjC &o) : sBase4(o), s(o.s), a(o.a), b(o.b), c(o.c) {}

#pragma code_seg(".text$008946F6")
sPairB::sPairB(const sPairB &o) : s(o.s), obj(o.obj) {}

#pragma code_seg(".text$0089471B")
sPairD::sPairD(const sPairD &o) : s(o.s), obj(o.obj) {}

#pragma code_seg(".text$00894740")
sPairB::sPairB(const sStrV &k, const sObjC &o) : s(k), obj(o) {}

#pragma code_seg(".text$00894762")
sPairD::sPairD(const sStrV &k, const sObjD &o) : s(k), obj(o) {}

#pragma code_seg(".text$00894843")
sNodeA *sTreeFactory::CreateA(const sPairA &v)
{
	sNodeA *n = (sNodeA *)RZSTLAlloc(sizeof(sNodeA));
	new (&n->val) sPairA(v);
	return n;
}

#pragma code_seg(".text$00894EEA")
sNodeB *sTreeFactory::CreateB(const sPairB &v)
{
	sNodeB *n = (sNodeB *)RZSTLAlloc(sizeof(sNodeB));
	new (&n->val) sPairB(v);
	return n;
}

#pragma code_seg(".text$00894F0B")
sNodeD *sTreeFactory::CreateD(const sPairD &v)
{
	sNodeD *n = (sNodeD *)RZSTLAlloc(sizeof(sNodeD));
	new (&n->val) sPairD(v);
	return n;
}
#pragma code_seg()
