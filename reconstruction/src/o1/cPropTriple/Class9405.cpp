// flags: o1
// Small accessors in the sound/property area (class names unknown; all names inferred).
#include "gzcom.h"

struct cPropTriple
{
	uint32_t vptr; uint32_t a; uint32_t b; uint32_t c;
	void GetTriple(uint32_t *out) const;      // 0x00940512
	bool SetA(uint32_t v);                    // 0x0094052A
};
struct cPropC
{
	uint32_t vptr; uint32_t a; uint32_t b; uint32_t c;
	bool SetC(uint32_t v);                    // 0x00940536
};

#pragma code_seg(".text$00940512")
void cPropTriple::GetTriple(uint32_t *out) const
{
	out[0] = a; out[1] = b; out[2] = c;
}
#pragma code_seg(".text$0094052A")
bool cPropTriple::SetA(uint32_t v)
{
	a = v;
	return true;
}
#pragma code_seg(".text$00940536")
bool cPropC::SetC(uint32_t v)
{
	c = v;
	return true;
}
#pragma code_seg()
