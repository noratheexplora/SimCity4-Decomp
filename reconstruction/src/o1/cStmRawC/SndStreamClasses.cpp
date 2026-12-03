// flags: o1
// Constructors and destructors of the two sound stream readers: the winmm
// RIFF WAVE reader (vtable 0x00AD74B8, ctor 0x0096B919) and the raw XA file
// reader (vtable 0x00ACD7520, ctor 0x0096B1F5). Names inferred.
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

void RZSTLFree(void *p);   // 0x0090CF63

struct cStrObj
{
	u32 vp;
	u32 p;
	u32 b[3];
	cStrObj(const char *s);        // 0x00408480
	~cStrObj() { if (p) RZSTLFree((void *)p); }
};

struct cLIText
{
	cLIText();                     // 0x00578390
	virtual ~cLIText();            // 0x00414250
	u32 b[4];
	void *Assign(const cStrObj &s);   // 0x00424380 (cRZString::Assign)
};

class cStmWavC
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual bool Close8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void v19(); virtual void v20(); virtual ~cStmWavC();
	virtual void v22(); virtual void v23(); virtual void v24();
	cStmWavC();

	cLIText name;       // +4
	u32 hmmio;          // +0x18
	u8 riff[0x14];      // +0x1C
	u8 data[0x14];      // +0x30
	u8 wfx[0x12];       // +0x44
	u16 pad56;
	u32 error;          // +0x58
	u32 f5c;            // +0x5C
	u32 f60;            // +0x60
};

class cStmRawC
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual bool Close8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void v19(); virtual void v20(); virtual ~cStmRawC();
	virtual void v22(); virtual void v23();
	cStmRawC();
	bool CloseRaw();     // 0x0096ADBF, the direct call target of the destructor

	u32 f4;
	cLIText name;       // +8
	u32 block;          // +0x1C
	u8 buf[0xF00];      // +0x20
	u32 pos;            // +0xF20
	u32 file;           // +0xF24
	u8 padF28[0xF38 - 0xF28];
	u32 s[8];           // +0xF38
	u8 padF58[0xF68 - 0xF58];
	u8 fmt[0x14];       // +0xF68
	u32 error;          // +0xF7C
	u32 savedPos;       // +0xF80
};

#pragma code_seg(".text$0096B1DD")
typedef bool (__fastcall *PFNCloseWav)(cStmWavC *);
cStmWavC::~cStmWavC()
{
	(*(PFNCloseWav *)0x00AD74D8)(this);
}

#pragma code_seg(".text$0096B1F5")
cStmRawC::cStmRawC()
{
	file = 0;
	error = 0;
	block = 0;
	memset(fmt, 0, 0x14);
	f4 = 0;
	s[0] = 0;
	s[1] = 0;
	s[2] = 0;
	s[3] = 0;
	s[4] = 0;
	s[5] = 0;
	s[6] = 0;
	s[7] = 0;
}

#pragma code_seg(".text$0096B81C")
cStmRawC::~cStmRawC()
{
	CloseRaw();
}

#pragma code_seg(".text$0096B919")
cStmWavC::cStmWavC()
{
	error = 0;
	hmmio = 0;
	f5c = 0;
	f60 = 0;
	memset(riff, 0, 0x14);
	memset(data, 0, 0x14);
	memset(wfx, 0, 0x12);
	cStrObj tmp("");
	name.Assign(tmp);
}

#pragma code_seg()
