#include "gzcom.h"

struct cBase_007E4FB0
{
	void Draw();
};

struct cDerived_007E4FB0
{
	void Draw();
};

#pragma code_seg(".text$007E4FB0")
void cDerived_007E4FB0::Draw()
{
	cBase_007E4FB0 *p = (cBase_007E4FB0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x68);
	p->Draw();
}
#pragma code_seg()
