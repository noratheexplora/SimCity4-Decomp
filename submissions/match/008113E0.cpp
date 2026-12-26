// The cinematic window's paint handler: advances the movie to the current time, blits the due overlay
// entries and draws the current frame.
#include <queue>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect { int left, top, right, bottom; };

class cIGZBuffer : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2)
	virtual const cRZRect &GetRect() const;                      // +0x30, no arguments (006046D0, 007B67A0)
};
class cIGZGraphicSystem2 : public cIGZUnknown                       // interface 0xc47b747c; slot names from use
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30)
	virtual void DrawBuffer(cIGZBuffer *buffer, const cRZRect &source, const cRZRect &target);   // +0x34
	SLOT(0x38) SLOT(0x3c)
	virtual void Present();                                      // +0x40
};
class cIGZWinMgr : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34)
	virtual void PostMessageToTarget(uint32_t target, uint32_t command, uint32_t data1, uint32_t data2, uint32_t data3);   // +0x38
};
class cRZTimer
{
public:
	void GetElapsedTime(unsigned __int64 *time);                 // 0x00890279
private:
	char pad_0x00[0x18];
};

// an entry of the queue of commands to send at a given frame; earliest frame on top
struct sTimedCommand
{
	uint32_t frame;
	uint32_t target;
	uint32_t command;
};
inline bool operator>(const sTimedCommand &a, const sTimedCommand &b) { return a.frame > b.frame; }

class cIGZWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9)
	SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13)
	SLOT4(0x14) SLOT4(0x15) SLOT(0x160) SLOT(0x164) SLOT(0x168)
	virtual void InvalidateSelf();                               // +0x16c
};

class cSC4MadCowPlayerWin : public cIGZWin
{
public:
	bool GZPaint();                                              // slot +0x160
	bool PlayNextMovie();                                        // 0x00811290
	bool PlayTo(int frame);                                      // 0x00811130

private:
	cIGZWinMgr *windowManager;                                   // +0x04
	char pad_0x08[0x14 - 8];
	cRZRect area;                                                // +0x14
	char pad_0x24[0xe0 - 0x24];
	cRZTimer timer;                                              // +0xe0
	char pad_0xf8[0x120 - 0xf8];
	cIGZUnknown *stream;                                         // +0x120
	char pad_0x124[0x168 - 0x124];
	unsigned __int64 frameTime;                                         // +0x168
	uint32_t frameCount;                                         // +0x170
	bool paused;                                                 // +0x174
	char pad_0x175[0x180 - 0x175];
	std::priority_queue<sTimedCommand, std::vector<sTimedCommand>, std::greater<sTimedCommand> > commands;   // +0x180
	char pad_0x190[0x1f0 - 0x190];
	cIGZGraphicSystem2 *graphicSystem;                                // +0x1f0
	cIGZBuffer *surface;                                         // +0x1f4
};

#pragma code_seg(".text$008113E0")
bool cSC4MadCowPlayerWin::GZPaint()
{
	if (!paused)
	{
		if (!stream)
			PlayNextMovie();
		else
		{
			unsigned __int64 elapsed;
			timer.GetElapsedTime(&elapsed);
			PlayTo((int)(elapsed / frameTime));
			while (!commands.empty() && frameCount >= commands.top().frame)
			{
				windowManager->PostMessageToTarget(commands.top().target, commands.top().command, 0, 0, 0);
				commands.pop();
			}
		}
		if (graphicSystem && surface)
		{
			graphicSystem->DrawBuffer(surface, surface->GetRect(), area);
			graphicSystem->Present();
		}
		InvalidateSelf();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008113E0
// submitted: noratheexplora; model Claude Opus 5.6
