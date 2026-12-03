// flags: o1
// IME candidate list reader: fills a wide-string table from ImmGetCandidateListW (names inferred).
#include "gzcom.h"
typedef unsigned short u16;

extern "C" void *__stdcall ImmGetContext(void *hwnd);                                  // 0x00A640DE
extern "C" int __stdcall ImmReleaseContext(void *hwnd, void *himc);                    // 0x00A640D2
extern "C" unsigned __stdcall ImmGetCandidateListW(void *himc, unsigned idx, void *list, unsigned len);   // 0x00A640FC
extern "C" void *__cdecl memset(void *p, int c, unsigned n);

struct CandList
{
	unsigned size, style, count, selection, pageStart, pageSize;
	unsigned offsets[1];
};
struct WStrX { void Assign99636C(unsigned n, u16 ch); void AssignCStr996433(const u16 *s); char pad[12]; };
struct WStrVec { WStrX *start; void *finish, *eos; void Resize996876(unsigned n); };
struct WStrTableX { void Rebuild995954(); };

struct ImeCand
{
	char pad[0x64];
	WStrTableX table;       // 0x64
	char pad2[0x6c - 0x64 - 1];
	unsigned selection;     // 0x6c
	char pad3[0x74 - 0x70];
	WStrVec strs;           // 0x74
	void f9968A6(void *hwnd, unsigned a, unsigned b, unsigned mask);
};

#pragma code_seg(".text$009968A6")
void ImeCand::f9968A6(void *hwnd, unsigned a, unsigned b, unsigned mask)
{
	void *ctx = ImmGetContext(hwnd);
	if (ctx)
	{
		for (unsigned i = 0; i < 32; i++)
		{
			if (mask & (1 << i))
			{
				unsigned len = ImmGetCandidateListW(ctx, i, 0, 0);
				if (len > 0)
				{
					CandList *cl = (CandList *)new char[len];
					memset(cl, 0, len);
					ImmGetCandidateListW(ctx, i, cl, len);
					if (cl->selection < cl->pageStart || cl->selection >= cl->pageStart + cl->count)
					{
						if (cl->count)
							cl->pageStart = cl->selection / cl->count * cl->count;
						else
							cl->pageStart = 0;
					}
					if (cl->style == 2 && cl->count == 1)
					{
						strs.Resize996876(cl->count);
						strs.start->Assign99636C(1, (u16)cl->offsets[0]);
					}
					else
					{
						strs.Resize996876(cl->count);
						for (unsigned j = 0; j < cl->count; j++)
							strs.start[j].AssignCStr996433((const u16 *)((char *)cl + cl->offsets[j]));
					}
					selection = cl->selection;
					delete[] (char *)cl;
				}
			}
		}
		ImmReleaseContext(hwnd, ctx);
	}
	table.Rebuild995954();
}
#pragma code_seg()
