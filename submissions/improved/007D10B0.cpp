#include <vector>
#include "cRZString.h"
typedef unsigned int uint32_t;

struct tRuleFlag
{
	int id;
	bool value;
};

struct tRuleNumber
{
	uint32_t id;
	int value;
};

struct tRuleString
{
	int id;
	cRZString value;
};

class cIGZPropertyNames
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool vfn_0x18(int options);   // +0x18
};

// The settings a rule makes when it applies.
struct tRuleSettings
{
	void Apply(cIGZPropertyNames *properties);   // 0x007CE1F0

	std::vector<tRuleFlag> flags;
	std::vector<tRuleNumber> field_0x0c;
	std::vector<tRuleNumber> field_0x18;
};

// A rule of the configuration file, as in 0x007D13C0.
struct tConfigRule
{
	std::string name;                         // +0x00
	int level;                                // +0x0c
	bool field_0x10;
	bool matchAny;                            // +0x11
	uint32_t field_0x14;
	uint32_t field_0x18;
	std::vector<tRuleString> field_0x1c;
	std::vector<tRuleString> field_0x28;
	std::vector<tRuleNumber> conditions;      // +0x34
	std::vector<tRuleNumber> field_0x40;
	tRuleSettings settings;                   // +0x4c
	std::vector<tRuleNumber> options;         // +0x70
};

struct tOptionChoice
{
	std::vector<long> field_0x00;
	std::vector<unsigned long> field_0x0c;
	std::vector<uint32_t> field_0x18;
};

struct tOption
{
	tOption() : choice(0) {}

	int choice;
	std::vector<tOptionChoice> choices;
};

// The game's vector takes the fill value of resize() by reference, the build's by value.
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};

class cRZTextFile
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual bool IsOpen();                                    // +0x10
	bool WriteLine(const void *data, uint32_t byteCount);     // 0x009306DE
};

class cSC4ConfigRuleManager
{
public:
	virtual void vfn_0x00();
	void ApplyRules();
	bool MatchesAny(const tConfigRule &rule);   // 0x007CEA80
	bool MatchesAll(const tConfigRule &rule);   // 0x007CE900

	char pad_0x04[8];
	std::vector<tConfigRule> rules;        // +0x0c
	cGameVector<tOption> options;          // +0x18
	uint32_t flags;                        // +0x24
	char pad_0x28[0x18];
	cIGZPropertyNames *properties;         // +0x40
	char pad_0x44[0x14];
	cRZString logLine;                     // +0x58
	cRZTextFile logFile;                   // +0x6c
};

#pragma code_seg(".text$007D10B0")
void cSC4ConfigRuleManager::ApplyRules()
{
	std::vector<uint32_t> levels;
	if (logFile.IsOpen())
	{
		logLine.Sprintf("Rules");
		logFile.WriteLine(logLine.data(), logLine.size());
	}
	if (logFile.IsOpen())
	{
		logLine.Sprintf("-----");
		logFile.WriteLine(logLine.data(), logLine.size());
	}

	std::vector<tConfigRule>::iterator rule = rules.begin();
	while (rule != rules.end())
	{
		if (!levels.empty() && rule->level <= levels.back())
		{
			// skip the rules nested in the one that applied
			std::vector<tConfigRule>::iterator last = rules.end();
			while (rule != last && rule->level >= levels.back())
				++rule;
			levels.pop_back();
		}
		else if (rule->matchAny ? MatchesAny(*rule) : MatchesAll(*rule))
		{
			if (logFile.IsOpen())
			{
				logLine.Sprintf("applying %s", rule->name.c_str());
				logFile.WriteLine(logLine.data(), logLine.size());
			}
			rule->settings.Apply(properties);
			for (uint32_t i = 0; i < rule->options.size(); ++i)
			{
				if (rule->options[i].id >= options.size())
					options.resize(rule->options[i].id + 1, tOption());
				options[rule->options[i].id].choice = rule->options[i].value;
				if (logFile.IsOpen())
				{
					logLine.Sprintf("  option %d = %d", rule->options[i].id, rule->options[i].value);
					logFile.WriteLine(logLine.data(), logLine.size());
				}
			}
			if (properties->vfn_0x18(0))
				flags &= ~1;
			if (!rule->field_0x10)
				levels.push_back(rule->level);
			++rule;
		}
		else
		{
			uint32_t level = rule->level;
			++rule;
			std::vector<tConfigRule>::iterator last = rules.end();
			while (rule != last && rule->level > level)
				++rule;
		}
	}

	if (logFile.IsOpen())
	{
		logLine.Sprintf("");
		logFile.WriteLine(logLine.data(), logLine.size());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007D10B0
