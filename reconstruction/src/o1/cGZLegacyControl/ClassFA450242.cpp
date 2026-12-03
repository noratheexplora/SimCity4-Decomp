// flags: o1
// cClassFA450242 (COM class FA450242, inferred role: the GZWin host that registers all window classes), constructor.
// Layout as the neighbouring service-host methods (dec/f72_host.cpp): vtables at +0, +4, +8, refs at +0xC.
#include "gzcom.h"

class cIGZNameService : public cIGZUnknown {};
extern cIGZNameService *gNameService;   // 0x00B63588
class cICOMLib
{
public:
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);   // slot 3
};
cICOMLib *GZCOM();   // 0x0090DDF1

void Register_GZWinBase();
void Register_GZWinFlatRect();
void Register_GZWinText();
void Register_GZWinTextEdit();
void Register_GZWinListBox();
void Register_GZWinCombo();
void Register_GZWinBtn();
void Register_GZWinBMP();
void Register_GZWinSlider();
void Register_GZWinScrollbar();
void Register_GZWinLineInput();
void Register_GZWinOptGrp();
void Register_GZWinSpinner();
void Register_GZWinOutline();
void Register_GZWinTextTicker();
void Register_GZWinFileBrowser();
void Register_GZWinTreeView();
void Register_GZWinFolders();
void Register_GZWinGrid();
void Register_GZWinCustom();
void Register_SC3WinGen();

struct cClassFA450242
{
	void *vp0;
	void *vp4;
	void *vp8;
	uint32_t refs;
	cIGZUnknown *p10;
	cIGZUnknown *p14;
	cIGZUnknown *p18;
	bool flag1c;
	cClassFA450242 *Construct();
};

#pragma code_seg(".text$0095B8C4")
cClassFA450242 *cClassFA450242::Construct()
{
	const uint32_t z = 0;
	*(void *volatile *)&vp4 = (void *)0x00AD53B0;
	*(void *volatile *)&vp8 = (void *)0x00AD53CC;
	vp0 = (void *)0x00AD5360;
	vp4 = (void *)0x00AD5344;
	vp8 = (void *)0x00AD5324;
	refs = z;
	p10 = (cIGZUnknown *)z;
	p14 = (cIGZUnknown *)z;
	p18 = (cIGZUnknown *)z;
	flag1c = z != 0;
	if (gNameService == (cIGZNameService *)z)
	{
		GZCOM()->GetClassObject(0xba2e7954, 0x1a2bdebb, (void **)&gNameService);
		if (gNameService)
		{
			Register_GZWinBase();
			Register_GZWinFlatRect();
			Register_GZWinText();
			Register_GZWinTextEdit();
			Register_GZWinListBox();
			Register_GZWinCombo();
			Register_GZWinBtn();
			Register_GZWinBMP();
			Register_GZWinSlider();
			Register_GZWinScrollbar();
			Register_GZWinLineInput();
			Register_GZWinOptGrp();
			Register_GZWinSpinner();
			Register_GZWinOutline();
			Register_GZWinTextTicker();
			Register_GZWinFileBrowser();
			Register_GZWinTreeView();
			Register_GZWinFolders();
			Register_GZWinGrid();
			Register_GZWinCustom();
			Register_SC3WinGen();
		}
	}
	else
		gNameService->AddRef();
	return this;
}
#pragma code_seg()
