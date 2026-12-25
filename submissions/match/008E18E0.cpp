// Software rasterizer: window-owning GDI driver, copies the changed cells to the window (names inferred).
#include "cRZAutoRefCount.h"
#include <vector>
#include <algorithm>
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

struct sRect77 { i32 l, t, r, b; };
// The DIB back buffer interface (see f33_dib.cpp); only the slots used here.
class cBackBufIf77
{
public:
	virtual bool QueryInterface(u32 iid, void **ppv) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool v6() = 0;
	virtual int v7() = 0;
	virtual void v8(int, void *) = 0;
	virtual int v9() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, u8 fullscreen) = 0;
	virtual void Close() = 0;
	virtual bool IsOpen() = 0;
	virtual bool v13() = 0;
	virtual int v14() = 0;
	virtual bool Lock(void *out) = 0;
	virtual void v16() = 0;
	virtual int v17() = 0;
	virtual void v18(int a) = 0;
	virtual bool Realize(bool a) = 0;
	virtual bool v20() = 0;
	virtual bool Draw(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll() = 0;
};

class cWinDrv77
{
public:
	char pad0[0x354];
	i32 maxW, maxH;         // +0x354
	char pad0b[0x384 - 0x35c];
	cRZAutoRefCount<cBackBufIf77> device;   // +0x384 (the window procedure 0x008E1A70 assigns it with 0x0054DB10)
	u8 flag388, flag389;
	u8 pad2[2];
	void *hwnd;             // +0x38c
	u8 pad3[0x398 - 0x390];
	u8 flag398;
	u8 pad3b[0x3b4 - 0x399];
	u32 w, h, bpp;          // +0x3b4
	u8 pad4[0x3d0 - 0x3c0];
	u8 fullscreen;         // +0x3d0
	void ClearBuffers();    // 0x008E1570
	void Present(i32 x, i32 y, i32 w, i32 h, bool useList);   // 0x008E18E0
	u8 pad5[0x3f8 - 0x3d1 - 4];
	u32 pad5b;
	std::vector<std::vector<int> > bufs;   // +0x3f8
	std::vector<u8> list;                  // +0x404
};

#pragma code_seg(".text$008E18E0")
void cWinDrv77::Present(i32 x, i32 y, i32 w, i32 h, bool useList)
{
	if (w && h)
	{
		if (device->IsOpen())
		{
			if (useList && !device->v13())
			{
				const u8 *p = &list[0];
				const u8 *e = p + list.size();
				for (; p != e; p++)
				{
					sRect77 r;
					int row = *p++;
					r.t = row << 4;
					r.b = std::min(r.t + 0x10, maxH);
					while (*p != 0xff)
					{
						int firstColumn = *p++;
						int endColumn = *p++;
						r.l = firstColumn << 4;
						r.r = std::min(endColumn << 4, maxW);
						if (!device->Draw(r.l, r.t, r.r - r.l, r.b - r.t))
						{
							ClearBuffers();
							break;
						}
					}
				}
			}
			else
			{
				if (!device->Draw(x, y, w, h))
					ClearBuffers();
			}
			if (device->v13())
			{
				int n = device->v14();
				for (int i = 0; i < n - 1; i++)
					bufs[i].swap(bufs[i + 1]);
			}
		}
	}
}
#pragma code_seg()

// needs-merge-with: src/game/cWinDrv77/SWWinDrv77.cpp
// needs-merge-with: src/game/cWinDrv77/SWWinDrv77.cpp
// submitted: noratheexplora; model Claude Opus 5.6
