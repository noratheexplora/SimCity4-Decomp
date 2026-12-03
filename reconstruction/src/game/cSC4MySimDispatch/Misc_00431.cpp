#include "gzcom.h"
#include "CRect.h"

// 0090CF63: frees from the STL heap at 00B62698 (STLport's __stl_delete; not the global
// operator delete, which is 005E5620)
void __cdecl RZSTLFree(void *p);

// --- 00431300: _STL::min<float> -------------------------------------------
#pragma code_seg(".text$00431300")
const float &min_float(const float &a, const float &b)
{
	return b < a ? b : a;
}

// --- 004316F0 ---------------------------------------------------------------
struct cUnk004316F0
{
	cIGZUnknown *m00;
	float m04;
	float m08;
	int m0C;
	int m10;
	int m14;
	int m18;
	bool m1C;
	bool m1D;
	void Reset();
};

#pragma code_seg(".text$004316F0")
void cUnk004316F0::Reset()
{
	m1D = false;
	m1C = true;
	if (m00)
	{
		cIGZUnknown *p = m00;
		m00 = 0;
		p->Release();
	}
	m0C = -1;
	m10 = -1;
	m04 = -16.0f;
	m08 = -16.0f;
}

// --- 00431AC0 ---------------------------------------------------------------
struct cUnk00431AC0
{
	char pad[0x10];
	CRect m10;
	CRect GetRect() const;
};

#pragma code_seg(".text$00431AC0")
CRect cUnk00431AC0::GetRect() const
{
	return m10;
}

// --- 00431B80: red-black tree node erase (STLport _Rb_tree::_M_erase) --------
struct RbNode
{
	int color;
	RbNode *parent;
	RbNode *left;
	RbNode *right;
};

struct RbTree00431B80
{
	void Erase(RbNode *x);
};

#pragma code_seg(".text$00431B80")
void RbTree00431B80::Erase(RbNode *x)
{
	while (x != 0)
	{
		Erase(x->right);
		RbNode *y = x->left;
		RZSTLFree(x);
		x = y;
	}
}

// --- 00433D40 ---------------------------------------------------------------
struct cUnk00433D40
{
	uint32_t GetID();
};

#pragma code_seg(".text$00433D40")
uint32_t cUnk00433D40::GetID()
{
	return 0xCBC14674;
}
