
// A game COM director (director ID 0x84FE3294; name not known): twenty-five
// class factories (the window classes built on 0x00687C20 are still in the
// scaffold); on start it registers one system service and adds its hooks.
#include "GZCOMDirectorSupport.h"

cIGZUnknown *Create687F40();  // 0x00687F40
cIGZUnknown *Create687FA0();  // 0x00687FA0
cIGZUnknown *Create665C80();  // 0x00665C80
cIGZUnknown *Create664750();  // 0x00664750
cIGZUnknown *Create662730();  // 0x00662730
cIGZUnknown *Create6836E0();  // 0x006836E0
cIGZUnknown *Create684260();  // 0x00684260
cIGZUnknown *Create687E20();  // 0x00687E20
uint32_t GetClassID680890();  // 0x00680890
cIGZUnknown *Create681CA0();  // 0x00681CA0
// A window base class (constructor 0x00687C20, destructor 0x00663FE0) and
// nine subclasses that differ only in primary slot 4, secondary slot 7 and
// their destructors. The two parts are declared with numbered slots only.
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
	virtual ~cWin687C20Primary();   // (slot 148)
	virtual void P149();
	virtual void P150();
protected:
	uint8_t primaryData[0xD8 - 4];
};

class cWin687C20Secondary   // (an interface at +0xD8: its first slots adjust and forward)
{
public:
	virtual void S000();
	virtual void S001();
	virtual void S002();
	virtual void S003();
	virtual void S004();
	virtual void S005();
	virtual void S006();
	virtual void S007();
	virtual void S008();
};

class cWin687C20 : public cWin687C20Primary, public cWin687C20Secondary
{
public:
	cWin687C20();    // 0x00687C20
	~cWin687C20();   // 0x00663FE0
private:
	uint8_t data[0x100 - 0xDC];
};

// vtable 0x00AAB7D8
class cWin671E972A : public cWin687C20
{
public:
	virtual void P004();   // 0x00688000
	virtual void S007();   // 0x00688100
};

// vtable 0x00AABA58
class cWin490E01A7 : public cWin687C20
{
public:
	virtual void P004();   // 0x006881D0
	virtual void S007();   // 0x00688370
};

// vtable 0x00AABCD8
class cWinC71E972F : public cWin687C20
{
public:
	virtual void P004();   // 0x00688510
	virtual void S007();   // 0x006886A0
};

// vtable 0x00AABF58
class cWin471E9733 : public cWin687C20
{
public:
	virtual void P004();   // 0x00688830
	virtual void S007();   // 0x006889C0
};

// vtable 0x00AAC458
class cWin471E9737 : public cWin687C20
{
public:
	virtual void P004();   // 0x00688E90
	virtual void S007();   // 0x00689020
};

// vtable 0x00AAC6D8
class cWinC71E973C : public cWin687C20
{
public:
	virtual void P004();   // 0x006891D0
	virtual void S007();   // 0x00689360
};

// vtable 0x00AAC958
class cWinC71E9740 : public cWin687C20
{
public:
	virtual void P004();   // 0x00689510
	virtual void S007();   // 0x006896A0
};

// vtable 0x00AACBD8
class cWin871E9744 : public cWin687C20
{
public:
	virtual void P004();   // 0x00689830
	virtual void S007();   // 0x00689940
};

// vtable 0x00AAC1D8
class cWin47C35AFC : public cWin687C20
{
public:
	virtual void P004();   // 0x00688B50
	virtual void S007();   // 0x00688CE0
};


DECLARE_OPAQUE_CLASS(cClass453429B3_67E360, 0x28)   // constructor 0x0067E360
DECLARE_OPAQUE_CLASS(cClass053429C8_67E3A0, 0x28)   // constructor 0x0067E3A0
DECLARE_OPAQUE_CLASS_AT(cClass252EA0DF_668BA0, 0x4C, 0x4)   // constructor 0x00668BA0
DECLARE_OPAQUE_CLASS(cClass1A368ED8_686450, 0x114)   // constructor 0x00686450
DECLARE_OPAQUE_CLASS_AT(cClass071E971B_6647F0, 0x110, 0xD8)   // constructor 0x006647F0
DECLARE_OPAQUE_CLASS_AT(cClassE8DDA013_66B630, 0x110, 0xD8)   // constructor 0x0066B630
DECLARE_OPAQUE_CLASS(cClass69B6F01C_808900, 0x10)   // constructor 0x00808900

