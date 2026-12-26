#include <string>
#include <vector>
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const cIGZString &src);   // 0x0040AE00
	virtual ~cRZString();               // 0x00414250
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
class cSC4TutorialTask : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cIGZString *GetText();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void Reset();            // +0x38
	virtual void vfn_0x3c();
	virtual void Leave();            // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int GetType();           // +0x50
	virtual void vfn_0x54();
	virtual uint32_t GetPictureID(); // +0x58
	virtual int GetX();              // +0x5c
	virtual int GetY();              // +0x60
};
class cSC4TutorialProgress : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetTaskIndex();      // +0x2c
	virtual int GetTutorialID();     // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void NextTask();         // +0x50
};
extern cSC4TutorialProgress *gTutorialProgress;   // 0x00B20E88
struct cTutorialEntry { int pad_0x00; int pad_0x04; int firstTask; int taskCount; };
class cSC4TutorialRegistry { public: cTutorialEntry *GetTutorial(int id); };
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cSC4TutorialRegistry *GetTutorialRegistry();   // +0xc4
};
extern cISC4App *gSC4App;   // 0x00B43C94
class cISC4View3DWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(uint32_t id);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(uint32_t id);   // +0x68
};
extern cISC4View3DWin *gView3DWin;   // 0x00B43DC4
class cIGZWin;
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // +0x0c
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual bool GZWinMoveTo(int x, int y);   // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void HideWindow();   // +0x118
};
class cISC4Sound : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void Stop(int volume, int a, int b);   // +0x54
};
struct cGZPoint { int x, y; cGZPoint() {} cGZPoint(int x_, int y_) : x(x_), y(y_) {} };
class cSC4TutorialUIWinProc : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cSC4TutorialTask *GetCurrentTask();   // +0x24
	void MoveToNextTask();                        // 0x00443BD0
	void RestartTutorial(bool pause);             // 0x00441E50
private:
	void SetTutorialText(const cRZString &text);  // 0x00443930
	void ShowImage(int type, int a, int b, int c, int d);   // 0x00442200
	char pad_0x04[0x10 - 4];
	cRZAutoRefCount<cIGZWinGen> mpWindow;      // +0x10
	cRZAutoRefCount<cIGZWin> mpTextWindow;  // +0x14
	cRZAutoRefCount<cIGZWin> mpNextButton;  // +0x18
	char pad_0x1c[0x2c - 0x1c];
	cRZAutoRefCount<cISC4Sound> mpSound;    // +0x2c
	int mTaskNumber;                        // +0x30
	char pad_0x34[0x3b - 0x34];
	bool mbLastTask;                        // +0x3b
	cGZPoint mPosition;                     // +0x3c
	char pad_0x44[4];
	std::vector<void *> mTasks;             // +0x48
};
#pragma code_seg(".text$00443BD0")
void cSC4TutorialUIWinProc::MoveToNextTask()
{
	cRZAutoRefCount<cSC4TutorialTask> task(GetCurrentTask());
	if (task)
	{
		if (mpNextButton)
			mpNextButton->HideWindow();
		cRZAutoRefCount<cSC4TutorialProgress> progress(gTutorialProgress);
		if (progress)
		{
			int tutorialID = progress->GetTutorialID();
			cSC4TutorialRegistry *registry = gSC4App->GetTutorialRegistry();
			cTutorialEntry *entry = registry->GetTutorial(tutorialID);
			int last = entry->taskCount + entry->firstTask - 1;
			int first = entry->firstTask - 1;
			int next = progress->GetTaskIndex() + first + 1;
			uint32_t count = mTasks.size();
			if (next < count && next > 0 && next < last)
			{
				if (task->GetType() != 8)
					gView3DWin->vfn_0x68(0);
				if (mpSound)
				{
					mpSound->Stop(-1, 0, 0);
					mpSound = 0;
				}
				task->Leave();
				if (task->GetType() == 4 && mpNextButton)
					mpNextButton->HideWindow();
				gTutorialProgress->NextTask();
				mTaskNumber = gTutorialProgress->GetTaskIndex() + first;
				task = GetCurrentTask();
				if (task)
				{
					{
						cRZString text(*task->GetText());
						SetTutorialText(text);
					}
					cISC4View3DWin *view = gView3DWin;
					view->vfn_0x20(task->GetPictureID());
					task->Reset();
				}
				int x = task->GetX() + mPosition.x;
				int y = task->GetY() + mPosition.y;
				if (x < 0)
					x = 0;
				if (y < 0)
					y = 0;
				mpWindow->AsIGZWin()->GZWinMoveTo(x, y);
				ShowImage(2, 0, 0, 0, 0);
				mbLastTask = !(next + 1 < last && next + 1 < count);
			}
			else
				RestartTutorial(true);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
