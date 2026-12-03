// Mouse event dispatch of the canvas window (0x98BE50-0x98C3F0). Names inferred.
#include <windows.h>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

uint32_t __cdecl ModifiersFromMouseFlags98B750(uint8_t keys);   // 0x0098B750 (canvas file; second arg is the extra pushed 0)
uint32_t __cdecl ModifiersW98B750(unsigned int keys);

struct f98EvOut
{
	virtual void s0() = 0; virtual void s1() = 0;
	virtual unsigned long Release() = 0;   // slot 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void Slot8(int code, const void *pt, unsigned int mods, int extra) = 0;   // slot 8 (0x20)
};
struct f98EvB
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual int Query(unsigned long iid, f98EvOut **out) = 0;   // slot 3 (0x0C)
};
struct f98EvA
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void Attach(f98EvOut *out) = 0;   // slot 3 (0x0C)
};

class f98Canvas
{
public:
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0;
	virtual int Width() = 0;    // slot 23 (0x5C)
	virtual int Height() = 0;   // slot 24 (0x60)
	char pad0[0x48 - 4];
	HWND hwnd;   // +0x48
	char pad1[0x64 - 0x4c];
	int m64;
	char pad2[0xa0 - 0x68];
	f98EvA *objA;   // +0xA0
	char padA4[4];
	f98EvB *objB;   // +0xA8
	void OnMouseMove(HWND h, int x, int y, uint8_t keys);
	void OnWheel(HWND h, int x, int y, int wparam);
	void OnButtonA(HWND h, int a2, int x, int y, uint8_t keys);
	void OnButtonB(HWND h, int a2, int x, int y, uint8_t keys);
	void OnButtonC(HWND h, int x, int y, uint8_t keys);
	void OnButtonD(HWND h, int x, int y, uint8_t keys);
};

#pragma code_seg(".text$0098BE50")
void f98Canvas::OnMouseMove(HWND h, int x, int y, uint8_t keys)
{
	if (m64 != 0)
		return;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x >= Width())
		x = Width() - 1;
	if (y >= Height())
		y = Height() - 1;
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	f98EvOut *p = out;
	int pt[2];
	pt[0] = x;
	pt[1] = y;
	p->Slot8(0xd, pt, ModifiersFromMouseFlags98B750(keys), 0);
	objA->Attach(out);
	if (out)
		out->Release();
}

#pragma code_seg(".text$0098C080")
void f98Canvas::OnButtonA(HWND h, int a2, int x, int y, uint8_t keys)
{
	if (m64 == 0)
	{
		if (GetCapture() != h)
			SetCapture(h);
	}
	else
		return;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x >= Width())
		x = Width() - 1;
	if (y >= Height())
		y = Height() - 1;
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	f98EvOut *p = out;
	int pt[2];
	pt[0] = x;
	pt[1] = y;
	p->Slot8(7, pt, ModifiersFromMouseFlags98B750(keys), 0);
	objA->Attach(out);
	if (out)
		out->Release();
}

#pragma code_seg(".text$0098C160")
void f98Canvas::OnButtonB(HWND h, int a2, int x, int y, uint8_t keys)
{
	if (m64 == 0)
	{
		if (GetCapture() != h)
			SetCapture(h);
	}
	else
		return;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x >= Width())
		x = Width() - 1;
	if (y >= Height())
		y = Height() - 1;
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	f98EvOut *p = out;
	int pt[2];
	pt[0] = x;
	pt[1] = y;
	p->Slot8(8, pt, ModifiersFromMouseFlags98B750(keys), 0);
	objA->Attach(out);
	if (out)
		out->Release();
}

#pragma code_seg(".text$0098C240")
void f98Canvas::OnButtonC(HWND h, int x, int y, uint8_t keys)
{
	if (m64 == 0)
	{
		if (GetCapture() == h && !(keys & 3))
			ReleaseCapture();
	}
	else
		return;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x >= Width())
		x = Width() - 1;
	if (y >= Height())
		y = Height() - 1;
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	f98EvOut *p = out;
	int pt[2];
	pt[0] = x;
	pt[1] = y;
	p->Slot8(0xa, pt, ModifiersFromMouseFlags98B750(keys), 0);
	objA->Attach(out);
	if (out)
		out->Release();
}

#pragma code_seg(".text$0098C320")
void f98Canvas::OnButtonD(HWND h, int x, int y, uint8_t keys)
{
	if (m64 == 0)
	{
		if (GetCapture() == h && !(keys & 3))
			ReleaseCapture();
	}
	else
		return;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x >= Width())
		x = Width() - 1;
	if (y >= Height())
		y = Height() - 1;
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	f98EvOut *p = out;
	int pt[2];
	pt[0] = x;
	pt[1] = y;
	p->Slot8(0xb, pt, ModifiersFromMouseFlags98B750(keys), 0);
	objA->Attach(out);
	if (out)
		out->Release();
}
#pragma code_seg(".text$0098BF20")
void f98Canvas::OnWheel(HWND h, int x, int y, int wparam)
{
	if (m64 != 0)
		return;
	POINT pt;
	pt.x = x;
	pt.y = y;
	ScreenToClient(hwnd, &pt);
	if (pt.x < 0) pt.x = 0;
	if (pt.y < 0) pt.y = 0;
	if (pt.x >= Width())
		pt.x = Width() - 1;
	if (pt.y >= Height())
		pt.y = Height() - 1;
	unsigned short keys = (unsigned short)wparam;
	int delta = ((wparam >> 16) * 100) / 120;
	if (delta >= 1000)
		delta = 100;
	unsigned int lines = 1;
	if (SystemParametersInfoA(0x68, 0, &lines, 0))
	{
		if (lines > 10)
			lines = 10;
		delta *= lines;
	}
	f98EvOut *out = 0;
	objB->Query(0x1a0c615f, &out);
	int pair[2];
	pair[0] = pt.x;
	f98EvOut *p = out;
	pair[1] = pt.y;
	p->Slot8(0xe, pair, ModifiersW98B750(keys), delta);
	objA->Attach(out);
	if (out)
		out->Release();
}
#pragma code_seg()
