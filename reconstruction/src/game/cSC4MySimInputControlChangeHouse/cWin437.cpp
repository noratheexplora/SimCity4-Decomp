#include "gzcom.h"
#include "cRZAutoRefCount.h"

// Base class constructed at 0x005FB320 (vtable 0x00AA6658). 30 virtual slots;
// the destructor is slot 26.
class cBase5FB
{
public:
	cBase5FB();
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual void v08(uint32_t id);
	virtual void v09();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual bool v14(int msg, int param);
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual bool v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual ~cBase5FB();
	virtual void v27();
	virtual void v28();
	virtual void v29();

	bool m04;
	int m08;
	int m0C;
	int m10;
	int m14;
	int m18;
	int m1C;
	int m20;
	int m24;
};

// Interface used by cMid437::v22 (slots 3 and 0x46).
class cIView : public cIGZUnknown
{
public:
	virtual cIView *GetChild();
	virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
	virtual void s08(); virtual void s09(); virtual void s0A(); virtual void s0B();
	virtual void s0C(); virtual void s0D(); virtual void s0E(); virtual void s0F();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
	virtual void s18(); virtual void s19(); virtual void s1A(); virtual void s1B();
	virtual void s1C(); virtual void s1D(); virtual void s1E(); virtual void s1F();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28(); virtual void s29(); virtual void s2A(); virtual void s2B();
	virtual void s2C(); virtual void s2D(); virtual void s2E(); virtual void s2F();
	virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
	virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
	virtual void s38(); virtual void s39(); virtual void s3A(); virtual void s3B();
	virtual void s3C(); virtual void s3D(); virtual void s3E(); virtual void s3F();
	virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
	virtual void s44(); virtual void s45();
	virtual void Refresh();
};

// Three window classes instantiated from one template. The members shared by
// all instantiations compile to identical code, which the linker folded
// (/OPT:ICF) into one function per slot; slots 16, 20 and the destructor differ.
template <int N> class cWinT : public cBase5FB
{
public:
	cWinT();
	virtual void v03();
	virtual void v04();
	virtual void v12();
	virtual bool v14(int msg, int param);
	virtual void v16();
	virtual void v20();
	virtual bool v22();
	virtual ~cWinT();

	cRZAutoRefCount<cIGZUnknown> m28;
	cRZAutoRefCount<cIGZUnknown> m2C;
	cRZAutoRefCount<cIGZUnknown> m30;
	cRZAutoRefCount<cIGZUnknown> m34;
	cRZAutoRefCount<cIGZUnknown> m38;
	cRZAutoRefCount<cIView> m3C;
	cRZAutoRefCount<cIView> m40;
	cRZAutoRefCount<cIGZUnknown> m44;
	cRZAutoRefCount<cIGZUnknown> m48;
};

#pragma code_seg(".text$00437AF0")
template <> cWinT<1>::cWinT()
{
}

#pragma code_seg(".text$00438740")
template <> cWinT<2>::cWinT()
{
}

#pragma code_seg(".text$00439FC0")
template <> cWinT<3>::cWinT()
{
}

#pragma code_seg(".text$00439F80")
template <int N> void cWinT<N>::v03()
{
	v08(0x43401C71);
	cBase5FB::v03();
}

#pragma code_seg(".text$00439FA0")
template <int N> bool cWinT<N>::v14(int msg, int)
{
	if (msg == 0x1B)
	{
		v27();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00438810")
template <int N> bool cWinT<N>::v22()
{
	if (m3C)
		m3C->GetChild()->Refresh();
	if (m40)
		m40->Refresh();
	return true;
}

#pragma code_seg()
template class cWinT<1>;
template class cWinT<2>;
template class cWinT<3>;
