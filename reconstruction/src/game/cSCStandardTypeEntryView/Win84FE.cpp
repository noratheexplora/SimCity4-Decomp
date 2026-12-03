// flags: none
// Window classes built on cWin687C20 that director 0x84FE3294's factories
// create, outside the director's own file: the base class's constructor and
// four subclasses (three with a vector member) with their factories and
// destructors. Slot numbering as in COMDirector84FE3294.cpp.
#include <vector>
#include "GZCOMDirectorSupport.h"

class cWin687C20Primary
{
public:
	virtual void P000();
	virtual void P001();
	virtual void P002();
	virtual void P003();
	virtual void P004();
	virtual void P005();
	virtual void P006();
	virtual void P007();
	virtual void P008();
	virtual void P009();
	virtual void P010();
	virtual void P011();
	virtual void P012();
	virtual void P013();
	virtual void P014();
	virtual void P015();
	virtual void P016();
	virtual void P017();
	virtual void P018();
	virtual void P019();
	virtual void P020();
	virtual void P021();
	virtual void P022();
	virtual void P023();
	virtual void P024();
	virtual void P025();
	virtual void P026();
	virtual void P027();
	virtual void P028();
	virtual void P029();
	virtual void P030();
	virtual void P031();
	virtual void P032();
	virtual void P033();
	virtual void P034();
	virtual void P035();
	virtual void P036();
	virtual void P037();
	virtual void P038();
	virtual void P039();
	virtual void P040();
	virtual void P041();
	virtual void P042();
	virtual void P043();
	virtual void P044();
	virtual void P045();
	virtual void P046();
	virtual void P047();
	virtual void P048();
	virtual void P049();
	virtual void P050();
	virtual void P051();
	virtual void P052();
	virtual void P053();
	virtual void P054();
	virtual void P055();
	virtual void P056();
	virtual void P057();
	virtual void P058();
	virtual void P059();
	virtual void P060();
	virtual void P061();
	virtual void P062();
	virtual void P063();
	virtual void P064();
	virtual void P065();
	virtual void P066();
	virtual void P067();
	virtual void P068();
	virtual void P069();
	virtual void P070();
	virtual void P071();
	virtual void P072();
	virtual void P073();
	virtual void P074();
	virtual void P075();
	virtual void P076();
	virtual void P077();
	virtual void P078();
	virtual void P079();
	virtual void P080();
	virtual void P081();
	virtual void P082();
	virtual void P083();
	virtual void P084();
	virtual void P085();
	virtual void P086();
	virtual void P087();
	virtual void P088();
	virtual void P089();
	virtual void P090();
	virtual void P091();
	virtual void P092();
	virtual void P093();
	virtual void P094();
	virtual void P095();
	virtual void P096();
	virtual void P097();
	virtual void P098();
	virtual void P099();
	virtual void P100();
	virtual void P101();
	virtual void P102();
	virtual void P103();
	virtual void P104();
	virtual void P105();
	virtual void P106();
	virtual void P107();
	virtual void P108();
	virtual void P109();
	virtual void P110();
	virtual void P111();
	virtual void P112();
	virtual void P113();
	virtual void P114();
	virtual void P115();
	virtual void P116();
	virtual void P117();
	virtual void P118();
	virtual void P119();
	virtual void P120();
	virtual void P121();
	virtual void P122();
	virtual void P123();
	virtual void P124();
	virtual void P125();
	virtual void P126();
	virtual void P127();
	virtual void P128();
	virtual void P129();
	virtual void P130();
	virtual void P131();
	virtual void P132();
	virtual void P133();
	virtual void P134();
	virtual void P135();
	virtual void P136();
	virtual void P137();
	virtual void P138();
	virtual void P139();
	virtual void P140();
	virtual void P141();
	virtual void P142();
	virtual void P143();
	virtual void P144();
	virtual void P145();
	virtual void P146();
	virtual void P147();
	cWin687C20Primary();             // 0x0099D938
	virtual ~cWin687C20Primary();   // (slot 148) 0x0099E1A2
	uint32_t MakeColor(uint32_t red, uint32_t green, uint32_t blue);   // 0x0099BADC
	virtual void P149();
	virtual void P150();
protected:
	uint8_t primaryData[0xD8 - 4];
};

