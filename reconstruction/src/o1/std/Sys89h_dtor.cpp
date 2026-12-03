// flags: o1
// Destructors of small composite classes (names inferred): each destroys its
// members, then its base (the base destructor is a tail call in the original).
#include "gzcom.h"

void RZSTLFree(void *p);                  // 0x0090CF63

class h6LB
{
public:
	uint32_t v;
	~h6LB();                      // 0x0096EDBC
};

class h6TD
{
public:
	uint32_t pad[5];
	~h6TD();                      // 0x00414250
};

class h6VX
{
public:
	~h6VX();                      // 0x00419140
};

class h6A : public h6LB
{
public:
	h6TD m4;
	~h6A();                       // 0x0089415F
};

class h6B : public h6TD
{
public:
	h6VX m14;
	~h6B();                       // 0x00894185
};

#pragma code_seg(".text$0089415F")
h6A::~h6A()
{
}

#pragma code_seg(".text$00894185")
h6B::~h6B()
{
}
class h6C : public h6TD
{
public:
	h6A m14;
	~h6C();                       // 0x00894172
};

#pragma code_seg(".text$00894172")
h6C::~h6C()
{
}
struct h6TNode2
{
	uint32_t f0;
	uint32_t f4;
	h6TNode2 *right;  // +8
	h6TNode2 *left;   // +0xC
	h6B obj;          // +0x10
};

class h6TreeC
{
public:
	void Destroy(h6TNode2 *n);   // 0x0089468C
};

#pragma code_seg(".text$0089468C")
void h6TreeC::Destroy(h6TNode2 *n)
{
	if (n)
	{
		do
		{
			Destroy(n->left);
			h6TNode2 *r = n->right;
			n->obj.~h6B();
			RZSTLFree(n);
			n = r;
		} while (n);
	}
}
#pragma code_seg()
