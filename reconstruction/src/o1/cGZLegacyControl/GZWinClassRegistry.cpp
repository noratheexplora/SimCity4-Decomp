// flags: o1
// GZWin class registration functions (names inferred): each registers a window class
// name and its property names with a global name service, then enters the class id into two maps.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();









	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZNameService
{
public:
	virtual void Slot0();
	virtual void Slot1();
	virtual void Slot2();
	virtual void Register(const cRZString &name, uint32_t id);   // slot 3
};
extern cIGZNameService *gNameService;   // 0x00B63588
struct tIdPair { uint32_t id; uint32_t value; };
struct tIdPairRet { uint32_t a; uint32_t b; };
class cIdFactoryMap
{
public:
	tIdPairRet Insert(const tIdPair &p);
};
class cIdIdMap
{
public:
	tIdPairRet Insert(const tIdPair &p);
};
extern cIdFactoryMap gFactoryMap;   // 0x00B6358C
extern cIdIdMap gIdMap;             // 0x00B63598
void Fac0094CE28();
void Fac0094D17E();
void Fac0094E33B();
void Fac0094E516();
void Fac0094E7C8();
void Fac0094EE39();
void Fac0094F36D();
void Fac0094F757();
void Fac0095002C();
void Fac00950218();
void Fac009503AB();
void Fac009505B6();
void Fac00950AF6();
void Fac00951084();
void Fac009513BC();
void Fac00954212();
void Fac00956C46();
void Fac009586B0();
void Fac0095A250();
void Fac00A6D837();

#pragma code_seg(".text$00951269")
void Register_GZWinTextTicker()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinTextTicker"), 0xE32F0B31);
	gNameService->Register(cRZString("IGZWinTextTicker"), 0x32F0B3C);
	p.id = 0x32F0B3C; p.value = (uint32_t)&Fac0094CE28;
	r = gFactoryMap.Insert(p);
	p.id = 0xE32F0B31; p.value = 0x32F0B3C;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("speed"), 0x1200);
	gNameService->Register(cRZString("frequency"), 0x1201);
	gNameService->Register(cRZString("message"), 0x1202);
}

#pragma code_seg(".text$009518A8")
void Register_GZWinFolders()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinFolders"), 0x78E8055);
	gNameService->Register(cRZString("IGZWinFolders"), 0xA13351B8);
	p.id = 0xA13351B8; p.value = (uint32_t)&Fac0094D17E;
	r = gFactoryMap.Insert(p);
	p.id = 0x78E8055; p.value = 0xA13351B8;
	r = gIdMap.Insert(p);
}

#pragma code_seg(".text$0095195E")
void Register_GZWinCustom()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinCustom"), 0x478D1E6F);
	gNameService->Register(cRZString("IGZWinCustom"), 0x678D1E84);
	p.id = 0x678D1E84; p.value = (uint32_t)&Fac00A6D837;
	r = gFactoryMap.Insert(p);
	p.id = 0x478D1E6F; p.value = 0x678D1E84;
	r = gIdMap.Insert(p);
}

#pragma code_seg(".text$00951A14")
void Register_GZWinFlatRect()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinFlatRect"), 0xC2AFA76E);
	gNameService->Register(cRZString("IGZWinFlatRect"), 0xC2AFA76F);
	p.id = 0xC2AFA76F; p.value = (uint32_t)&Fac0094E33B;
	r = gFactoryMap.Insert(p);
	p.id = 0xC2AFA76E; p.value = 0xC2AFA76F;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("colorleft"), 0x200);
	gNameService->Register(cRZString("colortop"), 0x201);
	gNameService->Register(cRZString("colorright"), 0x202);
	gNameService->Register(cRZString("colorbottom"), 0x203);
	gNameService->Register(cRZString("top"), 0x204);
	gNameService->Register(cRZString("bottom"), 0x205);
	gNameService->Register(cRZString("all"), 0x206);
	gNameService->Register(cRZString("lrb"), 0x207);
	gNameService->Register(cRZString("trb"), 0x208);
}

