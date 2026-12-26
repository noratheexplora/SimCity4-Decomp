// cSC4WinMiniMap::GZPaint: copies the map image to the window's canvas, then draws the outline of the area the
// camera shows and the blinking mark of the driven vehicle.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZGeometry.h"

extern float DAT_00b4e1bc;   // the value of a vector that is not set
struct cS3DVector3
{
	cS3DVector3() : x(DAT_00b4e1bc), y(DAT_00b4e1bc), z(DAT_00b4e1bc) {}
	float x, y, z;
};
struct cS3DVector2
{
	cS3DVector2() {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	float x, y;
};

// largest integer not above value (adding 1.5 * 2^23 leaves the integer in the low bits of the float)
inline int32_t FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int32_t result = *reinterpret_cast<int32_t *>(&shifted) - 0x4B400000;
	int32_t next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
template <class T> inline void Swap(T &a, T &b)
{
	T old = a;
	a = b;
	b = old;
}

class cS3DCamera
{
public:
	void GetEyeRay(const cS3DVector2 *screen, cS3DVector3 *origin, cS3DVector3 *direction);   // 0x00800340
};
struct cSC4CameraControl
{
	uint8_t pad_0x000[0x10c];
	uint32_t rotation;   // +0x10c, bit 0: quarter turn, bit 1: half turn
	uint32_t GetRotation() const { return rotation; }
};
class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual cS3DCamera *GetCamera();   // 0x38
	virtual void vfn_0x3c();
	virtual cSC4CameraControl *GetCameraControl();   // 0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual bool PickTerrain(const cS3DVector3 *origin, const cS3DVector3 *direction, float *hit, bool flag);   // 0xfc
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int32_t GetW();   // 0xa4
	virtual int32_t GetH();   // 0xa8
};
class cIDrivenVehicle : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool GetPosition(cS3DVector3 *position);   // 0x20
};
class cISC4CitySituationManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cIDrivenVehicle *GetCurrentTarget();   // 0x24
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cISC4CitySituationManager *GetCitySituationManager();   // 0xc4
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual float SizeX();   // 0x164
	virtual float SizeZ();   // 0x168
};
extern cISC43DRender *g3DRender;    // 0x00B43DD0
extern cIGZWin *gView3DWin;         // 0x00B43DC8
extern cISC4City *gCity;            // 0x00B43CEC

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual bool Blit(cIGZBuffer *image, const cRZRect *source, const cRZRect *target, const cRZRect *clip);   // 0x74
	virtual uint32_t GetColor(uint32_t red, uint32_t green, uint32_t blue);   // 0x78
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void *GetBits();   // 0x88
	virtual uint32_t GetPitch();   // 0x8c
};
struct tSurfaceInfo
{
	uint8_t *bits;
	uint32_t pitch;
	uint32_t pad_0x08[2];
	uint32_t format;   // +0x10
	uint32_t pad_0x14;
};
class cIGZCanvas : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void SetColor(uint32_t color);   // 0x54
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void DrawPrimitive(int32_t type, const cS3DVector2 *points, int32_t count);   // 0xb0
	virtual void vfn_0xb4();
	virtual bool Lock(tSurfaceInfo *surface, uint32_t flags);   // 0xb8
	virtual bool Unlock();   // 0xbc
};
class cIMapRenderer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void Update();   // 0x24
};

void CopyMapImage(uint8_t *target, uint32_t targetPitch, void *source, uint32_t sourcePitch, int32_t width,
	int32_t height);   // 0x007A6FB0
bool DrawLineClipped(cIGZBuffer *buffer, int x0, int y0, int x1, int y1, uint32_t color, int width,
	const cRZRect *clip);   // 0x00986670

class cSC4WinMiniMap
{
public:
	virtual void vfn_0x00();
	bool GZPaint();
	void UpdateMapImage();   // 0x007A7840

	uint8_t pad_0x004[0x24 - 0x04];
	cRZRect mArea;             // +0x24
	cRZRect mCanvasArea;       // +0x34, in the canvas
	uint8_t pad_0x044[0x68 - 0x44];
	cIGZBuffer *mBuffer;       // +0x68
	cIGZCanvas *mCanvas;       // +0x6c
	uint8_t pad_0x070[0xa8 - 0x70];
	cRZRect mWindowArea;       // +0xa8
	uint8_t pad_0x0b8[0xd8 - 0xb8];
	cIMapRenderer mRenderer;   // +0xd8
	uint8_t pad_0x0dc[0xe0 - 0xdc];
	uint8_t mFlags;            // +0xe0, 4: outline of the view, 0x10: driven vehicle
	uint8_t pad_0x0e1[3];
	uint32_t mMapSize;         // +0xe4, pixels
	uint8_t pad_0x0e8[0xf0 - 0xe8];
	cRZAutoRefCount<cIGZBuffer> mMapImage;   // +0xf0
	uint8_t pad_0x0f4[0xfc - 0xf4];
	bool mNeedsUpdate;         // +0xfc
	uint8_t pad_0x0fd[0x102 - 0xfd];
	bool mBlinkState;          // +0x102
	uint8_t pad_0x103[0x114 - 0x103];
	uint32_t mUpdateLock;      // +0x114
};

