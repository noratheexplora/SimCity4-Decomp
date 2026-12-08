// flags: o1
// Initialiser of an unnamed framework record: eight zeroed dwords, a word
// set to 10 at +0x20, a zeroed dword at +0x24 and an embedded map whose
// constructor runs last (names inferred). Returns this.
#include "gzcom.h"

class h6MapB78
{
public:
	void Ctor();              // 0x0092E6C9
};

class h6Ctx
{
public:
	uint32_t f0, f4, f8, fc, f10, f14, f18, f1c;
	uint16_t f20;
	uint32_t f24;
	h6MapB78 m28;
	h6Ctx *Init();            // 0x00897FED
};

#pragma code_seg(".text$00897FED")
h6Ctx *h6Ctx::Init()
{
	f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0;
	f20 = 10;
	f24 = 0;
	m28.Ctor();
	return this;
}
#pragma code_seg()
