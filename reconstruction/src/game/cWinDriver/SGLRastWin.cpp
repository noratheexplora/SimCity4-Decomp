// Software rasterizer: window-owning driver object, shutdown helpers (names inferred).
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

extern "C" __declspec(dllimport) int __stdcall KillTimer(void *hwnd, u32 id);
extern "C" __declspec(dllimport) u32 __stdcall SetTimer(void *hwnd, u32 id, u32 ms, void *proc);
extern "C" __declspec(dllimport) void *__stdcall GetModuleHandleA(const char *name);
extern "C" __declspec(dllimport) int __stdcall UnregisterClassA(const char *name, void *inst);

extern const char *gWndClassName;   // 0x00B16108

struct cRunner   // object at +0x37c
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void Stop();   // slot 4
};

struct cDevice   // object at +0x384
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void Slot10();
	virtual void Slot11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual bool Slot20();
};

struct sIntVec { int *begin; int *end; int *cap; };
struct sRec52 { u8 b[52]; };   // video mode entry

class cWinDriver
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual void v39();
	virtual void v40();
	virtual void v41();
	virtual void v42();
	virtual void v43();
	virtual void v44();
	virtual void v45();
	virtual void v46();
	virtual void v47();
	virtual void v48();
	virtual void v49();
	virtual void v50();
	virtual void v51();
	virtual void v52();
	virtual void v53();
	virtual void v54();
	virtual void v55();
	virtual void v56();
	virtual void v57();
	virtual void v58();
	virtual void v59();
	virtual void v60();
	virtual void v61();
	virtual void v62();
	virtual void v63();
	virtual void v64();
	virtual void v65();
	virtual void Slot66(i32 a, i32 b, i32 c, i32 d);
	char pad0[0x37c - 4];
	cRunner *runner;       // +0x37c
	u32 pad1;
	cDevice *device;       // +0x384
	u8 flag388, flag389;
	u8 pad2[2];
	void *hwnd;            // +0x38c
	u8 pad3[0x39c - 0x390];
	sRec52 *recBegin;      // +0x39c
	sRec52 *recEnd;        // +0x3a0
	u8 pad4[0x3f8 - 0x3a4];
	sIntVec *vecBegin;     // +0x3f8
	sIntVec *vecEnd;       // +0x3fc

	void StopTimer();      // 0x008E12A0
	void Shutdown();       // 0x008E1240

};

#pragma code_seg(".text$008E1240")
void cWinDriver::Shutdown()
{
	if (recEnd - recBegin != 0)
	{
		runner->Stop();
		Slot66(-1, 0, 0, 0);
		UnregisterClassA(gWndClassName, GetModuleHandleA(0));
	}
}

#pragma code_seg(".text$008E12A0")
void cWinDriver::StopTimer()
{
	KillTimer(hwnd, 0x39a6);
	device->Slot11();
	device->v4();
	flag389 = 0;
}
#pragma code_seg()