class cWin687C20Secondary   // (an interface at +0xD8: its first slots adjust and forward)
{
public:
	virtual void S000() = 0;
	virtual void S001() = 0;
	virtual void S002() = 0;
	virtual void S003() = 0;
	virtual void S004() = 0;
	virtual void S005() = 0;
	virtual void S006() = 0;
	virtual void S007() = 0;
	virtual void S008() = 0;
};

// (a member object at +0xDC; class not known)
class cWinMember687C20
{
public:
	cWinMember687C20();    // 0x009166D4
	~cWinMember687C20();   // 0x00915EB5
private:
	uint8_t data[0x14];
};

class cWin687C20 : public cWin687C20Primary, public cWin687C20Secondary
{
public:
	cWin687C20();
	~cWin687C20() {}

	// (the interface at +0xD8 is pure; these are its implementations)
	virtual void S000();
	virtual void S001();
	virtual void S002();
	virtual void S003();
	virtual void S004();
	virtual void S005();
	virtual void S006();
	virtual void S007();
	virtual void S008();

protected:
	cWinMember687C20 member;   // +0xDC
	uint32_t color0;           // +0xF0
	uint32_t color1;           // +0xF4
	uint32_t color2;           // +0xF8
	uint32_t unknownFC;        // +0xFC
};

#pragma code_seg(".text$00687C20")
cWin687C20::cWin687C20()
{
	color0 = MakeColor(0, 0, 0);
	color1 = MakeColor(0, 0, 0x80);
	color2 = MakeColor(0xFF, 0xFF, 0xFF);
	unknownFC = 0;
}

// vtable 0x00AAFF28
class cWin0A09AC46 : public cWin687C20
{
public:
	virtual void P004();   // 0x00689E50
	virtual void S007();   // 0x0068A640
};

// vtable 0x00AB01A8
class cWin8739DFC1 : public cWin687C20
{
public:
	~cWin8739DFC1();
	virtual void P004();   // 0x0068ACB0
	virtual void S007();   // 0x00687AE0
private:
	std::vector<uint32_t> items;   // +0x100
};

// vtable 0x00AB0428
class cWin87C34EDA : public cWin687C20
{
public:
	~cWin87C34EDA();
	virtual void P004();   // 0x0068AE30
	virtual void S007();   // 0x00687CA0
private:
	std::vector<uint32_t> items;   // +0x100
};

// vtable 0x00AAD6A8
class cWinCA0CB10F : public cWin687C20
{
public:
	~cWinCA0CB10F();
	virtual void P003();   // 0x00666900
	virtual void P004();   // 0x006663A0
	virtual void S006();   // 0x006662F0
	virtual void S007();   // 0x00665CE0
private:
	std::vector<uint32_t> items;   // +0x100
};

#pragma code_seg(".text$00665C30")
cWinCA0CB10F::~cWinCA0CB10F()
{
}

#pragma code_seg(".text$00665C80")
cIGZUnknown *Create665C80()
{
	// (the cIGZUnknown is the interface at +0xD8)
	return reinterpret_cast<cIGZUnknown *>(static_cast<cWin687C20Secondary *>(new cWinCA0CB10F));
}

#pragma code_seg(".text$00687E20")
cIGZUnknown *Create687E20()
{
	// (the cIGZUnknown is the interface at +0xD8)
	return reinterpret_cast<cIGZUnknown *>(static_cast<cWin687C20Secondary *>(new cWin0A09AC46));
}

#pragma code_seg(".text$00687E80")
cWin8739DFC1::~cWin8739DFC1()
{
}

#pragma code_seg(".text$00687EF0")
cWin87C34EDA::~cWin87C34EDA()
{
}

#pragma code_seg(".text$00687F40")
cIGZUnknown *Create687F40()
{
	// (the cIGZUnknown is the interface at +0xD8)
	return reinterpret_cast<cIGZUnknown *>(static_cast<cWin687C20Secondary *>(new cWin8739DFC1));
}

#pragma code_seg(".text$00687FA0")
cIGZUnknown *Create687FA0()
{
	// (the cIGZUnknown is the interface at +0xD8)
	return reinterpret_cast<cIGZUnknown *>(static_cast<cWin687C20Secondary *>(new cWin87C34EDA));
}

#pragma code_seg()