#pragma code_seg(".text$00951C9F")
void Register_GZWinText()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinText"), 0x592);
	gNameService->Register(cRZString("IGZWinText"), 0x212CDC1F);
	p.id = 0x212CDC1F; p.value = (uint32_t)&Fac0094E516;
	r = gFactoryMap.Insert(p);
	p.id = 0x592; p.value = 0x212CDC1F;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("wrapped"), 0x300);
	gNameService->Register(cRZString("opaque"), 0x301);
	gNameService->Register(cRZString("defcolor"), 0x302);
	gNameService->Register(cRZString("dbgdrawarea"), 0x303);
	gNameService->Register(cRZString("autofit"), 0x304);
	gNameService->Register(cRZString("lefttop"), 0x0);
	gNameService->Register(cRZString("leftcenter"), 0x1);
	gNameService->Register(cRZString("leftbottom"), 0x2);
	gNameService->Register(cRZString("centertop"), 0x3);
	gNameService->Register(cRZString("center"), 0x4);
	gNameService->Register(cRZString("centerbottom"), 0x5);
	gNameService->Register(cRZString("righttop"), 0x6);
	gNameService->Register(cRZString("rightcenter"), 0x7);
	gNameService->Register(cRZString("rightbottom"), 0x8);
	gNameService->Register(cRZString("textoffsets"), 0x305);
}

#pragma code_seg(".text$00952046")
void Register_GZWinTextEdit()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinTextEdit"), 0x231A1C58);
	gNameService->Register(cRZString("IGZWinTextEdit"), 0x231A1C57);
	p.id = 0x231A1C57; p.value = (uint32_t)&Fac0094E7C8;
	r = gFactoryMap.Insert(p);
	p.id = 0x231A1C58; p.value = 0x231A1C57;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("editable"), 0x400);
	gNameService->Register(cRZString("hscrollbar"), 0x401);
	gNameService->Register(cRZString("vscrollbar"), 0x402);
	gNameService->Register(cRZString("caretvisible"), 0x403);
	gNameService->Register(cRZString("allowinsert"), 0x404);
	gNameService->Register(cRZString("allowundo"), 0x405);
	gNameService->Register(cRZString("singleline"), 0x406);
	gNameService->Register(cRZString("caretcolor"), 0x407);
	gNameService->Register(cRZString("highlightcolor"), 0x408);
	gNameService->Register(cRZString("maxtext"), 0x409);
	gNameService->Register(cRZString("initvalue"), 0x40A);
	gNameService->Register(cRZString("outlinecolor"), 0x40B);
	gNameService->Register(cRZString("overwrite"), 0x40C);
	gNameService->Register(cRZString("insertindex"), 0x40D);
	gNameService->Register(cRZString("insertpos"), 0x40E);
	gNameService->Register(cRZString("caretperiod"), 0x40F);
	gNameService->Register(cRZString("maxundo"), 0x410);
	gNameService->Register(cRZString("hscrollimage"), 0x413);
	gNameService->Register(cRZString("hscrollimageRect"), 0x414);
	gNameService->Register(cRZString("vscrollimage"), 0x411);
	gNameService->Register(cRZString("vscrollimageRect"), 0x412);
	gNameService->Register(cRZString("notifyonreturn"), 0x415);
	gNameService->Register(cRZString("notifyonchange"), 0x416);
	gNameService->Register(cRZString("notifyonlostfocus"), 0x417);
	gNameService->Register(cRZString("enableclipboard"), 0x418);
	gNameService->Register(cRZString("passwordmode"), 0x419);
}

#pragma code_seg(".text$00952645")
void Register_GZWinListBox()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinListBox"), 0x598);
	gNameService->Register(cRZString("IGZWinListBox"), 0x4132242B);
	p.id = 0x4132242B; p.value = (uint32_t)&Fac0094EE39;
	r = gFactoryMap.Insert(p);
	p.id = 0x598; p.value = 0x4132242B;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("scrollbargutters"), 0x500);
	gNameService->Register(cRZString("initselection"), 0x501);
	gNameService->Register(cRZString("sort"), 0x503);
	gNameService->Register(cRZString("drop"), 0x504);
	gNameService->Register(cRZString("setlinevisible"), 0x505);
	gNameService->Register(cRZString("setlineontop"), 0x506);
	gNameService->Register(cRZString("listelement"), 0x502);
}

