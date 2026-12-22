#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct tRuleFlag
{
	tRuleFlag(int flagId, bool flagValue) : id(flagId), value(flagValue) {}
	tRuleFlag(const tRuleFlag &other) : id(other.id), value(other.value) {}
	int id;
	bool value;
};
struct tRuleNumber
{
	tRuleNumber(int numberId, int numberValue) : id(numberId), value(numberValue) {}
	tRuleNumber(const tRuleNumber &other) : id(other.id), value(other.value) {}
	int id;
	int value;
};
struct tRuleString
{
	int id;
	cRZString value;
};
// The settings a rule makes when it applies.
struct tRuleSettings
{
	std::vector<tRuleFlag> flags;
	std::vector<tRuleNumber> field_0x0c;
	std::vector<tRuleNumber> field_0x18;
};
struct tConfigRule
{
	// codegen-only: visible body (out-of-line copy at 0x7D0500, same fields as its integrated source); with only a
	// declaration cl reloads the vector ends after every call; plain form tested
	tConfigRule() : name("unknown"), kind(0), field_0x10(false), field_0x11(false), field_0x14(0), field_0x18(0) {}   // 0x7D0500

	std::string name;                                    // +0x00
	int kind;                                            // +0x0c
	bool field_0x10;
	bool field_0x11;
	unsigned int field_0x14;
	unsigned int field_0x18;
	std::vector<tRuleString> field_0x1c;
	std::vector<tRuleString> field_0x28;
	std::vector<tRuleNumber> conditions;                 // +0x34
	std::vector<tRuleNumber> field_0x40;
	tRuleSettings settings;                              // +0x4c
	std::vector<tRuleNumber> field_0x70;
};
class cIGZPropertyNames
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetPropertyId(const char *propertyName);     // +0x30
};
class cRZTextFile
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool IsOpen();                               // +0x10
	bool WriteLine(const char *text, unsigned int length);   // 0x9306DE
};
class cSC4ConfigRuleManager
{
public:
	virtual void vfn_0x00();
	void SetFallbackRules();

	char pad_0x04[8];                                    // TODO(layout): not used here
	std::vector<tConfigRule> rules;                      // +0x0c
	char pad_0x18[0x28];                                 // TODO(layout): not used here
	cIGZPropertyNames *propertyNames;                    // +0x40
	char pad_0x44[0x14];                                 // TODO(layout): not used here
	cRZString logLine;                                   // +0x58
	cRZTextFile logFile;                                 // +0x6c
};

#pragma code_seg(".text$007D13C0")
void cSC4ConfigRuleManager::SetFallbackRules()
{
	if (logFile.IsOpen())
	{
		logLine.Sprintf("Using fallback rules.\n");
		logFile.WriteLine(logLine.data(), logLine.size());
	}
	rules.clear();

	tConfigRule software;
	software.name = "standard software";
	software.field_0x14 &= ~1;
	software.field_0x18 |= 1;
	software.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderCloudsAndFog"), false));
	software.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderShadows"), false));
	software.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderDecals"), false));
	software.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("UseSecondStage"), false));
	rules.push_back(software);

	tConfigRule hardware;
	hardware.name = "standard hardware";
	hardware.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderCloudsAndFog"), true));
	hardware.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderShadows"), true));
	hardware.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("RenderDecals"), true));
	hardware.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("UseSecondStage"), false));
	rules.push_back(hardware);

	tConfigRule twoStages;
	twoStages.name = "two stages";
	twoStages.kind = 1;
	twoStages.conditions.push_back(tRuleNumber(8, 2));
	twoStages.settings.flags.push_back(tRuleFlag(propertyNames->GetPropertyId("UseSecondStage"), true));
	rules.push_back(twoStages);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
