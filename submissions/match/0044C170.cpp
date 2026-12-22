// SC4Main: creates the framework and the application object, runs them and tears them down
#include "gzcom.h"

struct _EXCEPTION_POINTERS;
extern "C" struct _EXCEPTION_POINTERS *__cdecl _exception_info(void);
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall ExitProcess(unsigned int exitCode);

#define SLOT4(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();

class cRZCmdLine;
class cIGZMessage2;
class cGZMessage;

class cRZCrashReporter
{
public:
	long HandleException(_EXCEPTION_POINTERS *exception);   // 0x00920415
};

class cIGZApp : public cIGZUnknown {};

class cGZFramework
{
public:
	cGZFramework();   // 0x0087AD42
	SLOT4(0x00, 0x04, 0x08, 0x0c) SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c)
	SLOT4(0x40, 0x44, 0x48, 0x4c) SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c) SLOT4(0x70, 0x74, 0x78, 0x7c)
	SLOT4(0x80, 0x84, 0x88, 0x8c) SLOT4(0x90, 0x94, 0x98, 0x9c)
	virtual ~cGZFramework();   // +0xa0
	static int Main(const cRZCmdLine &cmdLine, bool unknown);   // 0x0087B0B9
	char pad_0x04[0x150 - 4];
};

class cSC4Framework : public cGZFramework
{
public:
	cSC4Framework();   // 0x00472E10
};

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *message) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, cGZMessage &message) = 0; };

class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c) SLOT4(0x40, 0x44, 0x48, 0x4c)
	SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c) SLOT4(0x70, 0x74, 0x78, 0x7c) SLOT4(0x80, 0x84, 0x88, 0x8c)
	SLOT4(0x90, 0x94, 0x98, 0x9c) SLOT4(0xa0, 0xa4, 0xa8, 0xac) virtual void vfn_0xb0();
	virtual cRZCrashReporter *GetCrashReporter() = 0;   // +0xb4
};

class cRZSystemService : public cIGZUnknown
{
public:
	char pad_0x04[0x1c - 4];
};
class cGZApp : public cRZSystemService, public cIGZApp {};

class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App, public cGZApp
{
public:
	cSC4App(const char *name);   // 0x0044ACD0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &message);
	virtual bool DoMessage(cIGZMessage2 *message);
	virtual bool DoMessage(void *window, cGZMessage &message);
	virtual cRZCrashReporter *GetCrashReporter();
	char pad_0x30[0x670 - 0x30];
};
#undef SLOT4

void RZSetFramework(cGZFramework *framework);   // 0x008793BD
void RZSetApplication(cIGZApp *application);    // 0x008793DD
void SC4DisplayResourceError(int error);        // 0x005F8D40

extern bool gUseSC4Framework;          // 0x00B21428
extern const char *gApplicationName;   // 0x00B07EC4
extern bool gSkipResourceError;        // 0x00B07EE0
extern int gResourceError;             // 0x00B21420

#pragma code_seg(".text$0044C170")
int SC4Main(const cRZCmdLine &cmdLine, bool unknown)
{
	cGZFramework *framework;
	if (gUseSC4Framework)
		framework = new cSC4Framework;
	else
		framework = new cGZFramework;

	cSC4App *app = new cSC4App(gApplicationName);
	app->AddRef();

	int result;
	__try
	{
		RZSetFramework(framework);
		RZSetApplication(app);
		result = cGZFramework::Main(cmdLine, unknown);
		app->Release();
		delete framework;
		if (!gSkipResourceError)
			SC4DisplayResourceError(gResourceError);
	}
	__except (app->GetCrashReporter()->HandleException(_exception_info()), 1)
	{
		ExitProcess(0);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
