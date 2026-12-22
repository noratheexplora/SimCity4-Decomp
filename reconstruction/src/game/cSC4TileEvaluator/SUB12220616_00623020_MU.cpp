// cSC4TileEvaluator_00623020: reads the tile rules of a text resource into the rule map.
#include <string.h>
#include <map>
#include <vector>
#include "models/RZString.h"
class cIGZIStream_00623020
{
public:
	virtual void vfn_0x00_00623020();
	virtual void vfn_0x04_00623020();
	virtual void Release();                           // +0x08
};
class cSC4FileTokenizer_00623020
{
public:
	cSC4FileTokenizer_00623020();                              // 0x00621C30
	~cSC4FileTokenizer_00623020();                             // 0x00621C90
	bool Open(void *resource);                        // 0x006210B0
	const char *GetToken();                           // 0x00622620
	void Close()
	{
		if (isOpen)
		{
			isOpen = false;
			if (stream)
			{
				stream->Release();
				stream = 0;
				field_0x08 = false;
			}
		}
	}
	bool isOpen;
	cIGZIStream_00623020 *stream;                              // +0x04
	bool field_0x08;
	cRZString line;                                   // +0x0c
	cRZString token;                                  // +0x20
	bool eof;                                         // +0x34
	bool pushedBack;
};
struct EdgeFlags_00623020 { unsigned char side[4]; };
struct TileCondition_00623020
{
	unsigned char cell;
	EdgeFlags_00623020 first;                                  // +0x4
	EdgeFlags_00623020 second;                                 // +0x8
	TileCondition_00623020(const TileCondition_00623020 &o) : cell(o.cell), first(o.first), second(o.second) {}
};
struct TileResult_00623020
{
	unsigned int texture;
	unsigned char cell;                               // +0x4
	unsigned char orientation;                        // +0x5
	TileResult_00623020(const TileResult_00623020 &o) { cell = o.cell; texture = o.texture; orientation = o.orientation; }
};
struct TileRule_00623020
{
	unsigned int id;
	std::vector<TileCondition_00623020> conditions;            // +0x4
	std::vector<TileResult_00623020> results;                  // +0x10
	unsigned int orientations;                        // +0x1c, one bit for each rotation, +4 when mirrored
	TileRule_00623020() : id(0) {}
	bool Read(cSC4FileTokenizer_00623020 *tokenizer);          // 0x00622870
};
typedef std::multimap<unsigned int, TileRule_00623020> TileRuleMap_00623020;
class cSC4TileEvaluator_00623020
{
public:
	bool AddRulesFromResource(void *resource, int option);
	void ExpandTileRules_00623020(TileRuleMap_00623020 *expanded, const TileRuleMap_00623020 *source, int option);   // 0x00622B50 (does not use this)
	int field_0x00;
	TileRuleMap_00623020 rules;                                // +0x04
};
#pragma code_seg(".text$00623020")
bool cSC4TileEvaluator_00623020::AddRulesFromResource(void *resource, int option)
{
	cSC4FileTokenizer_00623020 tokenizer;
	bool transmogrify = false;
	if (!tokenizer.Open(resource))
		return false;
	const char *token = tokenizer.GetToken();
	if (strcmp(token, "#Transmogrify") == 0)
		transmogrify = true;
	else if (*token != '#')
	{
		tokenizer.Close();
		return false;
	}
	for (;;)
	{
		TileRule_00623020 rule;
		if (!rule.Read(&tokenizer))
			break;
		rules.insert(TileRuleMap_00623020::value_type(rule.id, rule));
	}
	if (transmogrify)
	{
		TileRuleMap_00623020 expanded;
		ExpandTileRules_00623020(&expanded, &rules, option);
		rules.swap(expanded);
	}
	tokenizer.Close();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