#pragma code_seg(".text$00952868")
void Register_GZWinCombo()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinCombo"), 0x59B);
	gNameService->Register(cRZString("IGZWinCombo"), 0x412CE496);
	p.id = 0x412CE496; p.value = (uint32_t)&Fac0094F36D;
	r = gFactoryMap.Insert(p);
	p.id = 0x59B; p.value = 0x412CE496;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("combodownarrowimage"), 0x800);
	gNameService->Register(cRZString("combodownarrowrect"), 0x801);
	gNameService->Register(cRZString("combodowncolor"), 0x802);
	gNameService->Register(cRZString("buttongutter"), 0x803);
}

#pragma code_seg(".text$009529EF")
void Register_GZWinBtn()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinBtn"), 0x22ECFC47);
	gNameService->Register(cRZString("IGZWinBtn"), 0x8810);
	p.id = 0x8810; p.value = (uint32_t)&Fac0094F757;
	r = gFactoryMap.Insert(p);
	p.id = 0x22ECFC47; p.value = 0x8810;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("toggle"), 0xA00);
	gNameService->Register(cRZString("triggerondown"), 0xA01);
	gNameService->Register(cRZString("showcaption"), 0xA02);
	gNameService->Register(cRZString("autosize"), 0xA03);
	gNameService->Register(cRZString("wrapcaption"), 0xA04);
	gNameService->Register(cRZString("shiftcaption"), 0xA05);
	gNameService->Register(cRZString("tips"), 0xA06);
	gNameService->Register(cRZString("tipsdelay"), 0xA07);
	gNameService->Register(cRZString("tipstimeout"), 0xA08);
	gNameService->Register(cRZString("label"), 0xA09);
	gNameService->Register(cRZString("standard"), 0xA0A);
	gNameService->Register(cRZString("standardfixed"), 0xA0B);
	gNameService->Register(cRZString("togglebtn"), 0xA0C);
	gNameService->Register(cRZString("togglebtnfixed"), 0xA0D);
	gNameService->Register(cRZString("checkbox"), 0xA0E);
	gNameService->Register(cRZString("radiobtn"), 0xA0F);
	gNameService->Register(cRZString("tiptext"), 0xA10);
	gNameService->Register(cRZString("tipoffsets"), 0xA11);
	gNameService->Register(cRZString("tipres"), 0xA12);
	gNameService->Register(cRZString("noimage"), 0xA13);
	gNameService->Register(cRZString("standardhilite"), 0xA14);
	gNameService->Register(cRZString("standardhilitefixed"), 0xA15);
	gNameService->Register(cRZString("radiocheckall"), 0xA16);
	gNameService->Register(cRZString("radio"), 0xA17);
	gNameService->Register(cRZString("tipflag"), 0xA18);
	gNameService->Register(cRZString("btnclicksnd"), 0xA19);
	gNameService->Register(cRZString("btnupsnd"), 0xA1A);
	gNameService->Register(cRZString("radiocheck"), 0xA1B);
}

#pragma code_seg(".text$00953056")
void Register_GZWinBMP()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinBMP"), 0x82FE68C4);
	gNameService->Register(cRZString("IGZWinBMP"), 0xC12CEA13);
	p.id = 0xC12CEA13; p.value = (uint32_t)&Fac0095002C;
	r = gFactoryMap.Insert(p);
	p.id = 0x82FE68C4; p.value = 0xC12CEA13;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("alpha"), 0xB00);
	gNameService->Register(cRZString("transparentbkg"), 0xB01);
	gNameService->Register(cRZString("edgeimage"), 0xB02);
}

#pragma code_seg(".text$009531A9")
void Register_GZWinSlider()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinSlider"), 0x21325208);
	gNameService->Register(cRZString("IGZWinSlider"), 0x21325207);
	p.id = 0x21325207; p.value = (uint32_t)&Fac00950218;
	r = gFactoryMap.Insert(p);
	p.id = 0x21325208; p.value = 0x21325207;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("minmaxvalue"), 0xC00);
	gNameService->Register(cRZString("direction"), 0xC01);
	gNameService->Register(cRZString("horizontal"), 0xC02);
	gNameService->Register(cRZString("vertical"), 0xC03);
}

#pragma code_seg(".text$00953330")
void Register_GZWinScrollbar()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinScrollbar"), 0x61325A2E);
	gNameService->Register(cRZString("IGZWinScrollbar"), 0x61325A2D);
	p.id = 0x61325A2D; p.value = (uint32_t)&Fac009503AB;
	r = gFactoryMap.Insert(p);
	p.id = 0x61325A2E; p.value = 0x61325A2D;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("pagesize"), 0xD00);
	gNameService->Register(cRZString("linesize"), 0xD01);
	gNameService->Register(cRZString("linepagecount"), 0xD02);
}

