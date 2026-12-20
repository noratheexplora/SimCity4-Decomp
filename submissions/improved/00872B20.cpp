// Miles filter band setup (names inferred)
struct MssFilterDesign { char pad_0x0[0x34]; float lo; float hi; };   // TODO(layout)
struct MssBand { char pad_0x0[0x1c]; MssFilterDesign design; };    // TODO(layout)
void __cdecl MssDesignFilter(MssFilterDesign *design, int mode);   // 0x00873910
#pragma code_seg(".text$00872B20")
void __cdecl MssBandInit(MssBand *band, int *params)
{
	int low = params[0];
	int high = params[1];
	float scale = (float)(params[2] >> 8);
	band->design.lo = (float)(low >> 7) / scale;
	band->design.hi = (float)(high >> 7) / scale;
	MssDesignFilter(&band->design, 4);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00872B20
// cleaner: clean replacement of a volatile draft (real struct members, cdecl callee as the tail jmp shows)
