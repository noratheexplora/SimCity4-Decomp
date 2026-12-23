// The OpenGL driver (GLDriver.h model, names inferred).
#include "GLDriver.h"
#pragma warning(disable: 4716)   // the original Init leaves eax unset (no return value)

namespace nSGLGL
{
// WindowProc (0x0087EE10) is a file-static of reconstruction/src/game/cGDriver/GLDriver.cpp:
// Init belongs in that file (it takes the address of WindowProc and uses gWindowClassName).
LRESULT CALLBACK WindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam);   // 0x0087EE10

#pragma code_seg(".text$0087F410")
bool cGDriver::Init()
{
	if (modeCount != 0)
		goto done;
	pendingError = 0;
	hasPendingError = true;
	vertexFormat = 0;
	vertexStride = 0;
	vertexData = NULL;
	colorArrayEnabled = false;
	stageCount = 1;
	for (int n = 0; n < 8; n++)
	{
		stages[n].coordSource = 0;
		stages[n].arrayEnabled = false;
	}
	mode.index = (uint32_t)-1;
	unknownBC = false;
	uint32_t fullCount = 0;
	uint32_t windowedCount = 0;
	modeCount = 0;
	DEVMODEA current;
	EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &current);
	if (current.dmBitsPerPel < 15)
		goto done;
	uint32_t depth = current.dmBitsPerPel > 16 ? 32 : 16;
	uint32_t alphaMask = current.dmBitsPerPel > 16 ? 0xFF000000 : 1;
	uint32_t redMask = current.dmBitsPerPel > 16 ? 0x00FF0000 : 0xF800;
	uint32_t greenMask = current.dmBitsPerPel > 16 ? 0x0000FF00 : 0x07C0;
	uint32_t blueMask = current.dmBitsPerPel > 16 ? 0x000000FF : 0x003E;
	DEVMODEA dm;
	dm.dmSize = sizeof(dm);
	dm.dmDriverExtra = 0;
	DWORD i = 0;
	while (EnumDisplaySettingsA(NULL, i, &dm))
	{
		if (dm.dmBitsPerPel == current.dmBitsPerPel)
		{
			fullCount++;
			if (dm.dmPelsWidth < current.dmPelsWidth && dm.dmPelsHeight < current.dmPelsHeight)
				windowedCount++;
		}
		i++;
	}
	sGDMode *modes = (sGDMode *)operator new((fullCount + windowedCount) * sizeof(sGDMode));
	modeCount = 0;
	i = 0;
	while (EnumDisplaySettingsA(NULL, i, &dm))
	{
		if (dm.dmBitsPerPel == current.dmBitsPerPel)
		{
			for (uint32_t j = 0; j < modeCount; j++)
				if (dm.dmPelsWidth == modes[j].width && dm.dmPelsHeight == modes[j].height)
					goto next;
			{
				modes[modeCount].index = modeCount;
				modes[modeCount].width = dm.dmPelsWidth;
				modes[modeCount].height = dm.dmPelsHeight;
				modes[modeCount].depth = depth;
				modes[modeCount].alphaColorMask = alphaMask;
				modes[modeCount].redColorMask = redMask;
				modes[modeCount].greenColorMask = greenMask;
				modes[modeCount].blueColorMask = blueMask;
				modes[modeCount].isFullscreen = true;
				modes[modeCount].supportsStencilBuffer = true;
				modes[modeCount].doubleBuffered = true;
				modes[modeCount].textureStageCount = 1;
				modes[modeCount].supportsDxtTextures = false;
				modes[modeCount].unknown2D = 0;
				modes[modeCount].unknown2E = 0;
				modes[modeCount].unknown2F = true;
				modes[modeCount].unknown30 = true;
				modeCount++;
				if (dm.dmPelsWidth < current.dmPelsWidth && dm.dmPelsHeight < current.dmPelsHeight)
				{
					modes[modeCount].index = modeCount;
					modes[modeCount].width = dm.dmPelsWidth;
					modes[modeCount].height = dm.dmPelsHeight;
					modes[modeCount].depth = depth;
					modes[modeCount].alphaColorMask = alphaMask;
					modes[modeCount].redColorMask = redMask;
					modes[modeCount].greenColorMask = greenMask;
					modes[modeCount].blueColorMask = blueMask;
					modes[modeCount].isFullscreen = false;
					modes[modeCount].supportsStencilBuffer = true;
					modes[modeCount].doubleBuffered = true;
					modes[modeCount].textureStageCount = 1;
					modes[modeCount].supportsDxtTextures = false;
					modes[modeCount].unknown2D = 0;
					modes[modeCount].unknown2E = 0;
					modes[modeCount].unknown2F = true;
					modes[modeCount].unknown30 = true;
					modeCount++;
				}
			}
		}
	next:
		i++;
	}
	uint32_t newSize = modeCount;
	sGDMode empty;
	memset(&empty, 0, sizeof(empty));
	std::vector<sGDMode>::iterator last = videoModes.end();
	uint32_t sz = videoModes.size();
	if (newSize < sz)
		videoModes.erase(videoModes.begin() + newSize, last);
	else
		videoModes.insert(last, newSize - sz, empty);
	for (uint32_t k = 0; k < modeCount; k++)
		videoModes[k] = modes[k];
	operator delete(modes);
	HINSTANCE instance = GetModuleHandleA(NULL);
	WNDCLASSA wc;
	if (GetClassInfoA(instance, gWindowClassName, &wc))
		pendingError = GL_OUT_OF_MEMORY;
	else
	{
		wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
		wc.lpfnWndProc = WindowProc;
		wc.cbClsExtra = 0;
		wc.cbWndExtra = 0;
		wc.hInstance = instance;
		wc.hIcon = NULL;
		wc.hCursor = LoadCursorA(NULL, IDC_ARROW);
		wc.hbrBackground = NULL;
		wc.lpszMenuName = NULL;
		wc.lpszClassName = gWindowClassName;
		if (!RegisterClassA(&wc))
		{
			modeCount = 0;
			pendingError = GL_OUT_OF_MEMORY;
		}
	}
done:
	;
}

#pragma code_seg()
}
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0087F410