#pragma code_seg(".text$00953483")
void Register_GZWinLineInput()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinLineInput"), 0x21335C5A);
	gNameService->Register(cRZString("IGZWinLineInput"), 0x21335C59);
	p.id = 0x21335C59; p.value = (uint32_t)&Fac009505B6;
	r = gFactoryMap.Insert(p);
	p.id = 0x21335C5A; p.value = 0x21335C59;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("filled"), 0xE00);
	gNameService->Register(cRZString("outline3d"), 0xE01);
	gNameService->Register(cRZString("outline3dex"), 0xE02);
	gNameService->Register(cRZString("colorlt"), 0xE03);
	gNameService->Register(cRZString("colorrb"), 0xE04);
	gNameService->Register(cRZString("colorltinside"), 0xE05);
	gNameService->Register(cRZString("colorrbinside"), 0xE06);
	gNameService->Register(cRZString("fillcolorhilite"), 0xE07);
	gNameService->Register(cRZString("fillalphahilite"), 0xE08);
	gNameService->Register(cRZString("caretpos"), 0xE09);
	gNameService->Register(cRZString("charlimit"), 0xE0A);
	gNameService->Register(cRZString("selection"), 0xE0B);
}

#pragma code_seg(".text$009537AA")
void Register_GZWinSpinner()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinSpinner"), 0x612CE0C4);
	gNameService->Register(cRZString("IGZWinSpinner"), 0x612CE0C3);
	p.id = 0x612CE0C3; p.value = (uint32_t)&Fac00950AF6;
	r = gFactoryMap.Insert(p);
	p.id = 0x612CE0C4; p.value = 0x612CE0C3;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("digits"), 0x1000);
	gNameService->Register(cRZString("autonumber"), 0x1001);
	gNameService->Register(cRZString("autonumbercomma"), 0x1002);
	gNameService->Register(cRZString("autonumbercurrency"), 0x1003);
	gNameService->Register(cRZString("minmax"), 0x1004);
	gNameService->Register(cRZString("stepsize"), 0x1005);
	gNameService->Register(cRZString("coloroutline"), 0x1006);
	gNameService->Register(cRZString("coloroutlinel"), 0x1007);
	gNameService->Register(cRZString("coloroutlinet"), 0x1008);
	gNameService->Register(cRZString("coloroutliner"), 0x1009);
	gNameService->Register(cRZString("coloroutlineb"), 0x100A);
}

#pragma code_seg(".text$00953A9D")
void Register_GZWinOutline()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinOutline"), 0x4303E5B6);
	gNameService->Register(cRZString("IGZWinOutline"), 0xE303E5AE);
	p.id = 0xE303E5AE; p.value = (uint32_t)&Fac00951084;
	r = gFactoryMap.Insert(p);
	p.id = 0x4303E5B6; p.value = 0xE303E5AE;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("colordark"), 0x1100);
	gNameService->Register(cRZString("colorlight"), 0x1101);
	gNameService->Register(cRZString("node"), 0x1102);
}

#pragma code_seg(".text$00953BF0")
void Register_SC3WinGen()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("SC3WinGen"), 0x4386D516);
	gNameService->Register(cRZString("GZWinGen"), 0x4386D516);
	gNameService->Register(cRZString("IGZWinGen"), 0x5386D516);
	p.id = 0x5386D516; p.value = (uint32_t)&Fac009513BC;
	r = gFactoryMap.Insert(p);
	p.id = 0x4386D516; p.value = 0x5386D516;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("userdata"), 0x10000);
	gNameService->Register(cRZString("blttype"), 0x10001);
	gNameService->Register(cRZString("tiled"), 0x0);
	gNameService->Register(cRZString("edge"), 0x2);
	gNameService->Register(cRZString("divider"), 0x10002);
	gNameService->Register(cRZString("bluebar"), 0x10003);
	gNameService->Register(cRZString("moveable"), 0x10004);
	gNameService->Register(cRZString("sizeable"), 0x10005);
	gNameService->Register(cRZString("defaultkeys"), 0x10006);
	gNameService->Register(cRZString("closevisible"), 0x10007);
	gNameService->Register(cRZString("gobackvisible"), 0x10008);
	gNameService->Register(cRZString("minmaxvisible"), 0x10009);
	gNameService->Register(cRZString("closedisabled"), 0x1000A);
	gNameService->Register(cRZString("gobackdisabled"), 0x1000B);
	gNameService->Register(cRZString("minmaxdisabled"), 0x1000C);
	gNameService->Register(cRZString("titlebar"), 0x1000D);
	gNameService->Register(cRZString("paint"), 0x1000E);
	gNameService->Register(cRZString("sidebar"), 0x1000F);
}

