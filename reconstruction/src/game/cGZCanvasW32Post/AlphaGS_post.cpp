// Event posting members of cGZCanvasW32 (names inferred): each builds a one-value event (class
// 0xDA1062FA) from the canvas's event factory and posts it to the queue at +0xA0.
#include <windows.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	T *p;
};

struct cEventVar1
{
	virtual void S0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // slot 2
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7();
	virtual void Set(uint32_t kind);   // slot 8
};
struct cEventFactory1
{
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Create(uint32_t iid, cEventVar1 **out);   // slot 3
};
struct cEventQueue1
{
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Post(cEventVar1 *v);   // slot 3
};

class cGZCanvasW32Post
{
public:
	void Post98C590(int unused);
	void Post98C5E0(int unused);
	void Post98C630(HWND hwnd, uint32_t state, HWND other, int minimized);
	void Post98C690();
	void OnPaint(HWND hwnd, HDC hdc);
	char pad[0x36];
	bool flag36;
	char pad37[0xa0 - 0x37];
	cEventQueue1 *queue;   // +0xa0
	cEventFactory1 *factory;   // +0xa4
};

#pragma code_seg(".text$0098C590")
void cGZCanvasW32Post::Post98C590(int unused)
{
	cRZAutoRefCount<cEventVar1> var;
	factory->Create(0xDA1062FA, &var.p);
	var->Set(10);
	queue->Post(var.p);
}
#pragma code_seg(".text$0098C5E0")
void cGZCanvasW32Post::Post98C5E0(int unused)
{
	cRZAutoRefCount<cEventVar1> var;
	factory->Create(0xDA1062FA, &var.p);
	var->Set(5);
	queue->Post(var.p);
}
#pragma code_seg(".text$0098C630")
void cGZCanvasW32Post::Post98C630(HWND hwnd, uint32_t state, HWND other, int minimized)
{
	cRZAutoRefCount<cEventVar1> var;
	factory->Create(0xDA1062FA, &var.p);
	var->Set(state ? 2 : 3);
	queue->Post(var.p);
}
#pragma code_seg(".text$0098C690")
void cGZCanvasW32Post::Post98C690()
{
	if (!flag36)
	{
		cRZAutoRefCount<cEventVar1> var;
		factory->Create(0xDA1062FA, &var.p);
		var->Set(4);
		queue->Post(var.p);
	}
}
#pragma code_seg(".text$0098C500")
void cGZCanvasW32Post::OnPaint(HWND hwnd, HDC hdc)
{
	if (!flag36)
	{
		cRZAutoRefCount<cEventVar1> var;
		factory->Create(0xDA1062FA, &var.p);
		var->Set(4);
		queue->Post(var.p);
	}
	else if (hdc)
	{
		RECT r;
		GetClientRect(hwnd, &r);
		FillRect(hdc, &r, (HBRUSH)(COLOR_BTNFACE + 1));
	}
}
#pragma code_seg()
