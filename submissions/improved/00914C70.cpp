// flags: o1
#include <vector>
#include "cRZString.h"

class cRZCmdLine
{
public:
	void ConvertStringToStringArray(const cRZString &str, std::vector<cRZString> &array);
};

__forceinline bool IsSpace(char c) { return c == '\n' || c == '\t' || c == ' '; }

#pragma code_seg(".text$00914C70")
void cRZCmdLine::ConvertStringToStringArray(const cRZString &str, std::vector<cRZString> &array)
{
	cRZString token;
	cRZString text(str, 0, (uint32_t)-1);
	array.erase(array.begin(), array.end());
	for (;;) {
		unsigned n = text.size();
		if (n == 0 || !IsSpace(*(text.end() - 1))) break;
		text.erase(n - 1, 1);
	}
	while (text.size() != 0) {
		char c = text[0];
		if (!IsSpace(c)) break;
		text.erase(0, 1);
	}
	int length = text.size();
	if (length != 0) {
		int start = 0;
		unsigned quotes = 0;
		int i;
		for (i = 0; i < length; i++) {
			char c = text[i];
			if (IsSpace(c)) {
				if (!(quotes & 1)) {
					quotes = 0;
					token.assign(&text[start], i - start);
					if (token[0] == '"' && token[token.size() - 1] == '"') {
						token.erase(token.size() - 1, 1);
						if (token.size() != 0)
							token.erase(0, 1);
					}
					array.push_back(token);
					while (IsSpace(text[i + 1]))
						i++;
					start = i + 1;
				}
			} else if (c == '"')
				quotes++;
		}
		token.assign(&text[start], i - start);
		if (token[0] == '"' && token[token.size() - 1] == '"') {
			token.erase(token.size() - 1, 1);
			if (token.size() != 0)
				token.erase(0, 1);
		}
		array.push_back(token);
	}
}
// submitted: noratheexplora
// improves: 00914C70
