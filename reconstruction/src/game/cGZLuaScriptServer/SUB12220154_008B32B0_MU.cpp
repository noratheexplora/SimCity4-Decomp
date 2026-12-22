#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include <stddef.h>
#include <map>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

struct sLuaScript_008B32B0;

// interpreter wrapper handed out by the script manager
class cIGZLuaInterpreter_008B32B0 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_008B32B0();
	virtual void vfn_0x10_008B32B0();
	virtual void vfn_0x14_008B32B0();
	virtual void vfn_0x18_008B32B0();
	virtual void vfn_0x1c_008B32B0();
	virtual void vfn_0x20_008B32B0();
	virtual void vfn_0x24_008B32B0();
	virtual void vfn_0x28_008B32B0();
	virtual void vfn_0x2c_008B32B0();
	virtual void vfn_0x30_008B32B0();
	virtual void vfn_0x34_008B32B0();
	virtual void vfn_0x38_008B32B0();
	virtual void vfn_0x3c_008B32B0();
	virtual void vfn_0x40(int index);   // +0x40
	virtual void vfn_0x44_008B32B0();
	virtual void vfn_0x48_008B32B0();
	virtual void vfn_0x4c(int count);   // +0x4c
	virtual void vfn_0x50_008B32B0();
	virtual void vfn_0x54_008B32B0();
	virtual void vfn_0x58_008B32B0();
	virtual void vfn_0x5c_008B32B0();
	virtual void vfn_0x60_008B32B0();
	virtual void vfn_0x64_008B32B0();
	virtual void vfn_0x68_008B32B0();
	virtual void vfn_0x6c_008B32B0();
	virtual void vfn_0x70_008B32B0();
	virtual void vfn_0x74_008B32B0();
	virtual void vfn_0x78_008B32B0();
	virtual void vfn_0x7c_008B32B0();
	virtual void vfn_0x80_008B32B0();
	virtual void vfn_0x84_008B32B0();
	virtual void vfn_0x88_008B32B0();
	virtual void vfn_0x8c_008B32B0();
	virtual void vfn_0x90_008B32B0();
	virtual void vfn_0x94_008B32B0();
	virtual void vfn_0x98_008B32B0();
	virtual void vfn_0x9c_008B32B0();
	virtual void vfn_0xa0_008B32B0();
	virtual void vfn_0xa4_008B32B0();
	virtual void vfn_0xa8_008B32B0();
	virtual void vfn_0xac_008B32B0();
	virtual void vfn_0xb0_008B32B0();
	virtual void vfn_0xb4_008B32B0();
	virtual void vfn_0xb8_008B32B0();
	virtual void vfn_0xbc_008B32B0();
	virtual void vfn_0xc0_008B32B0();
	virtual void vfn_0xc4_008B32B0();
	virtual void vfn_0xc8_008B32B0();
	virtual void vfn_0xcc(const char *text);   // +0xcc
	virtual void vfn_0xd0_008B32B0();
	virtual void vfn_0xd4_008B32B0();
	virtual void vfn_0xd8_008B32B0();
	virtual void vfn_0xdc_008B32B0();
	virtual void vfn_0xe0_008B32B0();
	virtual void vfn_0xe4_008B32B0();
	virtual void vfn_0xe8_008B32B0();
	virtual void vfn_0xec_008B32B0();
	virtual void vfn_0xf0_008B32B0();
	virtual void vfn_0xf4_008B32B0();
	virtual void vfn_0xf8_008B32B0();
	virtual void vfn_0xfc_008B32B0();
	virtual void vfn_0x100_008B32B0();
	virtual void vfn_0x104(int index);   // +0x104
	virtual void vfn_0x108_008B32B0();
	virtual void vfn_0x10c_008B32B0();
	virtual void vfn_0x110_008B32B0();
	virtual void vfn_0x114_008B32B0();
	virtual void vfn_0x118_008B32B0();
	virtual void vfn_0x11c_008B32B0();
	virtual void vfn_0x120_008B32B0();
	virtual void vfn_0x124_008B32B0();
	virtual void vfn_0x128_008B32B0();
	virtual void vfn_0x12c_008B32B0();
	virtual void vfn_0x130_008B32B0();
	virtual int CompileText(const char *text, uint32_t length, const char *name);   // +0x134
};

struct sLuaThread_008B32B0;

