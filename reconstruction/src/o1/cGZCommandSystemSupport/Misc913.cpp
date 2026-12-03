// flags: o1
// Small framework helpers (0x91xxxx).
#include <string.h>
#include "gzcom.h"

class cRZMessage2Standard
{
public:
	cRZMessage2Standard();                       // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	uint8_t pad[0x2c];
};

#pragma code_seg(".text$009135E8")
cRZMessage2Standard *CreateMessage2Standard()
{
	return new cRZMessage2Standard;
}

struct sThunkTarget
{
	void Run();      // 0x0046F9D0
	void Forward();
};

#pragma code_seg(".text$009135FE")
void sThunkTarget::Forward()
{
	Run();
}

struct sBaseF95
{
	sBaseF95();      // 0x0065E8C0
};
struct sDerivedF95 : sBaseF95
{
	sDerivedF95();
};

#pragma code_seg(".text$00913603")
sDerivedF95::sDerivedF95() : sBaseF95()
{
}
#pragma code_seg()
