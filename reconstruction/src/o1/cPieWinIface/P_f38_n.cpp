// flags: o1
// Refresh of the 0xADE648 class's cIGZWinPie interface (names inferred): draws
// into the window's own canvas when none is given, after the data interface at
// +0x154 has refreshed itself.
#include <stddef.h>
#include "gzcom.h"

class cIGZPieCanvas;

// the data interface at +0x154 from the interface (slot 36 refreshes it)
class cPieDataSub
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
	virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
	virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
	virtual void S35();
	virtual void Update();   // 36
};

// the interface at +0xD8
class cPieWinIface
{
public:
	virtual void S0();
	void Refresh(cIGZPieCanvas *c);   // 0x009B2431 (the base)
	void RefreshD1(cIGZPieCanvas *c);   // 0x009B2A0A
};

#pragma code_seg(".text$009B2A0A")
void cPieWinIface::RefreshD1(cIGZPieCanvas *c)
{
	if (c == 0)
	{
		c = *(cIGZPieCanvas **)((char *)this - 0x70);
		if (c == 0)
			return;
	}
	((cPieDataSub *)((char *)this + 0x154))->Update();
	Refresh(c);
}
#pragma code_seg()
