// cSC4ViewInputControlQuery: hands the two queried objects to the query tip and shows it at the mouse, or hides it when
// neither has anything to show. Class and member names after submissions/match/004D4D70.cpp; the others are inferred.
typedef unsigned int uint32_t;
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cIGZWin   // TODO(layout): slot names
{
public:
	V16 V16 V16 V16 V4 V1
	virtual void ShowWindow();                      // +0x114
	virtual void HideWindow();                      // +0x118
	virtual bool IsVisible();                       // +0x11c
};
class cISC4View3DWin   // TODO(layout): slot names
{
public:
	V1 V1 V1
	virtual cIGZWin *AsIGZWin();                   // +0x0c
	V16 V16 V4 V1
	virtual void ClearCursorText(uint32_t id);          // +0xa4
};
class cIGZWinMgr
{
public:
	V16 V16 V1 V1
	virtual void GetCursorRelativePosition(cIGZWin *window, int &x, int &y);   // +0x88
};
cIGZWinMgr *RZGetWinMgr();                              // 0x00913C46
class cQueryObject   // TODO(layout): names of the class and the slot
{
public:
	V4 V1 V1 V1
	virtual int GetTextCount();                     // +0x1c
};
struct cGZPoint
{
	cGZPoint(int pointX, int pointY) : x(pointX), y(pointY) {}
	int x, y;
};
class cQueryTip   // TODO(layout): slot names
{
public:
	V1 V1 V1
	virtual cIGZWin *GetWindow();                   // +0x0c
	V1 V1
	virtual void SetFirstObject(cQueryObject *object);    // +0x18
	V1
	virtual void SetSecondObject(cQueryObject *object);   // +0x20
	V4 V1 V1
	virtual void SetPosition(const cGZPoint &position);   // +0x3c
	// (inferred: the original reads y, then x, then the tip, and only then builds the point)
	void SetPosition(int x, int y) { SetPosition(cGZPoint(x, y)); }
};
class cSC4ViewInputControlQuery
{
public:
	void UpdateTip(cQueryObject *first, cQueryObject *second);
private:
	char pad_0x00[0x1c];
	cISC4View3DWin *view;                           // +0x1c
	char pad_0x20[0x24];
	cQueryTip *tip;                                 // +0x44
};
#pragma code_seg(".text$004C5BA0")
void cSC4ViewInputControlQuery::UpdateTip(cQueryObject *first, cQueryObject *second)
{
	if ((first && first->GetTextCount()) || (second && second->GetTextCount()))
	{
		tip->SetFirstObject(first);
		tip->SetSecondObject(second);
		if (!tip->GetWindow()->IsVisible())
		{
			int x, y;
			RZGetWinMgr()->GetCursorRelativePosition(view->AsIGZWin(), x, y);
			tip->SetPosition(x, y);
			tip->GetWindow()->ShowWindow();
		}
	}
	else
	{
		view->ClearCursorText(0x2a456cb1);
		tip->GetWindow()->HideWindow();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the two out pointers belong to the mouse's slot 0x88, not to the window's slot 0x0c
