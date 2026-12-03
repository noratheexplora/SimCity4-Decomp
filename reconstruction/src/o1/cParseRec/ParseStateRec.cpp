// flags: o1
// A parse-state record with one string (names inferred): constructor.
#include <string>
typedef unsigned int uint32_t;

struct cBrowserString
{
	unsigned char data[0x14];
	void Construct();   // 0x00578390
	std::string &Str() { return *reinterpret_cast<std::string *>(data + 4); }
};

struct cParseRec
{
	uint32_t a, b, c;
	cBrowserString text;
	uint32_t d, e, f, g, h, i;
	cParseRec();
};

#pragma code_seg(".text$0094D490")
cParseRec::cParseRec()
{
	a = 0;
	b = 0;
	c = 0;
	text.Construct();
	d = 0;
	e = 0;
	f = 0;
	g = 0;
	h = 0;
	i = 0;
	text.Str().clear();
}
#pragma code_seg()
