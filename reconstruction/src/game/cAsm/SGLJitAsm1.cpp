// x86 assembler used by the software rasterizer's code generator (names inferred).
// Instruction records are 40 bytes: encoded bytes plus register masks for a scheduler.
#include <deque>
typedef unsigned char u8;
typedef unsigned int u32;

struct sEnc   // an encoded operand: register mask, byte count, mod/rm byte, trailing bytes
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 bytes[10];
};

struct sInst
{
	u32 len;
	u32 id;
	u8 code[16];
	u32 x0, x1, x2, x3;
};

class cAsm
{
public:
	u32 pad0, pad1;
	sInst cur;
	std::deque<sInst> q;

	sEnc *MakeEnc(u32 reg, u32 scale, u32 disp);        // 0x008EC150
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void Fn8ECF80(int size, const sEnc *e);              // 0x008ECF80
};

#pragma code_seg(".text$008EC150")
sEnc *cAsm::MakeEnc(u32 reg, u32 scale, u32 disp)
{
	sEnc *e = (sEnc *)this;
	e->mask = 1 << reg;
	e->modrm = 4;
	e->n = 5;
	e->bytes[0] = (u8)((((u8)scale << 3) + (u8)reg) << 3) + 5;
	*(u32 *)&e->bytes[1] = disp;
	return e;
}

#pragma code_seg()
