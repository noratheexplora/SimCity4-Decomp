// Software rasterizer: per-frame command buffers of the full driver object (names inferred).
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sPair
{
	u32 a, b;
	sPair() : a(0), b(0) {}
};

struct sCmd   // 88-byte command record; only the last two words are cleared on creation
{
	u8 data[0x50];
	sPair p;
};

class cCmdBuf
{
public:
	u32 pad[5];
	sCmd *cmds;       // +0x14
	u32 *words;       // +0x18

	void Free();      // 0x008E0080
	void Alloc();     // 0x008E00A0
};

#pragma code_seg(".text$008E0080")
void cCmdBuf::Free()
{
	delete[] cmds;
	delete[] words;
}

#pragma code_seg(".text$008E00A0")
void cCmdBuf::Alloc()
{
	cmds = new sCmd[0x400];
	words = new u32[0x540];
	memset(words, 0, 0x1500);
}
#pragma code_seg()