// one running script (created by the script manager)
class cIGZLuaScript_008B32B0 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_008B32B0();
	virtual sLuaThread_008B32B0 *GetThread();   // +0x10
	virtual void vfn_0x14_008B32B0();
	virtual void SetOwner(sLuaScript_008B32B0 *script);   // +0x18
};

class cIGZLuaScriptManager_008B32B0 : public cIGZUnknown
{
public:
	virtual cIGZLuaInterpreter_008B32B0 *GetInterpreter();   // +0xc
	virtual void vfn_0x10_008B32B0();
	virtual void vfn_0x14_008B32B0();
	virtual int CreateScript(void **out, int one, uint32_t iid);   // +0x18
};

// record of a script started by the server (0x54 bytes)
struct sLuaScript_008B32B0
{
	sLuaScript_008B32B0();    // 0x008B3200
	~sLuaScript_008B32B0();   // 0x008B2250

	cRZAutoRefCount<cIGZLuaScript_008B32B0> script;
	cRZString text;     // +0x04
	cRZString name;     // +0x18
	cRZString title;    // +0x2C
	int unknown_0x40;
	int unknown_0x44;
	bool running;       // +0x48
	bool unknown_0x49;
	int unknown_0x4c;
	void *callStack;    // +0x50 (std::list)
};

typedef void (*tLuaHook)(sLuaThread_008B32B0 *thread, void *record);
void LuaHook_008B32B0(sLuaThread_008B32B0 *thread, void *record);                               // 0x008AE850
int InstallThreadHook_008B32B0(sLuaThread_008B32B0 *thread, tLuaHook hook, int mask, int count);       // 0x008B9770
bool RZFileExists_008B32B0(const cIGZString &path);                                    // 0x00919E96
bool RZPathStem_008B32B0(const cIGZString &path, cIGZString &out, bool withExtension); // 0x0091A93D

class cGZLuaScriptServer_008B32B0
{
public:
	int RunScriptString(const cIGZString &text, const cIGZString &name, const cIGZString &title);
	void PostMessage(uint32_t data1, uint32_t type, uint32_t data2);   // 0x008AEBC0
	void InitScript_008B32B0(sLuaScript_008B32B0 *script);                              // 0x008B2540

	uint8_t pad_0x0[0x2c];
	int scriptCount;                                 // +0x2C
	int currentScript;                               // +0x30
	cRZAutoRefCount<cIGZLuaScriptManager_008B32B0> manager;   // +0x34
	uint8_t pad_0x38[4];
	std::map<int, sLuaScript_008B32B0 *> scripts;             // +0x3C
};

#pragma code_seg(".text$008B32B0")
int cGZLuaScriptServer_008B32B0::RunScriptString(const cIGZString &text, const cIGZString &name, const cIGZString &title)
{
	int id = -1;
	sLuaScript_008B32B0 *record = new sLuaScript_008B32B0;
	scriptCount++;
	if (!record->script)
	{
		record->text = text;
		record->name = name;
		record->running = false;
		record->unknown_0x4c = -1;
		cIGZLuaInterpreter_008B32B0 *interpreter = manager->GetInterpreter();
		if (interpreter->CompileText(record->text.c_str(), record->text.size(), record->name.c_str()) == 0)
		{
			cRZString label;
			cRZString fileName;
			if (RZFileExists_008B32B0(record->name))
				RZPathStem_008B32B0(record->name, fileName, false);
			else
				fileName = record->name;
			label.Sprintf("Main - \"%s\" - %d", fileName.c_str(), scriptCount);
			interpreter->vfn_0xcc(label.c_str());
			interpreter->vfn_0x40(-2);
			interpreter->vfn_0x104(-10001);
			id = manager->CreateScript(record->script.AsPPVoid(), 1, 0x2b2810f7);
			if (id != -1)
			{
				record->script->SetOwner(record);
				currentScript = id;
				record->title = title;
				InitScript_008B32B0(record);
				record->running = true;
				if (scripts.find(id) == scripts.end())
					scripts.insert(std::map<int, sLuaScript_008B32B0 *>::value_type(id, record));
				else
					record->script = 0;
				sLuaThread_008B32B0 *thread = record->script->GetThread();
				InstallThreadHook_008B32B0(thread, LuaHook_008B32B0, 4, 0);
			}
		}
		else
			interpreter->vfn_0x4c(1);
		if (id == -1)
			record->script = 0;
		else
		{
			PostMessage(id, 0x6ba990d8, 0);
			record = 0;   // now owned by the script map
		}
	}
	delete record;
	return id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
