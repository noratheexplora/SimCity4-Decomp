// cSC43DRender message handler (cIGZMessageTarget2 sub-object at +4 of the renderer).
#define V1(n) virtual void n();
#define V2(n) V1(n##a) V1(n##b)
#define V4(n) V2(n##c) V2(n##d)
#define V8(n) V4(n##e) V4(n##f)
#define V16(n) V8(n##g) V8(n##h)
#define V32(n) V16(n##i) V16(n##j)

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int riid, void** ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T* q);
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	void** AsPPVoid();
	operator T*() const { return p; }
	T* p;
};

struct cS3DPoint { int x, y; };

class cIGZMessage2 : public cIGZUnknown
{
public:
	V1(z)
	virtual unsigned int GetType();               // +0x10
	V4(a)
	virtual unsigned int GetData1();              // +0x24
	virtual cS3DPoint* GetPoint1();               // +0x28
	V2(b) V1(b2)
	virtual unsigned int GetData2();              // +0x38
	virtual cS3DPoint* GetPoint2();               // +0x3c
	V2(c) V1(d)
	virtual unsigned int GetData3();              // +0x4c
	V4(e)
	virtual int GetData4();                       // +0x60
};

class cISC4View3DWin : public cIGZUnknown
{
public:
	V2(a)
	virtual bool IsVisible();                     // +0x14
	virtual float GetScale();                     // +0x18
	V32(b) V1(c)
	virtual void Refresh();                       // +0xa0
	V16(d) V8(e) V1(f)
	virtual cIGZUnknown* GetCamera();             // +0x108
};

class cISC4Environment
{
public:
	V32(a) V32(b) V16(c) V8(d) V1(e)
	virtual float GetWidth();                     // +0x164
	virtual float GetHeight();                    // +0x168
};

struct cSC4CityInfo { char pad[0x15c]; int maxValue; };
struct cSC4Terrain { char pad[0x3dc]; char hidden; };
struct cSC4App { char pad0[0xc]; cSC4Terrain* terrain; char pad1[0x18 - 0x10]; cSC4CityInfo* city; };
struct cSC4ViewState { char pad[0x14]; int value; char pad1[0x48 - 0x18]; cISC4View3DWin* win; cIGZUnknown* camera; };
struct cSC4Viewport { char pad[0x20]; float width; float height; };

class cSC43DRenderBase
{
public:
	V16(a) V4(b)
	virtual void Redraw();                        // +0x50
	V32(c) V1(d)
	virtual void SetCursor(cIGZUnknown* cursor, bool show); // +0xd8
	V2(e)
	virtual void SetHighlight(bool on);           // +0xe4
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2* msg);
};

extern cISC4Environment* gEnvironment;
extern cISC4View3DWin* gView3DWin;

class cSC43DRender : public cSC43DRenderBase, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2* msg);

	void Invalidate();
	void Track(int mode, float* a, float* b, int c, int flags);
	void ScrollTo(int x0, int y0, int x1, int y1);
	void MoveTo(int x0, int y0, int x1, int y1);
	void Reset();
	void Zoom();
	void Resize();
	bool H602(cIGZMessage2* msg);

	char pad0[0x48 - 0x8];
	cSC4App* app;                 // +0x48
	char pad1[0x50 - 0x4c];
	cIGZUnknown* cursor;          // +0x50
	int cursorShape;              // +0x54
	char pad2[0x60 - 0x58];
	bool showCursor;              // +0x60
	char pad3[0x63 - 0x61];
	bool highlightEnabled;        // +0x63
	bool highlight;               // +0x64
	char pad4[0xe0 - 0x65];
	int scrollX;                  // +0xe0
	int scrollY;                  // +0xe4
	char pad5[0x10c - 0xe8];
	float width;                  // +0x10c
	float height;                 // +0x110
	cSC4Viewport* viewport;       // +0x114
	char pad6[0x11c - 0x118];
	cSC4ViewState* state;         // +0x11c
	char pad7[0x198 - 0x120];
	cIGZUnknown* camera;          // +0x198
	cISC4View3DWin* win;          // +0x19c
	char pad8[0x1c4 - 0x1a0];
	int* zoomBegin;               // +0x1c4
	int* zoomEnd;                 // +0x1c8
};


