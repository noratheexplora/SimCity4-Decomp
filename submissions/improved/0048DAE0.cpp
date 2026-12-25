// cSC4ModelBackgroundLoader: starts loading the models around a cell for a zoom and rotation.
#include <list>
#include <vector>
#include "gzcom.h"

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
};
class cRZCriticalSection : public cIGZCriticalSection
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};
// locks for the length of a scope; two words in the frame (0x18 and 0x1c), the second is the reference
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &section) : criticalSection(section) { criticalSection.Lock(); }
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};
class cRZThread
{
public:
	VFN4(0x0)
	virtual void vfn_0x10();
	virtual bool vfn_0x14();
	virtual void vfn_0x18();
	virtual bool vfn_0x1c();
private:
	char pad_0x04[8];
};

struct cCellRect
{
	int left, top, right, bottom;
	// member by member, as the integrated 0x0048CB40 assigns the rect of a task
	cCellRect &operator=(const cCellRect &o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
};
struct cCellPoint
{
	int x, z;
	cCellPoint() {}
	cCellPoint(const cCellPoint &o) : x(o.x), z(o.z) {}   // the node maker 0x0048CAE0 copies a task member by member
};
// 0x0048CAE0 makes the list nodes, 0x0048CB40 changes a waiting task
struct tLoadTask
{
	int kind, state, speed;
	cCellRect cells;
	cCellPoint center;
	tLoadTask() : kind(0), state(0), speed(0) {}
};
enum eLoadEvent { kLoadStart = 3 };

class cIGZApp3D
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2)
	virtual void vfn_0x30();
	virtual bool vfn_0x34();
};
class cISC4Preferences
{
public:
	VFN4(0x0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetOption(int option);                    // +0x1c
};
class cISC4Renderer
{
public:
	VFN4(0x0) VFN4(0x1)
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetViewSize(uint32_t &width, uint32_t &height);   // +0x2c
};
extern cIGZApp3D *DAT_00b43d44;
extern cISC4Preferences *DAT_00b43cc4;
extern cISC4Renderer *DAT_00b43dd0;
extern void *DAT_00b43dd8;

class cSC4ZoomRotationModelChangeOccupantFilter
{
public:
	void SetZoomRotation(int zoom, int rotation);         // 0x004967B0
};

class cSC4ModelBackgroundLoader
{
public:
	void StartLoading(int newZoom, int newRotation, const cCellRect &cells, const cCellPoint &center);
private:
	void ReadTunableValues();                             // 0x0048CF10
	void ClearResourceSet();                              // 0x0048CC30
	void PostCommand(eLoadEvent event);                   // 0x0048DA50

	char pad_0x00[0x14];
	int threadState;                                      // +0x14
	char pad_0x18[0x60 - 0x18];
	cRZThread thread;                                     // +0x60
	cRZCriticalSection criticalSection;                   // +0x6c
	std::list<tLoadTask> tasks;                           // +0x74
	float progress;                                       // +0x78
	char pad_0x7c[0x8c - 0x7c];
	int zoom;                                             // +0x8c
	int rotation;                                         // +0x90
	int cellsAcross;                                      // +0x94
	char pad_0x98[0xc8 - 0x98];
	std::vector<cCellPoint> loadedCells;                  // +0xc8
	char pad_0xd4[0xec - 0xd4];
	cSC4ZoomRotationModelChangeOccupantFilter *filter;    // +0xec
	char pad_0xf0[0x184 - 0xf0];
	int detailLevel;                                      // +0x184
};

#pragma code_seg(".text$0048DAE0")
void cSC4ModelBackgroundLoader::StartLoading(int newZoom, int newRotation, const cCellRect &cells, const cCellPoint &center)
{
	cRZCriticalSectionHolder lock(criticalSection);
	int detail = DAT_00b43d44->vfn_0x34() ? 3 : DAT_00b43cc4->GetOption(0x15);
	if (detailLevel != detail)
	{
		detailLevel = detail;
		ReadTunableValues();
	}
	tasks.clear();
	progress = 0.0f;
	ClearResourceSet();
	loadedCells.clear();
	zoom = newZoom;
	rotation = newRotation;
	uint32_t width = 1024;
	uint32_t height = 768;
	DAT_00b43dd0->GetViewSize(width, height);
	const float cellsPerPixel[5] = { 0.166015625f, 0.0888671875f, 0.044921875f, 0.01953125f, 0.009765625f };
	cellsAcross = (int)((float)width * cellsPerPixel[newZoom]);
	filter->SetZoomRotation(newZoom, newRotation);
	if (DAT_00b43dd8)
	{
		tLoadTask task;
		task.center = center;
		task.cells = cells;
		tasks.push_back(task);
		PostCommand(kLoadStart);
		if (threadState == 2)
		{
			thread.vfn_0x14();
			thread.vfn_0x1c();
			threadState = 1;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0048DAE0
