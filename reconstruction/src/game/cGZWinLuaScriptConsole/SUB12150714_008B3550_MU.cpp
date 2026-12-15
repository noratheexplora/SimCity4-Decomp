#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include <stddef.h>
#include <new>
#include <vector>
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

// allocator of the Lua debugger's containers (its memory service)
template <class T> class cLuaDbgAllocator_008B3550
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cLuaDbgAllocator_008B3550<U> other; };
	cLuaDbgAllocator_008B3550() {}
	cLuaDbgAllocator_008B3550(const cLuaDbgAllocator_008B3550 &) {}
	template <class U> cLuaDbgAllocator_008B3550(const cLuaDbgAllocator_008B3550<U> &) {}
	T *allocate(size_t n, const void * = 0);
	void deallocate(T *p, size_t n);   // 0x008B0160
	size_t max_size() const { return size_t(-1) / sizeof(T); }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};

// the debugger's script manager (+0x12C of the window)
class cILuaDebugManager_008B3550 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_008B3550();
	virtual void vfn_0x10_008B3550();
	virtual void vfn_0x14_008B3550();
	virtual void vfn_0x18_008B3550();
	virtual void vfn_0x1c_008B3550();
	virtual void vfn_0x20_008B3550();
	virtual void vfn_0x24_008B3550();
	virtual void vfn_0x28_008B3550();
	virtual void vfn_0x2c_008B3550();
	virtual void vfn_0x30_008B3550();
	virtual void vfn_0x34_008B3550();
	virtual void vfn_0x38_008B3550();
	virtual void vfn_0x3c_008B3550();
	virtual void vfn_0x40_008B3550();
	virtual void vfn_0x44_008B3550();
	virtual void vfn_0x48_008B3550();
	virtual void GetBreakpoints(std::vector<int, cLuaDbgAllocator_008B3550<int> > *lines);   // +0x4c
	virtual void GetLineInfo(int line, int a, int b, cRZString *text, int *paused, int c, int d);   // +0x50
	virtual void vfn_0x54_008B3550();
	virtual void vfn_0x58_008B3550();
	virtual void vfn_0x5c_008B3550();
	virtual int GetCurrentLine();   // +0x60
};