#pragma code_seg(".text$009552BE")
void Register_GZWinFileBrowser()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinFileBrowser"), 0x1AA52EA4);
	gNameService->Register(cRZString("IGZWinFileBrowser"), 0x3AA52E64);
	p.id = 0x3AA52E64; p.value = (uint32_t)&Fac00954212;
	r = gFactoryMap.Insert(p);
	p.id = 0x1AA52EA4; p.value = 0x3AA52E64;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("defaultpath"), 0x1301);
	gNameService->Register(cRZString("backdir"), 0x1302);
	gNameService->Register(cRZString("dir"), 0x1303);
	gNameService->Register(cRZString("file"), 0x1304);
	gNameService->Register(cRZString("defaultselectiontype"), 0x1305);
	gNameService->Register(cRZString("defaultselectionname"), 0x1306);
	gNameService->Register(cRZString("defaultselectionextension"), 0x1307);
	gNameService->Register(cRZString("bynameascending"), 0x1308);
	gNameService->Register(cRZString("bynamedescending"), 0x1309);
	gNameService->Register(cRZString("byextensionascending"), 0x130A);
	gNameService->Register(cRZString("byextensiondescending"), 0x130B);
	gNameService->Register(cRZString("filesortprimary"), 0x130C);
	gNameService->Register(cRZString("filesortsecondary"), 0x130D);
	gNameService->Register(cRZString("topascending"), 0x130E);
	gNameService->Register(cRZString("topdescending"), 0x130F);
	gNameService->Register(cRZString("bottomascending"), 0x1310);
	gNameService->Register(cRZString("bottomdescending"), 0x1311);
	gNameService->Register(cRZString("directorysort"), 0x1312);
	gNameService->Register(cRZString("icon"), 0x1313);
	gNameService->Register(cRZString("name"), 0x1314);
	gNameService->Register(cRZString("extension"), 0x1315);
	gNameService->Register(cRZString("empty"), 0x1316);
	gNameService->Register(cRZString("unused"), 0x1317);
	gNameService->Register(cRZString("default"), 0x1318);
	gNameService->Register(cRZString("column1data"), 0x1319);
	gNameService->Register(cRZString("column2data"), 0x131A);
	gNameService->Register(cRZString("column3data"), 0x131B);
	gNameService->Register(cRZString("filenamefont"), 0x131C);
	gNameService->Register(cRZString("filenameforegroundcolor"), 0x131D);
	gNameService->Register(cRZString("filenamebackgroundcolor"), 0x131E);
	gNameService->Register(cRZString("filenameforegroundcolordisabled"), 0x131F);
	gNameService->Register(cRZString("filenamebackgroundcolordisabled"), 0x1320);
	gNameService->Register(cRZString("filenameforegroundcolorhilited"), 0x1321);
	gNameService->Register(cRZString("filenamebackgroundcolorhilited"), 0x1322);
	gNameService->Register(cRZString("filenamealignment"), 0x1323);
	gNameService->Register(cRZString("fileextensionfont"), 0x1324);
	gNameService->Register(cRZString("fileextensionforegroundcolor"), 0x1325);
	gNameService->Register(cRZString("fileextensionbackgroundcolor"), 0x1326);
	gNameService->Register(cRZString("fileextensionforegroundcolordisabled"), 0x1327);
	gNameService->Register(cRZString("fileextensionbackgroundcolordisabled"), 0x1328);
	gNameService->Register(cRZString("fileextensionforegroundcolorhilited"), 0x1329);
	gNameService->Register(cRZString("fileextensionbackgroundcolorhilited"), 0x132A);
	gNameService->Register(cRZString("fileextensionalignment"), 0x132B);
	gNameService->Register(cRZString("drivenamefont"), 0x132C);
	gNameService->Register(cRZString("drivenameforegroundcolor"), 0x132D);
	gNameService->Register(cRZString("drivenamebackgroundcolor"), 0x132E);
	gNameService->Register(cRZString("drivenameforegroundcolordisabled"), 0x132F);
	gNameService->Register(cRZString("drivenamebackgroundcolordisabled"), 0x1330);
	gNameService->Register(cRZString("drivenameforegroundcolorhilited"), 0x1331);
	gNameService->Register(cRZString("drivenamebackgroundcolorhilited"), 0x1332);
	gNameService->Register(cRZString("drivenamealignment"), 0x1333);
	gNameService->Register(cRZString("iconcolumnwidth"), 0x1334);
	gNameService->Register(cRZString("extensioncolumnwidth"), 0x1335);
	gNameService->Register(cRZString("rowheight"), 0x1336);
	gNameService->Register(cRZString("linegridenabled"), 0x1337);
	gNameService->Register(cRZString("linegridcolor"), 0x1338);
	gNameService->Register(cRZString("columngridenabled"), 0x1339);
	gNameService->Register(cRZString("columngridcolor"), 0x133A);
	gNameService->Register(cRZString("highlightcolorforeground"), 0x133B);
	gNameService->Register(cRZString("highlightcolorbackground"), 0x133C);
	gNameService->Register(cRZString("backdirtext"), 0x133D);
	gNameService->Register(cRZString("drivelistsize"), 0x133E);
	gNameService->Register(cRZString("backgroundcolor"), 0x133F);
	gNameService->Register(cRZString("backgroundimage"), 0x1340);
	gNameService->Register(cRZString("backgroundtransparent"), 0x1341);
	gNameService->Register(cRZString("filter"), 0x1342);
}

