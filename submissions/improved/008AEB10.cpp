// flags: o2
// Text line reader of the debug windows (names inferred): *start and *length hold the line
// just read (its line end included); moves on to the next one.
#include "cRZString.h"

#pragma code_seg(".text$008AEB10")
struct cLuaScriptLineReader
{
	bool Next(const cRZString *text, uint32_t *start, uint32_t *length);
};
bool cLuaScriptLineReader::Next(const cRZString *text, uint32_t *start, uint32_t *length)
{
	*start += *length;
	if (*start < text->size())
	{
		const char *p = text->data() + *start;
		const char *end = text->data() + text->size();
		const char *line = p;
		while (p < end && *p != '\r' && *p != '\n')
			++p;
		if (p < end)
		{
			++p;
			if (p < end && p[-1] != *p && (*p == '\r' || *p == '\n'))
				++p;
		}
		*length = p - line;
	}
	else
		*length = 0;
	return *length > 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008AEB10