__forceinline bool cSC43DRender::H602(cIGZMessage2* msg)
{
	cS3DPoint* o = msg->GetPoint1();
	cS3DPoint* n = msg->GetPoint2();
	scrollX = 0;
	scrollY = 0;
	if (o->x != n->x)
		MoveTo(o->x, o->y, n->x, n->y);
	if (o->y != n->y && zoomBegin != zoomEnd)
	{
		Zoom();
		return true;
	}
	return false;
}
#pragma code_seg(".text$007CB0B0")
bool cSC43DRender::DoMessage(cIGZMessage2* msg)
{
	switch (msg->GetType())
	{
	case 0x4a9f2ffe:
		if (win)
		{
			this->Invalidate();
			return true;
		}
		break;

	case 0x26d31ec1:
	{
		cISC4Environment* env = gEnvironment;
		if (env)
		{
			width = env->GetWidth();
			height = env->GetHeight();
			viewport->width = width;
			viewport->height = height;
		}
		if (!win)
		{
			win = gView3DWin;
			win->AddRef();
		}
		if (win)
			win->Refresh();
		if (!camera)
		{
			cIGZUnknown* cam = win->GetCamera();
			if (cam)
			{
				cRZAutoRefCount<cIGZUnknown> sp;
				if (cam->QueryInterface(0xc989f960, sp.AsPPVoid()))
				{
					camera = sp.p;
					camera->AddRef();
				}
			}
		}
		state->win = win;
		state->camera = win->GetCamera();
		this->Invalidate();
		return true;
	}

	case 0xa6b79621:
	case 0x6acb92a9:
		this->Redraw();
		return true;

	case 0x8acaa95f:
		if (cursor && cursorShape)
		{
			cRZAutoRefCount<cIGZUnknown> sp(cursor);
			bool show = showCursor;
			cSC43DRender* r = this;
			r->SetCursor(0, false);
			r->SetCursor(sp, show);
			return true;
		}
		break;

	case 0x870bc918:
		if (win && win->IsVisible())
		{
			unsigned int d1 = msg->GetData1();
			unsigned int d2 = msg->GetData2();
			unsigned int d3 = msg->GetData3();
			int mode = msg->GetData4();
			float s = win->GetScale();
			float a[3];
			float b[3];
			a[0] = (int)(d1 >> 16) * s;
			a[2] = (int)(d2 >> 16) * s;
			b[0] = (int)(unsigned short)d1 * s;
			b[2] = (int)(unsigned short)d2 * s;
			a[1] = (float)(int)(d3 >> 16);
			b[1] = (float)(int)(unsigned short)d3;
			if (mode == 1 || mode == 2)
			{
				this->Track(3, a, b, 0, 8);
				return true;
			}
			if (mode == 3)
			{
				this->Track(mode, a, b, 0, 8);
				return true;
			}
			this->Track(3, a, b, 0, 0);
			return true;
		}
		break;

	case 0xa6b79601:
	{
		cS3DPoint* o = msg->GetPoint1();
		cS3DPoint* n = msg->GetPoint2();
		if (o->y != n->y)
		{
			this->ScrollTo(o->x, o->y, n->x, n->y);
			return true;
		}
		break;
	}

	case 0xa6b79612:
		this->Reset();
		return true;

	case 0xa6b79602:
		if (H602(msg))
			return true;
		break;

	case 0xc9f775bb:
		highlight = highlightEnabled && !app->terrain->hidden;
		this->SetHighlight(state->value < app->city->maxValue);
		return true;

	case 0xc53d10aa:
		this->Resize();
		break;
	}
	return true;
}
#pragma code_seg()

// submitted: wave17-f; model claude-opus-5-5
// improves: 007CB0B0
