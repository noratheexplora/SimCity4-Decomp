#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct tRuleFlag_007D13C0
{
	tRuleFlag_007D13C0(int flagId, bool flagValue) : id(flagId), value(flagValue) {}
	tRuleFlag_007D13C0(const tRuleFlag_007D13C0 &other) : id(other.id), value(other.value) {}
	int id;
	bool value;
};
struct tRuleNumber_007D13C0
{
	tRuleNumber_007D13C0(int numberId, int numberValue) : id(numberId), value(numberValue) {}
	tRuleNumber_007D13C0(const tRuleNumber_007D13C0 &other) : id(other.id), value(other.value) {}
	int id;
	int value;
};
struct tRuleString_007D13C0
{
	int id;
	cRZString value;
};
// The settings a rule makes when it applies.
struct tRuleSettings_007D13C0
{
	std::vector<tRuleFlag_007D13C0> flags;
	std::vector<tRuleNumber_007D13C0> field_0x0c;
	std::vector<tRuleNumber_007D13C0> field_0x18;
};
struct tConfigRule_007D13C0
{
	// codegen-only: visible body (out-of-line copy at 0x7D0500, same fields as its integrated source); with only a
	// declaration cl reloads the vector ends after every call; plain form tested
	tConfigRule_007D13C0() : name("unknown"), kind(0), field_0x10_007D13C0(false), field_0x11_007D13C0(false), field_0x14(0), field_0x18(0) {}   // 0x7D0500

	std::string name;                                    // +0x00
	int kind;                                            // +0x0c
	bool field_0x10_007D13C0;
	bool field_0x11_007D13C0;
	unsigned int field_0x14;
	unsigned int field_0x18;
	std::vector<tRuleString_007D13C0> field_0x1c;
	std::vector<tRuleString_007D13C0> field_0x28;
	std::vector<tRuleNumber_007D13C0> conditions;                 // +0x34
	std::vector<tRuleNumber_007D13C0> field_0x40;
	tRuleSettings_007D13C0 settings;                              // +0x4c
	std::vector<tRuleNumber_007D13C0> field_0x70;
};
class cIGZPropertyNames_007D13C0
{
public:
	virtual void vfn_0x00_007D13C0(); virtual void vfn_0x04_007D13C0(); virtual void vfn_0x08_007D13C0(); virtual void vfn_0x0c_007D13C0(); virtual void vfn_0x10_007D13C0();
	virtual void vfn_0x14_007D13C0(); virtual void vfn_0x18_007D13C0(); virtual void vfn_0x1c_007D13C0(); virtual void vfn_0x20_007D13C0(); virtual void vfn_0x24_007D13C0();
	virtual void vfn_0x28_007D13C0(); virtual void vfn_0x2c_007D13C0();
	virtual int GetPropertyId(const char *propertyName);     // +0x30
};
class cRZTextFile_007D13C0
{
public:
	virtual void vfn_0x00_007D13C0(); virtual void vfn_0x04_007D13C0(); virtual void vfn_0x08_007D13C0(); virtual void vfn_0x0c_007D13C0();
	virtual bool IsOpen();                               // +0x10
	bool WriteLine(const char *text, unsigned int length);   // 0x9306DE
};
class cSC4ConfigRuleManager_007D13C0
{
public:
	virtual void vfn_0x00_007D13C0();
	void SetFallbackRules();

	char pad_0x04[8];                                    // TODO(layout): not used here
	std::vector<tConfigRule_007D13C0> rules;                      // +0x0c
	char pad_0x18[0x28];                                 // TODO(layout): not used here
	cIGZPropertyNames_007D13C0 *propertyNames;                    // +0x40
	char pad_0x44[0x14];                                 // TODO(layout): not used here
	cRZString logLine;                                   // +0x58
	cRZTextFile_007D13C0 logFile;                                 // +0x6c
};

#pragma code_seg(".text$007D13C0")
void cSC4ConfigRuleManager_007D13C0::SetFallbackRules()
{
	if (logFile.IsOpen())
	{
		logLine.Sprintf("Using fallback rules.\n");
		logFile.WriteLine(logLine.data(), logLine.size());
	}
	rules.clear();

	tConfigRule_007D13C0 software;
	software.name = "standard software";
	software.field_0x14 &= ~1;
	software.field_0x18 |= 1;
	software.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderCloudsAndFog"), false));
	software.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderShadows"), false));
	software.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderDecals"), false));
	software.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("UseSecondStage"), false));
	rules.push_back(software);

	tConfigRule_007D13C0 hardware;
	hardware.name = "standard hardware";
	hardware.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderCloudsAndFog"), true));
	hardware.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderShadows"), true));
	hardware.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("RenderDecals"), true));
	hardware.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("UseSecondStage"), false));
	rules.push_back(hardware);

	tConfigRule_007D13C0 twoStages;
	twoStages.name = "two stages";
	twoStages.kind = 1;
	twoStages.conditions.push_back(tRuleNumber_007D13C0(8, 2));
	twoStages.settings.flags.push_back(tRuleFlag_007D13C0(propertyNames->GetPropertyId("UseSecondStage"), true));
	rules.push_back(twoStages);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
