#include <string>
#include "cRZString.h"

class cSCParseError                                             // 0x1c bytes
{
public:
	cSCParseError(int code, const char *format, ...);           // 0x0067A180
	virtual ~cSCParseError();
	int code;
	cRZString message;
};
extern const std::string kCommentMark;                          // 0x00B479D8
extern const std::string kBlanks;                               // 0x00B479E4
extern const std::string kQuotes;                               // 0x00B479F0
extern const std::string kOpenBrackets;                         // 0x00B479FC
extern const std::string kCloseBrackets;                        // 0x00B47A08
extern const std::string kWordEnds;                             // 0x00B47A3C (string part of the cRZString at 0x00B47A38)
extern const std::string kSeparators;                           // 0x00B47A50 (string part of the cRZString at 0x00B47A4C)

// counts the arguments of a line; a bracketed or quoted part counts as one
#pragma code_seg(".text$0067A320")
int CountArguments(const cRZString &line)
{
	unsigned pos = 0;
	int count = 0;
	unsigned end = line.find(kCommentMark);
	while (pos < end)
	{
		unsigned start = line.find_first_not_of(kBlanks, pos);
		if (start >= end)
			break;
		count++;
		unsigned bracket = kOpenBrackets.find(line[start]);
		if (bracket < end)
		{
			char open = line[start];
			char close = kCloseBrackets[bracket];
			unsigned openAt = start;
			unsigned closeAt = start;
			do
			{
				closeAt = line.find(close, closeAt + 1);
				openAt = line.find(open, openAt + 1);
				if (closeAt >= end)
					throw cSCParseError(6, "Missing end bracket");
			}
			while (openAt < closeAt);
			pos = closeAt + 1;
		}
		else
		{
			for (;;)
			{
				unsigned wordEnd = line.find_first_of(kWordEnds, start);
				pos = wordEnd;
				if (wordEnd >= end)
					return count;
				if (kSeparators.find(line[wordEnd]) < end)
					break;
				if (kQuotes.find(line[wordEnd]) < end)
				{
					unsigned quoteEnd = line.find(line[wordEnd], wordEnd + 1);
					pos = quoteEnd;
					if (quoteEnd >= end)
						throw cSCParseError(5, "Missing end quote");
				}
				start = pos + 1;
			}
		}
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0067A320
