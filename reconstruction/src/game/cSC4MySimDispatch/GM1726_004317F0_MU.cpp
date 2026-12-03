#include "gzcom.h"
struct cB_004317F0
{
	char pad[0x118];
	cIGZUnknown *m118;
	bool V1(void **out);
};
#pragma code_seg(".text$004317F0")
bool cB_004317F0::V1(void **out)
{
	*out = 0; cIGZUnknown *p = m118; if (p) { if (p->QueryInterface(0xA9B40F05, out)) return true; } return false;
}
#pragma code_seg()
