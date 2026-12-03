
// Two game COM directors in one source file (names not known): 0xE8C5B006
// with seventeen class factories, and 0x64B2A903, which registers the
// graphics driver classes (among them the OpenGL driver, nSGLGL::cGDriver).
#include "GZCOMDirectorSupport.h"

uint32_t GetClassID793070();  // 0x00793070
cIGZUnknown *Create793D20();  // 0x00793D20
uint32_t GetClassID7A6580();  // 0x007A6580
cIGZUnknown *Create7A8AF0();  // 0x007A8AF0
uint32_t GetClassID797BB0();  // 0x00797BB0
cIGZUnknown *Create797F20();  // 0x00797F20
uint32_t GetClassID793EA0();  // 0x00793EA0
cIGZUnknown *Create7941C0();  // 0x007941C0
uint32_t GetClassID7BE6F0();  // 0x007BE6F0
cIGZUnknown *Create7BE740();  // 0x007BE740
cIGZUnknown *Create4E13E0();  // 0x004E13E0
uint32_t GetClassID87E0A0();  // 0x0087E0A0 (the OpenGL driver's class ID)
cIGZUnknown *CreateGLDriver();  // 0x0087E1D0 (nSGLGL::cGDriver::Create)
uint32_t GetClassID8DA490();  // 0x008DA490
cIGZUnknown *Create8DCD30();  // 0x008DCD30
uint32_t GetClassID886E00();  // 0x00886E00
cIGZUnknown *Create886700();  // 0x00886700

DECLARE_OPAQUE_CLASS_AT(cClass28C5A41F, 0x9E8, 0xE0)   // constructor 0x007A0D50
DECLARE_OPAQUE_CLASS_AT(cClassC918C6FF, 0x154, 0xD8)   // constructor 0x0047C990
DECLARE_OPAQUE_CLASS_AT(cClass4918C704, 0x1E8, 0xD8)   // constructor 0x0047DA80
DECLARE_OPAQUE_CLASS_AT(cClass29AAD0F6, 0x154, 0xD8)   // constructor 0x0049A460
DECLARE_OPAQUE_CLASS_AT(cClass29AB0142, 0x1F8, 0xD8)   // constructor 0x00499E00
DECLARE_OPAQUE_CLASS_AT(cClassC7A0E17E, 0x134, 0x4)   // constructor 0x007A9770
DECLARE_OPAQUE_CLASS_AT(cClassAA5C2F86, 0x10C, 0x4)   // constructor 0x007BF5E0
DECLARE_OPAQUE_CLASS(cClass89E1567C, 0x128)   // constructor 0x0079C560
DECLARE_OPAQUE_CLASS_AT(cClass2AC45173_79C6A0, 0x15C, 0x4)   // constructor 0x0079C6A0
DECLARE_OPAQUE_CLASS_AT(cClassCBCBF1E0, 0x108, 0x4)   // constructor 0x007628E0

class cCOMDirectorE8C5B006 : public cRZCOMDllDirector
{
public:
	cCOMDirectorE8C5B006();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00466080")
static cIGZUnknown *CreateClass28C5A41F()
{
	return new cClass28C5A41F;
}

#pragma code_seg(".text$004660B0")
static cIGZUnknown *CreateClassC918C6FF()
{
	return new cClassC918C6FF;
}

#pragma code_seg(".text$004660E0")
static cIGZUnknown *CreateClass4918C704()
{
	return new cClass4918C704;
}

#pragma code_seg(".text$00466110")
static cIGZUnknown *CreateClass29AAD0F6()
{
	return new cClass29AAD0F6;
}

#pragma code_seg(".text$00466140")
static cIGZUnknown *CreateClass29AB0142()
{
	return new cClass29AB0142;
}

#pragma code_seg(".text$00466170")
static cIGZUnknown *CreateClassC7A0E17E()
{
	return new cClassC7A0E17E;
}

#pragma code_seg(".text$004661A0")
static cIGZUnknown *CreateClassAA5C2F86()
{
	return new cClassAA5C2F86;
}

#pragma code_seg(".text$004661D0")
static cIGZUnknown *CreateClass89E1567C()
{
	return new cClass89E1567C;
}

#pragma code_seg(".text$004661F0")
static cIGZUnknown *CreateClass2AC45173()
{
	return new cClass2AC45173_79C6A0;
}

#pragma code_seg(".text$00466220")
static cIGZUnknown *CreateClassCBCBF1E0()
{
	return new cClassCBCBF1E0;
}

#pragma code_seg(".text$004662B0")
cCOMDirectorE8C5B006::cCOMDirectorE8C5B006()
{
	AddCls(GetClassID793070(), Create793D20);
	AddCls(GetClassID7A6580(), Create7A8AF0);
	AddCls(GetClassID797BB0(), Create797F20);
	AddCls(GetClassID793EA0(), Create7941C0);
	AddCls(GetClassID7BE6F0(), Create7BE740);
	AddCls(0x28C5A41F, CreateClass28C5A41F);
	AddCls(0xC918C6FF, CreateClassC918C6FF);
	AddCls(0x4918C704, CreateClass4918C704);
	AddCls(0x8918C708, Create4E13E0);
	AddCls(0xE918C70C, Create4E13E0);
	AddCls(0x29AAD0F6, CreateClass29AAD0F6);
	AddCls(0x29AB0142, CreateClass29AB0142);
	AddCls(0xC7A0E17E, CreateClassC7A0E17E);
	AddCls(0xAA5C2F86, CreateClassAA5C2F86);
	AddCls(0x89E1567C, CreateClass89E1567C);
	AddCls(0x2AC45173, CreateClass2AC45173);
	AddCls(0xCBCBF1E0, CreateClassCBCBF1E0);
}

#pragma code_seg(".text$004663F0")
uint32_t cCOMDirectorE8C5B006::GetDirectorID() const
{
	return 0xE8C5B006;
}

class cCOMDirector64B2A903 : public cRZCOMDllDirector
{
public:
	cCOMDirector64B2A903();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00466250")
cCOMDirector64B2A903::cCOMDirector64B2A903()
{
	AddCls(GetClassID87E0A0(), CreateGLDriver);
	AddCls(GetClassID8DA490(), Create8DCD30);
	AddCls(GetClassID886E00(), Create886700);
}

#pragma code_seg(".text$004662A0")
uint32_t cCOMDirector64B2A903::GetDirectorID() const
{
	return 0x64B2A903;
}

#pragma code_seg(".text$00466440")
cRZCOMDllDirector *GetCOMDirector64B2A903()
{
	static cCOMDirector64B2A903 sDirector;
	return &sDirector;
}

#pragma code_seg(".text$00466400")
cRZCOMDllDirector *GetCOMDirectorE8C5B006()
{
	static cCOMDirectorE8C5B006 sDirector;
	return &sDirector;
}

#pragma code_seg()
