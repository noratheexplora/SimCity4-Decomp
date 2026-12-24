// Selects the script source of the current stack level: asks the debugger for its names, reads its text and adds it to
// the list of open sources, then refreshes the view.
#include <list>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZLuaSourceText : public cIGZUnknown {};
class cIGZLuaDebugObject : public cIGZUnknown {};
struct sScriptSource
{
	sScriptSource();                               // 0x008B0600
	sScriptSource(const sScriptSource &other);     // 0x008B1840
	~sScriptSource();                              // 0x008B0CD0
	cRZString name;                                // +0x00
	cRZString title;                               // +0x14
	cRZString path;                                // +0x28
	cRZAutoRefCount<cIGZLuaSourceText> text;       // +0x3c
	int field_0x40;
};
#define V4(n) virtual void vfn_0x##n##0() = 0; virtual void vfn_0x##n##4() = 0; virtual void vfn_0x##n##8() = 0; virtual void vfn_0x##n##c() = 0;
class cIGZLuaDebugger : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	V4(1) V4(2) V4(3) V4(4)
	virtual bool GetSourceInfo(int level, void **object, cRZString *path, cRZString *name, int *line, int *, int *) = 0;   // +0x50
};
#undef V4
void ShortenSourceName(cRZString *name);           // 0x008B28B0

class cGZWinLuaScriptView
{
public:
	void SelectCurrentSource();
	void ShowLine(int line);                                                          // 0x008B0C40
	void ReadSourceText(cRZAutoRefCount<cIGZLuaSourceText> *text, cRZString *path);   // 0x008B2E70
	void UpdateTitle();                                                               // 0x008B30B0
	void UpdateButtons();                                                             // 0x008AFED0
private:
	char pad_0x000[0x12c];
	cRZAutoRefCount<cIGZLuaDebugger> mDebugger;                 // +0x12c
	char pad_0x130[8];
	int mLevel;                                      // +0x138
	cRZAutoRefCount<cIGZLuaDebugObject> mObject;     // +0x13c
	char pad_0x140[0x10];
	std::list<sScriptSource> mSources;               // +0x150
	int mLine;                                       // +0x154
};

#pragma code_seg(".text$008B4720")
void cGZWinLuaScriptView::SelectCurrentSource()
{
	if (mLevel != -1)
	{
		sScriptSource source;
		if (mDebugger->GetSourceInfo(mLevel, mObject.AsPPVoid(), &source.path, &source.name, &mLine, 0, 0))
		{
			source.title = source.name;
			ShortenSourceName(&source.title);
			source.text.AsPPVoid();
			ReadSourceText(&source.text, &source.path);
			mSources.push_back(source);
			ShowLine(mLine);
		}
	}
	UpdateTitle();
	UpdateButtons();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