#pragma code_seg(".text$00957C88")
void Register_GZWinOptGrp()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinOptGrp"), 0xA1336CC1);
	gNameService->Register(cRZString("IGZWinOptGrp"), 0xA1336CC0);
	p.id = 0xA1336CC0; p.value = (uint32_t)&Fac00956C46;
	r = gFactoryMap.Insert(p);
	p.id = 0xA1336CC1; p.value = 0xA1336CC0;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("maincaption"), 0xF00);
	gNameService->Register(cRZString("itemcaption"), 0xF01);
	gNameService->Register(cRZString("drawfill"), 0xF02);
	gNameService->Register(cRZString("labelfont"), 0xF03);
	gNameService->Register(cRZString("buttonfont"), 0xF04);
	gNameService->Register(cRZString("labelfontcolornormal"), 0xF05);
	gNameService->Register(cRZString("labelfontcolordisabled"), 0xF06);
	gNameService->Register(cRZString("buttonfontcolornormal"), 0xF07);
	gNameService->Register(cRZString("buttonfontcolorhilited"), 0xF08);
	gNameService->Register(cRZString("buttonfontcolordisabled"), 0xF09);
	gNameService->Register(cRZString("captiontextresid"), 0xF0A);
	gNameService->Register(cRZString("backimage"), 0xF0B);
	gNameService->Register(cRZString("autofilltype"), 0xF0C);
	gNameService->Register(cRZString("option"), 0xF0D);
	gNameService->Register(cRZString("automatic"), 0xF0E);
	gNameService->Register(cRZString("manual"), 0xF0F);
	gNameService->Register(cRZString("autofillsize"), 0xF10);
	gNameService->Register(cRZString("optionmoveto"), 0xF11);
	gNameService->Register(cRZString("optionsetsize"), 0xF12);
}

