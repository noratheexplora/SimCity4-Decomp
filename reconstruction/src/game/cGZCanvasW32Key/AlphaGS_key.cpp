// Keyboard event members of cGZCanvasW32 (names from the Mac build): build a key event
// (class 0x1A104742) and post it.
#include <windows.h>
typedef unsigned int uint32_t;

uint32_t __cdecl ModifiersFromKeyState(uint32_t flags);   // 0x0098B6E0

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	T *p;
};

struct cKeyEvent
{
	virtual void S0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // slot 2
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7();
	virtual void Set(uint32_t kind, uint32_t key, uint32_t mods, uint32_t repeat);   // slot 8
};
struct cKeyEventFactory
{
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Create(uint32_t iid, cKeyEvent **out);   // slot 3
};
struct cKeyEventQueue
{
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Post(cKeyEvent *v);   // slot 3
};

class cGZCanvasW32Key
{
public:
	void OnKeyDown(HWND hwnd, uint32_t vk, int repeat, uint32_t flags);
	void OnKeyUp(HWND hwnd, uint32_t vk, int repeat, uint32_t flags);
	char pad[0x60];
	int inputDisabled;   // +0x60
	char pad64[0xa0 - 0x64];
	cKeyEventQueue *queue;   // +0xa0
	char padA4[8];
	cKeyEventFactory *factory;   // +0xac
};

#pragma code_seg(".text$0098C400")
void cGZCanvasW32Key::OnKeyDown(HWND hwnd, uint32_t vk, int repeat, uint32_t flags)
{
	if (inputDisabled == 0 && vk != 0xE5)
	{
		cRZAutoRefCount<cKeyEvent> var;
		factory->Create(0x1A104742, &var.p);
		var->Set(5, vk, ModifiersFromKeyState(flags), repeat);
		queue->Post(var.p);
	}
}
#pragma code_seg(".text$0098C480")
void cGZCanvasW32Key::OnKeyUp(HWND hwnd, uint32_t vk, int repeat, uint32_t flags)
{
	if (inputDisabled == 0 && vk != 0xE5)
	{
		cRZAutoRefCount<cKeyEvent> var;
		factory->Create(0x1A104742, &var.p);
		var->Set(6, vk, ModifiersFromKeyState(flags), repeat);
		queue->Post(var.p);
	}
}
#pragma code_seg()