// the breakpoint list box (+0x130 of the window)
class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual void vfn_0xc_008B3550();
	virtual void vfn_0x10_008B3550();
	virtual void vfn_0x14_008B3550();
	virtual void vfn_0x18_008B3550();
	virtual void vfn_0x1c_008B3550();
	virtual void vfn_0x20_008B3550();
	virtual void vfn_0x24_008B3550();
	virtual void vfn_0x28_008B3550();
	virtual void vfn_0x2c_008B3550();
	virtual void vfn_0x30_008B3550();
	virtual void vfn_0x34_008B3550();
	virtual void vfn_0x38_008B3550();
	virtual void vfn_0x3c_008B3550();
	virtual void vfn_0x40_008B3550();
	virtual void vfn_0x44_008B3550();
	virtual void vfn_0x48_008B3550();
	virtual void vfn_0x4c_008B3550();
	virtual void vfn_0x50_008B3550();
	virtual void vfn_0x54_008B3550();
	virtual void vfn_0x58_008B3550();
	virtual void vfn_0x5c_008B3550();
	virtual void vfn_0x60_008B3550();
	virtual void vfn_0x64_008B3550();
	virtual void vfn_0x68_008B3550();
	virtual void vfn_0x6c_008B3550();
	virtual void vfn_0x70_008B3550();
	virtual void vfn_0x74_008B3550();
	virtual void vfn_0x78_008B3550();
	virtual void vfn_0x7c_008B3550();
	virtual void vfn_0x80_008B3550();
	virtual void vfn_0x84_008B3550();
	virtual void vfn_0x88_008B3550();
	virtual void vfn_0x8c_008B3550();
	virtual void vfn_0x90_008B3550();
	virtual void vfn_0x94_008B3550();
	virtual void vfn_0x98_008B3550();
	virtual void vfn_0x9c_008B3550();
	virtual void vfn_0xa0_008B3550();
	virtual void vfn_0xa4_008B3550();
	virtual void vfn_0xa8_008B3550();
	virtual void SelectRow(int a, int row);   // +0xac
	virtual void vfn_0xb0_008B3550();
	virtual void vfn_0xb4_008B3550();
	virtual void vfn_0xb8_008B3550();
	virtual void vfn_0xbc_008B3550();
	virtual void vfn_0xc0_008B3550();
	virtual void vfn_0xc4_008B3550();
	virtual void vfn_0xc8_008B3550();
	virtual void vfn_0xcc_008B3550();
	virtual void vfn_0xd0_008B3550();
	virtual void vfn_0xd4_008B3550();
	virtual void vfn_0xd8_008B3550();
	virtual void vfn_0xdc_008B3550();
	virtual void vfn_0xe0_008B3550();
	virtual void vfn_0xe4_008B3550();
	virtual void vfn_0xe8_008B3550();
	virtual void vfn_0xec_008B3550();
	virtual void vfn_0xf0_008B3550();
	virtual void vfn_0xf4_008B3550();
	virtual void vfn_0xf8_008B3550();
	virtual void vfn_0xfc_008B3550();
	virtual void vfn_0x100_008B3550();
	virtual void vfn_0x104_008B3550();
	virtual void vfn_0x108_008B3550();
	virtual void vfn_0x10c_008B3550();
	virtual void vfn_0x110_008B3550();
	virtual void vfn_0x114_008B3550();
	virtual void vfn_0x118_008B3550();
	virtual void vfn_0x11c_008B3550();
	virtual void vfn_0x120_008B3550();
	virtual void vfn_0x124_008B3550();
	virtual void vfn_0x128_008B3550();
	virtual void vfn_0x12c_008B3550();
	virtual void vfn_0x130_008B3550();
	virtual void vfn_0x134_008B3550();
	virtual void vfn_0x138_008B3550();
	virtual void vfn_0x13c_008B3550();
	virtual void vfn_0x140_008B3550();
	virtual void vfn_0x144_008B3550();
	virtual void vfn_0x148_008B3550();
	virtual void vfn_0x14c_008B3550();
	virtual void vfn_0x150_008B3550();
	virtual void vfn_0x154_008B3550();
	virtual void vfn_0x158_008B3550();
	virtual void vfn_0x15c_008B3550();
	virtual void vfn_0x160_008B3550();
	virtual void vfn_0x164_008B3550();
	virtual void vfn_0x168_008B3550();
	virtual void vfn_0x16c_008B3550();
	virtual void vfn_0x170_008B3550();
	virtual void vfn_0x174_008B3550();
	virtual void vfn_0x178_008B3550();
	virtual void vfn_0x17c_008B3550();
	virtual void vfn_0x180_008B3550();
	virtual void vfn_0x184_008B3550();
	virtual void Clear();   // +0x188
	virtual void vfn_0x18c_008B3550();
	virtual void vfn_0x190_008B3550();
	virtual void vfn_0x194_008B3550();
	virtual void vfn_0x198_008B3550();
	virtual void vfn_0x19c_008B3550();
	virtual void vfn_0x1a0_008B3550();
	virtual void vfn_0x1a4_008B3550();
	virtual void vfn_0x1a8_008B3550();
	virtual void vfn_0x1ac_008B3550();
	virtual void vfn_0x1b0_008B3550();
	virtual void vfn_0x1b4_008B3550();
	virtual void vfn_0x1b8_008B3550();
	virtual void vfn_0x1bc_008B3550();
	virtual void SetCellText(int column, int row, const char *text, int length, int one, int zero);   // +0x1c0
};

void F8B28B0_008B3550(cRZString *s);   // 0x008B28B0 (cdecl): tidies a source line for display

// cGZWinLuaScriptConsole (Mac name): only the members this function uses
class cDbgWinX_008B3550
{
public:
	void Fn8B3550();   // RefreshView: refill the breakpoint list

	char pad_0x0[0x12c];
	cILuaDebugManager_008B3550 *mgr;                    // +0x12C
	cRZAutoRefCount<cIGZWinListBox> list;     // +0x130
};

#pragma code_seg(".text$008B3550")
void cDbgWinX_008B3550::Fn8B3550()
{
	if (mgr)
	{
		if (cIGZWinListBox *box = list.p)
		{
			box->Clear();
			std::vector<int, cLuaDbgAllocator_008B3550<int> > lines;
			mgr->GetBreakpoints(&lines);
			if (!lines.empty())
			{
				int count = (int)lines.size();
				int paused;
				for (int row = 0; row < count; row++)
				{
					int line = lines[row];
					cRZString number;
					cRZString text;
					number.Sprintf("%d", line);
					mgr->GetLineInfo(line, 0, 0, &text, &paused, 0, 0);
					F8B28B0_008B3550(&text);
					if (paused)
						text += " (paused)";
					list.p->SetCellText(0, row, number.c_str(), number.size(), 1, 0);
					list.p->SetCellText(1, row, text.c_str(), text.size(), 1, 0);
					if (line == mgr->GetCurrentLine())
						list.p->SelectRow(0, row);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
