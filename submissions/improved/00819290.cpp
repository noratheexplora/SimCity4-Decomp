#include <string>
// codegen-only: __forceinline (a plain inline function is never expanded here)
__forceinline void TrimWhitespace(std::string &text)
{
	while (text.size() && (text[0] == ' ' || text[0] == '\t'))
		text.erase(0, 1);
	while (text.size() && (text[text.size() - 1] == ' ' || text[text.size() - 1] == '\t'))
		text.erase(text.size() - 1, 1);
}
// splits the source at the delimiter; returns the number of parts
#pragma code_seg(".text$00819290")
unsigned __cdecl SplitString(const std::string &source, std::string *parts, unsigned maxParts, bool useQuotes, char delimiter, bool trim)
{
	unsigned count = 0;
	if (maxParts)
	{
		const char *it = source.begin();
		const char *end = source.end();
		bool inQuotes = false;
		for (unsigned i = 0; i < maxParts; ++i)
			parts[i].erase();
		if (it < end)
		{
			do
			{
				if (*it == '"' && useQuotes)
					inQuotes = !inQuotes;
				else if (*it == delimiter && !inQuotes)
				{
					if (trim)
						TrimWhitespace(parts[count]);
					if (useQuotes)
					{
						std::string &part = parts[count];
						unsigned length = part.size();
						if (length >= 2 && part[0] == '"' && part[length - 1] == '"')
						{
							part.erase(0, 1);
							part.erase(length - 2, 1);
						}
					}
					if (++count >= maxParts)
						goto done;
				}
				else
					parts[count] += *it;
			} while (++it < end);
			if (parts[count].size())
			{
				if (trim)
					TrimWhitespace(parts[count]);
				++count;
			}
		}
	done:
		if (!count && source.size())
		{
			if (&source != parts)
				parts[0] = source;
			if (trim)
			{
				while (parts[0].size() && (parts[0][0] == ' ' || parts[0][0] == '\t'))
					parts[0].erase(0, 1);
				while (parts[0].size() && (parts[0][parts[0].size() - 1] == ' ' || parts[0][parts[0].size() - 1] == '\t'))
					parts[0].erase(parts[0].size() - 1, 1);
			}
		}
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00819290