#pragma code_seg(".text$007A79B0")
bool cSC4WinMiniMap::GZPaint()
{
	if (mNeedsUpdate && mUpdateLock == 0)
	{
		UpdateMapImage();
		mRenderer.Update();
	}

	tSurfaceInfo surface;
	if (mCanvas->Lock(&surface, 0))
	{
		if (surface.format == 7)
		{
			if (mMapImage->Lock(0x8040))
			{
				// (the start of the row is computed before the two calls)
				cIGZBuffer *image = mMapImage;
				uint8_t *row = surface.bits + mCanvasArea.top * surface.pitch;
				CopyMapImage(row + mCanvasArea.left * 2, surface.pitch,
					image->GetBits(), image->GetPitch(), mCanvasArea.Width(), mCanvasArea.Height());
				mMapImage->Unlock(0x8040);
			}
		}
		else
		{
			if (mMapImage->Lock(0x8010))
			{
				mBuffer->Blit(mMapImage, mMapImage->GetArea(),
					&cRZRect(mArea.left, mArea.top, mArea.left + mMapSize, mArea.top + mMapSize), &mArea);
				mMapImage->Unlock(0x8010);
			}
		}
		mCanvas->Unlock();
	}

	cISC43DRender *renderer = g3DRender;
	uint32_t rotation = renderer->GetCameraControl()->GetRotation();
	if (mFlags & 4)
	{
		// the rays through the four corners of the view, where they meet the terrain, and these points on the map
		cIGZWin *view = gView3DWin;
		cS3DVector3 origins[4];
		cS3DVector3 directions[4];
		float hits[4][3];
		cS3DVector2 corners[4];

		cS3DCamera *camera = renderer->GetCamera();
		int32_t width = view->GetW();
		int32_t height = view->GetH();
		{
			cS3DVector2 screen(0.0f, 0.0f);
			camera->GetEyeRay(&screen, &origins[0], &directions[0]);
			screen.x = (float)(width - 1);
			screen.y = 0.0f;
			camera->GetEyeRay(&screen, &origins[1], &directions[1]);
			screen.x = (float)(width - 1);
			screen.y = (float)(height - 1);
			camera->GetEyeRay(&screen, &origins[2], &directions[2]);
			screen.x = 0.0f;
			screen.y = (float)(height - 1);
			camera->GetEyeRay(&screen, &origins[3], &directions[3]);
		}

		int32_t i;
		for (i = 0; i < 4; i++)
			renderer->PickTerrain(&origins[i], &directions[i], hits[i], true);

		for (i = 0; i < 4; i++)
		{
			float x = hits[i][0] / (gCity->SizeX() - 1.0f) - 0.5f;
			float z = hits[i][2] / (gCity->SizeZ() - 1.0f) - 0.5f;
			if (rotation & 1)
			{
				Swap(x, z);
				z = -z;
			}
			if (rotation & 2)
			{
				x = -x;
				z = -z;
			}
			float scale = (float)(mMapSize - 1);
			corners[i].x = (float)(mArea.left + FloorToInt((x + 0.5f) * scale));
			corners[i].y = (float)(mArea.top + FloorToInt((z + 0.5f) * scale));
		}

		uint32_t color = mBuffer->GetColor(0xff, 0xff, 0xff);
		int32_t next = 1;
		for (i = 0; i < 4; i++, next++)
			DrawLineClipped(mBuffer, (int)corners[i].x, (int)corners[i].y, (int)corners[next & 3].x,
				(int)corners[next & 3].y, color, 1, 0);
	}

	if (mFlags & 0x10)
	{
		cISC4City *city = gCity;
		cIDrivenVehicle *vehicle = city->GetCitySituationManager()->GetCurrentTarget();
		if (vehicle)
		{
			cS3DVector3 position;
			vehicle->GetPosition(&position);
			float sizeX = city->SizeX();
			float sizeZ = city->SizeZ();
			if (rotation & 1)
			{
				Swap(position.x, position.z);
				position.z = sizeZ - position.z;
			}
			if (rotation & 2)
			{
				position.x = sizeX - position.x;
				position.z = sizeZ - position.z;
			}
			int32_t width = mWindowArea.Width();
			int32_t height = mWindowArea.Height();
			float x = (float)width * position.x / city->SizeX();
			float y = (float)height * position.z / city->SizeZ();
			mBlinkState = !mBlinkState;
			mCanvas->SetColor(mBlinkState ? 0xffc00000 : 0xffff4040);
			cS3DVector2 mark[2];
			mark[0].x = x - 1.0f;
			mark[0].y = y - 1.0f;
			mark[1].x = x + 1.0f;
			mark[1].y = y + 1.0f;
			mCanvas->DrawPrimitive(3, mark, 2);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