class cCOMDirector84FE3294 : public cRZCOMDllDirector
{
public:
	cCOMDirector84FE3294();
	virtual bool OnStart(cIGZCOM *com);
	// (all framework hooks are overridden; all but PreAppInit share a "return true" at 0x00648F00)
	virtual bool PreFrameworkInit();
	virtual bool PreAppInit();   // 0x00664540
	virtual bool PostAppInit();
	virtual bool PreAppShutdown();
	virtual bool PostAppShutdown();
	virtual bool PostSystemServiceShutdown();
	virtual bool AbortiveQuit();
	virtual bool OnInstall();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00664240")
static cIGZUnknown *CreateClass453429B3()
{
	return new cClass453429B3_67E360;
}

#pragma code_seg(".text$00664260")
static cIGZUnknown *CreateClass053429C8()
{
	return new cClass053429C8_67E3A0;
}

#pragma code_seg(".text$00664220")
static cIGZUnknown *CreateClass252EA0DF()
{
	return new cClass252EA0DF_668BA0;
}

#pragma code_seg(".text$00664280")
static cIGZUnknown *CreateClass1A368ED8()
{
	return new cClass1A368ED8_686450;
}

#pragma code_seg(".text$006648F0")
static cIGZUnknown *CreateClass071E971B()
{
	return new cClass071E971B_6647F0;
}

#pragma code_seg(".text$006642A0")
static cIGZUnknown *CreateClassE8DDA013()
{
	return new cClassE8DDA013_66B630;
}

#pragma code_seg(".text$00664510")
static cIGZUnknown *CreateClass69B6F01C()
{
	return new cClass69B6F01C_808900;
}

#pragma code_seg(".text$006642D0")
static cIGZUnknown *CreateClass671E972A()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin671E972A);
}

#pragma code_seg(".text$00664310")
static cIGZUnknown *CreateClass490E01A7()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin490E01A7);
}

#pragma code_seg(".text$00664350")
static cIGZUnknown *CreateClassC71E972F()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWinC71E972F);
}

#pragma code_seg(".text$00664390")
static cIGZUnknown *CreateClass471E9733()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin471E9733);
}

#pragma code_seg(".text$006643D0")
static cIGZUnknown *CreateClass471E9737()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin471E9737);
}

#pragma code_seg(".text$00664410")
static cIGZUnknown *CreateClassC71E973C()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWinC71E973C);
}

#pragma code_seg(".text$00664450")
static cIGZUnknown *CreateClassC71E9740()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWinC71E9740);
}

#pragma code_seg(".text$00664490")
static cIGZUnknown *CreateClass871E9744()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin871E9744);
}

#pragma code_seg(".text$006644D0")
static cIGZUnknown *CreateClass47C35AFC()
{
	return (cIGZUnknown *)static_cast<cWin687C20Secondary *>(new cWin47C35AFC);
}


#pragma code_seg(".text$00664920")
cCOMDirector84FE3294::cCOMDirector84FE3294()
{
	AddCls(0x453429B3, CreateClass453429B3);
	AddCls(0x053429C8, CreateClass053429C8);
	AddCls(0x252EA0DF, CreateClass252EA0DF);
	AddCls(0x1A368ED8, CreateClass1A368ED8);
	AddCls(0x8739DFC1, Create687F40);
	AddCls(0x87C34EDA, Create687FA0);
	AddCls(0xCA0CB10F, Create665C80);
	AddCls(0x071E971B, CreateClass071E971B);
	AddCls(0xE8DDA013, CreateClassE8DDA013);
	AddCls(0x671E9725, Create664750);
	AddCls(0x671E972A, CreateClass671E972A);
	AddCls(0x490E01A7, CreateClass490E01A7);
	AddCls(0xC71E972F, CreateClassC71E972F);
	AddCls(0x471E9733, CreateClass471E9733);
	AddCls(0x471E9737, CreateClass471E9737);
	AddCls(0xC71E973C, CreateClassC71E973C);
	AddCls(0xC71E9740, CreateClassC71E9740);
	AddCls(0x871E9744, CreateClass871E9744);
	AddCls(0xA73B81F0, Create662730);
	AddCls(0x67336285, Create6836E0);
	AddCls(0xA7847D6A, Create684260);
	AddCls(0x47C35AFC, CreateClass47C35AFC);
	AddCls(0x0A09AC46, Create687E20);
	AddCls(0x69B6F01C, CreateClass69B6F01C);
	AddCls(GetClassID680890(), Create681CA0);
}

#pragma code_seg(".text$00664AF0")
uint32_t cCOMDirector84FE3294::GetDirectorID() const
{
	return 0x84FE3294;
}

#pragma code_seg(".text$00664B00")
bool cCOMDirector84FE3294::OnStart(cIGZCOM *com)
{
	cIGZSystemService *service = NULL;
	GZCOM()->GetClassObject(0x252EA0DF, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
	}
	RZGetFramework()->AddHook(&static_cast<cIGZFrameworkHooks &>(*this));
	return true;
}

#pragma code_seg(".text$00664B60")
cRZCOMDllDirector *GetCOMDirector84FE3294()
{
	static cCOMDirector84FE3294 sDirector;
	return &sDirector;
}

#pragma code_seg()
