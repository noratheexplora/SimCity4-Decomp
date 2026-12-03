// flags: o1
// A reference-counted holder of a vector (names inferred; the vector's destructor is the game-code copy at 0x00419140).
#include "gzcom.h"

struct VecX93
{
	void *a, *b, *c;
	~VecX93();   // 0x00419140
};
class VecHolder93 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	VecX93 vec;
	uint32_t refCount;
};
#pragma code_seg(".text$0095407A")
uint32_t VecHolder93::Release()
{
	if (refCount > 1)
		return --refCount;
	vec.~VecX93();
	operator delete(this);
	return 0;
}
#pragma code_seg()