#pragma code_seg(".text$009599D2")
void Register_GZWinTreeView()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinTreeView"), 0x3AE8BAE1);
	gNameService->Register(cRZString("IGZWinTreeView"), 0x3AE8BAD2);
	p.id = 0x3AE8BAD2; p.value = (uint32_t)&Fac009586B0;
	r = gFactoryMap.Insert(p);
	p.id = 0x3AE8BAE1; p.value = 0x3AE8BAD2;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("displayroot"), 0x1401);
	gNameService->Register(cRZString("displaynodeicons"), 0x1402);
	gNameService->Register(cRZString("displaytreelines"), 0x1403);
	gNameService->Register(cRZString("multiselect"), 0x1404);
	gNameService->Register(cRZString("icongutter"), 0x1405);
	gNameService->Register(cRZString("minmaxboxsize"), 0x1406);
	gNameService->Register(cRZString("roottext"), 0x1407);
	gNameService->Register(cRZString("rooticon"), 0x1408);
	gNameService->Register(cRZString("rooticonselected"), 0x1409);
	gNameService->Register(cRZString("rooticonexpanded"), 0x140A);
	gNameService->Register(cRZString("rooticonexpandedselected"), 0x140B);
	gNameService->Register(cRZString("rootcolorforeground"), 0x140C);
	gNameService->Register(cRZString("rootcolorbackground"), 0x140D);
	gNameService->Register(cRZString("rootcolorforegroundhilited"), 0x140E);
	gNameService->Register(cRZString("rootcolorbackgroundhilited"), 0x140F);
	gNameService->Register(cRZString("rootfont"), 0x1410);
	gNameService->Register(cRZString("rootexpanded"), 0x1411);
	gNameService->Register(cRZString("rootselected"), 0x1412);
}

#pragma code_seg(".text$0095B021")
void Register_GZWinGrid()
{
	tIdPair p; tIdPairRet r;
	gNameService->Register(cRZString("GZWinGrid"), 0xDAA6B9BF);
	gNameService->Register(cRZString("IGZWinGrid"), 0xDAA6B9BE);
	p.id = 0xDAA6B9BE; p.value = (uint32_t)&Fac0095A250;
	r = gFactoryMap.Insert(p);
	p.id = 0xDAA6B9BF; p.value = 0xDAA6B9BE;
	r = gIdMap.Insert(p);
	gNameService->Register(cRZString("fontcolor"), 0x1601);
	gNameService->Register(cRZString("textalign"), 0x1602);
	gNameService->Register(cRZString("textwrapping"), 0x1603);
	gNameService->Register(cRZString("olinecolor"), 0x1604);
	gNameService->Register(cRZString("selrule"), 0x1605);
	gNameService->Register(cRZString("maxselcount"), 0x1606);
	gNameService->Register(cRZString("dcolwidth"), 0x1607);
	gNameService->Register(cRZString("drowheight"), 0x1608);
	gNameService->Register(cRZString("enablehdr"), 0x1609);
	gNameService->Register(cRZString("colhdrsz"), 0x160A);
	gNameService->Register(cRZString("rowhdrsz"), 0x160B);
	gNameService->Register(cRZString("fnone"), 0x160C);
	gNameService->Register(cRZString("fedit"), 0x160D);
	gNameService->Register(cRZString("fhscroll"), 0x160E);
	gNameService->Register(cRZString("fvscroll"), 0x160F);
	gNameService->Register(cRZString("fcolheading"), 0x1610);
	gNameService->Register(cRZString("frowheading"), 0x1611);
	gNameService->Register(cRZString("fcolgrid"), 0x1612);
	gNameService->Register(cRZString("frowgrid"), 0x1613);
	gNameService->Register(cRZString("finsmode"), 0x1614);
	gNameService->Register(cRZString("fopqbkgnd"), 0x1615);
	gNameService->Register(cRZString("fdoutline"), 0x1616);
	gNameService->Register(cRZString("fdgridoutline"), 0x1617);
	gNameService->Register(cRZString("fcellwrap"), 0x1618);
	gNameService->Register(cRZString("fallownosel"), 0x1619);
	gNameService->Register(cRZString("ffixcolcnt"), 0x161A);
	gNameService->Register(cRZString("ffixrowcnt"), 0x161B);
	gNameService->Register(cRZString("fdpastlastcol"), 0x161C);
	gNameService->Register(cRZString("fdpastlastrow"), 0x161D);
	gNameService->Register(cRZString("fcelloverlap"), 0x161E);
	gNameService->Register(cRZString("fdrpdnmenu"), 0x161F);
	gNameService->Register(cRZString("fhlcelldata"), 0x1620);
	gNameService->Register(cRZString("fdefault"), 0x1621);
	gNameService->Register(cRZString("fall"), 0x1622);
	gNameService->Register(cRZString("colgridclr"), 0x1623);
	gNameService->Register(cRZString("rowgridclr"), 0x1624);
	gNameService->Register(cRZString("wingridcell"), 0x1625);
	gNameService->Register(cRZString("wingridrow"), 0x1627);
	gNameService->Register(cRZString("wingridcol"), 0x1626);
}

#pragma code_seg()
