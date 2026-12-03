// flags: o1
// HTML parser view (inferred names; see f12_html.cpp): doc build / load entry points.
#include <string>

class cHtmlItem
{
public:
	virtual ~cHtmlItem();
	char body[0x24];
};
struct cBrowserString
{
	char b[0x14];
	cBrowserString &operator=(const cBrowserString &other);  // 0x00424380
};
class cHtmlDoc
{
public:
	virtual ~cHtmlDoc();
	char body[0x40];
	cHtmlDoc(int a, int b, int c);  // 0x00908811
};
extern int gHtml62490, gHtml62498, gHtml6249c;
#define FLD(T, off) (*(T *)((char *)this + (off)))

class cHtmlParserView
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void V9(); virtual void v10(); virtual void V11();
	char pad0[0x24];
	bool dirty;           // +0x28
	char pad1[0xe8 - 0x29];
	int state;            // +0xE8

	void Step(int flag);                   // 0x00905CF0
	void M8FE7B8();
	void M8FFAC2();
	void M906E94();
	void M907E42();
	bool BuildDoc();      // 0x009080A2
	void Load(const cBrowserString &s);   // 0x00908122
	bool LoadDoc();       // 0x0090818E
};

#pragma code_seg(".text$009080A2")
bool cHtmlParserView::BuildDoc()
{
	FLD(cHtmlDoc *, 0x14) = new cHtmlDoc(gHtml62490, gHtml62498, gHtml6249c);
	M8FE7B8();
	if (state == 4)
		Step(0);
	M906E94();
	M8FE7B8();
	Step(0);
	M907E42();
	Step(1);
	if (state != 5)
		dirty = true;
	return true;
}

#pragma code_seg(".text$00908122")
void cHtmlParserView::Load(const cBrowserString &s)
{
	FLD(cBrowserString, 0x180) = s;
	FLD(int, 0x194) = 0;
	M8FFAC2();
	Step(0);
	switch (state)
	{
	case 4:
		BuildDoc();
		break;
	case 2:
		V9();
		break;
	case 1:
		goto other;
	default:
	other:
		FLD(std::string, 0x104).erase(0, (size_t)-1);
		FLD(int, 0x194) = 0;
		V11();
		break;
	}
}

#pragma code_seg(".text$0090818E")
bool cHtmlParserView::LoadDoc()
{
	M8FE7B8();
	M8FFAC2();
	Step(0);
	if (state != 4)
		return false;
	return BuildDoc();
}
#pragma code_seg()
