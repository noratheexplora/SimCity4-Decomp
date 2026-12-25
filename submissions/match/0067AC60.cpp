#include <string>
#include <math.h>
#include <ctype.h>
#include "cRZString.h"

class cIGZExceptionBase                                         // name from the type descriptor 0x00B0A528
{
public:
	virtual ~cIGZExceptionBase() {}
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase                    // 0x1c bytes, name from the type descriptor 0x00B0A548
{
public:
	cParseError(const char *format, ...);                       // 0x0067A250
	virtual ~cParseError();
	int code;                                                   // +0x04
	cRZString message;                                          // +0x08
};
}
double EvalParentheses(const char **text);                      // 0x0067AC30
void EvalTwoArguments(const char **text, double *first, double *second);   // 0x0067BAE0
double EvalPositiveConstant(const char **text);                 // 0x00679DA0
extern float gPi;                                               // 0x00B0D09C

inline float ToRadians(double degrees) { return (float)degrees * 0.017453292f; }
inline float ToDegrees(double radians) { return (float)radians * 57.29578f; }
inline double Square(double x) { return x * x; }

#pragma code_seg(".text$0067AC60")
double EvalSignedNumber(const char **text)
{
	for (; isspace(**text); ++*text)
		;
	if (!isdigit(**text) && **text != '.')
	{
		if (**text == '(')
			return EvalParentheses(text);
		if (isalpha(**text))
		{
			const char *start = *text;
			++*text;
			for (;;)
			{
				char ch = **text;
				if (!isalnum(ch) && ch != '_')
					break;
				++*text;
			}
			cRZString name(start, *text - start);
			if (name == "pi")
				return gPi;
			if (name == "e")
				return exp(1.0);
			if (name == "sqrt")
				return sqrt(EvalParentheses(text));
			if (name == "exp")
				return exp(EvalParentheses(text));
			if (name == "log")
				return log(EvalParentheses(text));
			if (name == "abs")
				return fabs(EvalParentheses(text));
			if (name == "sin")
				return sin(EvalParentheses(text));
			if (name == "cos")
				return cos(EvalParentheses(text));
			if (name == "tan")
				return tan(EvalParentheses(text));
			if (name == "asin")
				return asin(EvalParentheses(text));
			if (name == "acos")
				return acos(EvalParentheses(text));
			if (name == "atan")
				return atan(EvalParentheses(text));
			if (name == "sind")
				return sin(ToRadians(EvalParentheses(text)));
			if (name == "cosd")
				return cos(ToRadians(EvalParentheses(text)));
			if (name == "tand")
				return tan(ToRadians(EvalParentheses(text)));
			if (name == "dasin")
				return ToDegrees(asin(EvalParentheses(text)));
			if (name == "dacos")
				return ToDegrees(acos(EvalParentheses(text)));
			if (name == "datan")
				return ToDegrees(atan(EvalParentheses(text)));
			if (name == "floor")
				return floor(EvalParentheses(text));
			if (name == "ceil")
				return ceil(EvalParentheses(text));
			if (name == "sqr")
				return Square(EvalParentheses(text));
			if (name == "pow")
			{
				double x, y;
				EvalTwoArguments(text, &x, &y);
				return pow(x, y);
			}
			if (name == "atan2")
			{
				double y, x;
				EvalTwoArguments(text, &y, &x);
				return atan2(y, x);
			}
			if (name == "datan2")
			{
				double y, x;
				EvalTwoArguments(text, &y, &x);
				return ToDegrees(atan2(y, x));
			}
			throw nSCRes::cParseError("Unknown function '%s'", name.ToChar());
		}
		throw nSCRes::cParseError("Bad numerical expression");
	}
	return EvalPositiveConstant(text);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
