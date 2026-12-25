#include <string>
#include <vector>
#include "cRZString.h"

// codegen-only: the original calls clear() (0x0043AF10) here, cl expands the header's version; plain form tested
namespace std { template <> void basic_string<char, char_traits<char>, allocator<char> >::clear(); }

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual void vfn_0x00();
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase   // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);     // 0x0067A250
	cParseError(const cParseError &other);    // 0x0059BD70
	~cParseError();                           // 0x005998C0
	int code;            // 0x04
	cRZString message;   // 0x08
};
}
using nSCRes::cParseError;

struct cRZColorF
{
	cRZColorF() {}
	cRZColorF(float alpha, float red, float green, float blue) : a(alpha), r(red), g(green), b(blue) {}
	float a, r, g, b;
	float &operator[](int i) { return (&r)[i]; }
};
struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	float x, y, z;
};
typedef std::vector<cRZString> tArgumentList;
typedef std::vector<int> tIndexList;

int ArgumentToInt(const cRZString &argument);               // 0x0067BC00
float ArgumentToFloat(const cRZString &argument);           // 0x0067BBA0
cRZColorF ArgumentToColor(const cRZString &argument);       // 0x0067BE90
cS3DVector3 ArgumentToVector(const cRZString &argument);    // 0x0067C060
void FloatToArgument(double value, cRZString &argument);    // 0x00679E00
// looks for the switch and returns the indices of its values
bool FindSwitch(tIndexList *indices, const tArgumentList *arguments, const char *name, int valueCount);   // 0x0067A7D0

// "seti", "setf", "setc" and "setv3" (the names of this command)
extern const char *setCommandNames_00677510[];   // 0x00B0D070

struct cParserUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cParserInterface
{
	virtual void vfn_0x00();
	virtual void Clear();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetVariable(const char *name, const char *value);   // 0x18
};
// class declaration as in the destructor at 0x00679AB0
class cCommandParser : public virtual cParserUnknown, public virtual cParserInterface
{
public:
	virtual ~cCommandParser();
	virtual void vfn_0x04();
};
class cSetCommand
{
public:
	void Execute(const tArgumentList *arguments, cCommandParser *parser);
};

#pragma code_seg(".text$00677510")
// "seti|setf|setc|setv3 <name> <value> [-scale f] [-mult v] [-add v] [-alpha f]": normalizes the value and stores the variable
void cSetCommand::Execute(const tArgumentList *arguments, cCommandParser *parser)
{
	tIndexList indices;
	if (arguments->size() < 3)
		throw cParseError("not enough arguments");
	cRZString value((*arguments)[2].c_str());
	const cRZString &command = (*arguments)[0];
	if (command == setCommandNames_00677510[0])
	{
		value.Sprintf("%d", ArgumentToInt(value));
	}
	else if (command == setCommandNames_00677510[1])
	{
		// read before the arguments of the next call are pushed
		float number = ArgumentToFloat(value);
		FloatToArgument(number, value);
	}
	else if (command == setCommandNames_00677510[2])
	{
		cRZColorF color = ArgumentToColor(value);
		if (FindSwitch(&indices, arguments, "scale", 1))
		{
			float scale = ArgumentToFloat((*arguments)[indices[0]]);
			color.r *= scale;
			color.g *= scale;
			color.b *= scale;
		}
		if (FindSwitch(&indices, arguments, "mult", 1))
		{
			cRZColorF factor = ArgumentToColor((*arguments)[indices[0]]);
			color.a = color.a * factor.a;
			color.r = color.r * factor.r;
			color.g = color.g * factor.g;
			color.b = color.b * factor.b;
		}
		if (FindSwitch(&indices, arguments, "add", 1))
		{
			cRZColorF offset = ArgumentToColor((*arguments)[indices[0]]);
			color.a += offset.a;
			color.r += offset.r;
			color.g += offset.g;
			color.b += offset.b;
		}
		if (FindSwitch(&indices, arguments, "alpha", 1))
			color.a = ArgumentToFloat((*arguments)[indices[0]]);
		cRZString text;
		value.clear();
		for (int i = 0; i < 3; ++i)
		{
			if (i > 0)
				value += " ";
			FloatToArgument(color[i], text);
			value += text;
		}
		if (color.a < 1.0)
		{
			value += " ";
			FloatToArgument(color.a, text);
			value += text;
		}
	}
	else if (command == setCommandNames_00677510[3])
	{
		cS3DVector3 vector = ArgumentToVector(value);
		if (FindSwitch(&indices, arguments, "scale", 1))
		{
			float scale = ArgumentToFloat((*arguments)[indices[0]]);
			vector.x *= scale;
			vector.y *= scale;
			vector.z *= scale;
		}
		if (FindSwitch(&indices, arguments, "mult", 1))
		{
			cS3DVector3 factor = ArgumentToVector((*arguments)[indices[0]]);
			vector.x *= factor.x;
			vector.y *= factor.y;
			vector.z *= factor.z;
		}
		if (FindSwitch(&indices, arguments, "add", 1))
		{
			cS3DVector3 offset = ArgumentToVector((*arguments)[indices[0]]);
			vector.x += offset.x;
			vector.y += offset.y;
			vector.z += offset.z;
		}
		cRZString text;
		FloatToArgument(vector.x, text);
		value = text + " ";
		FloatToArgument(vector.y, text);
		value += text + " ";
		FloatToArgument(vector.z, text);
		value += text;
	}
	parser->SetVariable((*arguments)[1].c_str(), value.c_str());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00677510
