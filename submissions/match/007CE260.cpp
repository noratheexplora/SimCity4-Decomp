#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cRZTextFile
{
public:
	SLOT4(0x0)
	virtual bool IsOpen() const;                                                 // +0x10
	bool WriteLine(const void *data, uint32_t byteCount);                        // 0x009306DE
};

// the property container (0x40), names of the methods are guesses
class cIGZProperties : public cIGZUnknown
{
public:
	virtual int GetBoolCount();                                                  // +0x0c
	virtual int GetIntCount();                                                   // +0x10
	virtual int GetFloatCount();                                                 // +0x14
	virtual bool GetBool(int index);                                             // +0x18
	virtual int GetInt(int index);                                               // +0x1c
	virtual float GetFloat(int index);                                           // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual const char *GetBoolName(int index);                                  // +0x3c
	virtual const char *GetIntName(int index);                                   // +0x40
	virtual const char *GetFloatName(int index);                                 // +0x44
};

struct cGraphicsOptions
{
	char pad_0x000[0xf0d];
	uint8_t level[0x20];               // +0xf0d
};

class cISC4App
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT(0x90) SLOT(0x94)
	virtual cGraphicsOptions *GetGraphicsOptions();                              // +0x98
};
extern cISC4App *gSC4App;                                                            // 0x00B43C94

class cSC4ConfigRuleManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual int GetRecommendedLevel(int option);                                 // +0x1c
	void LogOptions();

	cRZString &LogLine() { return logLine; }
	cRZTextFile &LogFile() { return logFile; }

	char pad_0x04[0x3c];
	cRZAutoRefCount<cIGZProperties> properties;          // +0x40
	cRZString logPath;                                       // +0x44
	cRZString logLine;                                       // +0x58
	cRZTextFile logFile;                                     // +0x6c
};

// writes one formatted line when the log file is open
#define LOG(arguments) if (LogFile().IsOpen()) { LogLine().Sprintf arguments; LogFile().WriteLine(LogLine().c_str(), LogLine().size()); }

#pragma code_seg(".text$007CE260")
void cSC4ConfigRuleManager::LogOptions()
{
	if (!LogFile().IsOpen())
		return;
	LOG(("Options"))
	LOG(("-------"))
	cGraphicsOptions *options = gSC4App->GetGraphicsOptions();
	if (options)
	{
		LOG(("Visual Effects       current: %3d recommended: %3d", options->level[0], GetRecommendedLevel(0)))
		LOG(("Cars/Sims            current: %3d recommended: %3d", options->level[1], GetRecommendedLevel(1)))
		LOG(("Shadows              current: %3d recommended: %3d", options->level[2], GetRecommendedLevel(2)))
		LOG(("Atmospheric effects  current: %3d recommended: %3d", options->level[4], GetRecommendedLevel(4)))
		LOG(("Water effects        current: %3d recommended: %3d", options->level[5], GetRecommendedLevel(5)))
		LOG(("Software/Hardware    current: %3d recommended: %3d", options->level[6], GetRecommendedLevel(6)))
		LOG(("Cursor               current: %3d recommended: %3d", options->level[7], GetRecommendedLevel(7)))
		LOG(("VariableSpeedAutomata current: %3d recommended: %3d", options->level[11], GetRecommendedLevel(10)))
		LOG(("Translucent UI       current: %3d recommended: %3d", options->level[8], GetRecommendedLevel(8)))
		LOG(("Graphic Detail       current: %3d recommended: %3d", options->level[9], GetRecommendedLevel(9)))
		LOG(("Building Load Speed  current: %3d recommended: %3d", options->level[27], GetRecommendedLevel(15)))
		LOG(("Texture Quality      current: %3d recommended: %3d", options->level[3], GetRecommendedLevel(3)))
	}
	LOG((""))
	LOG(("Properties"))
	LOG(("-------"))

	for (int i = 0; i < properties->GetBoolCount(); i++)
		LOG(("%s = %s", properties->GetBoolName(i), properties->GetBool(i) ? "true" : "false"))
	LOG((""))
	for (int i = 0; i < properties->GetIntCount(); i++)
		LOG(("%s = %d", properties->GetIntName(i), properties->GetInt(i)))
	LOG((""))
	for (int i = 0; i < properties->GetFloatCount(); i++)
		LOG(("%s = %g", properties->GetFloatName(i), (double)properties->GetFloat(i)))
	LOG((""))
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
